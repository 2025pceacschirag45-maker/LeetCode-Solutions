# Add Digits

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Easy |
| **Language** | cpp |
| **Solved On** | December 29, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/add-digits/) |
| **Runtime** | 0 ms |
| **Memory** | 8.5 MB |

## Problem Description

<p>Given an integer <code>num</code>, repeatedly add all its digits until the result has only one digit, and return it.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre><strong>Input:</strong> num = 38
<strong>Output:</strong> 2
<strong>Explanation:</strong> The process is
38 --&gt; 3 + 8 --&gt; 11
11 --&gt; 1 + 1 --&gt; 2 
Since 2 has only one digit, return it.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre><strong>Input:</strong> num = 0
<strong>Output:</strong> 0
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>0 &lt;= num &lt;= 2<sup>31</sup> - 1</code></li>
</ul>

<p>&nbsp;</p>
<p><strong>Follow up:</strong> Could you do it without any loop/recursion in <code>O(1)</code> runtime?</p>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: C++ Recursion AND Iteration AND O(1) approaches. FAST SOLUTIONS
**Author**: [@Krypto2_0](https://leetcode.com/Krypto2_0/)
**Upvotes**: 556 👍
**Link**: [View Original Post](https://leetcode.com/problems/add-digits/solutions/1754040/)

---

There are different ways to solve this problem . This problem is pretty straight forward , so in the **BRUTE FORCE** approach , you simply have to **implement what has been asked** in the question. 
You can do that using both **RECURSION and ITERATION**. 

Following are the codes : 

#### RECURSION : 
```
class Solution {
public:
    int addDigits(int num) {
      int sum=0;
        while(num)
        {
            sum+=(num%10);
            num/=10;
        }
        if(sum<10)
            return sum;
        else
            return addDigits(sum);
    }
};
```

#### ITERATION : 
```
class Solution {
public:
    int addDigits(int num) {
      int sum=0;
        while(num>9)
        {
            while(num)
            {
                sum+=(num%10);
                num/=10;
            }
            num=sum;
            sum=0;
        }
        return num;
    }
};
```

#### O(1) APPROACH : 
Honestly , I couldn\'t come up with this approach on my own. So, I read a few solutions in the discuss section. They didn\'t explain the approach or the reason behind why it worked . So I have thought an ***explanation*** myself. The ***explanation*** might be incorrect ,( I doubt it though) , but the approach is correct. 

The O(1) approach says :
1. Check if the number is 0 or not . If num==0 , return 0. Else do the following. 
2. Check if (num%9)==0 . If it is true , return 9. Else return (num%9).

This is the answer. 

#### 			CODE : 
```
class Solution {
public:
    int addDigits(int num) {
      if(num==0)
          return 0;
      else if(num%9==0)
          return 9;
      else
          return num%9;
    }
};
```
The logic behind this approach , I think is related to the divisibility test of 9. 
If you don\'t know then , "To check if a number is divisible by 9, add the digits of the number and check if the sum is divisible by 9 or not. If yes , is the case , then the number is divisible by 9 , otherwise it\'s not ."
Now if you notice if a number is divisible by 9(and 3) , then if we follow the procedure as mention in the question (sum of digits of every previous num) , we would always find the new_num(the sum of the digits ) to be divisible by 9(and 3).

{
	sum=addDigits(num);
	if num%9==0 , then sum%9==0 too.
	Now, num=sum;
	Since sum%9=0 , so , 
	sum=addDigits(sum) %9 =0 
}

But , if the number is not divisible by 9 , if you continue to evaluate the sum of digits , the sum generated will be a number which when divided by 9 will generate the same remainder as it would have if we wold have divided num. So , if we see , then the remainder of num , doesn\'t change with sum of digits. 

#### UPDATE : The O(1) approach method is called Digit Root. Check it out. 

I KNOW THE ABOVE EXPLAINATION IS A BIT TOO LENGTHY AND HAZY , BUT IF YOU UNDERSTOOD IT AND FOUND IT HELPFUL , PLEASE UPVOTE.

</details>
