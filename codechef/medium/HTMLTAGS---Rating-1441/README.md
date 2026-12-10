# HTMLTAGS - Rating 1441

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### HTML Tags

In addition to Competitive Programming, Chef recently developed an interest in Web Dev and started learning HTML. Now he wants to create his own HTML Code Editor. As a subproblem, he wants to check if a typed HTML closing tag has correct syntax or not.

A closing HTML tag  **must** :

- Start with "</"
- End with ">"
- Have only lower-case alpha-numeric characters as its body (between "</" and ">"). That is, each character of the body should either be a digit or a lower-case English letter.
- Have a non-empty body.

Help Chef by printing `"Success"` if the tag is fine. If not, print `"Error"`.

### Input Format
- The first line contains an integer $T$, the number of test cases. Then $T$ test cases follow.
- Each test case is a single line of input, a string describing the tag.
### Output Format

For each test case, output in a single line, `"Success"` if it is a valid closing tag and `"Error"` otherwise (without quotes).

You may print each character of the string in uppercase or lowercase (for example, the strings `"SuccEss"`, `"success"`, `"Success"`, `"SUCCESS"` etc. will all be treated as identical).

### Constraints
- $1 \leq T \leq 1000$
- $1 \leq$ $\mathrm{length}(\mathrm{Tag})$ $\leq 1000$
- The characters of the string belong to the ASCII range $[33, 126]$ (note that this excludes space.)
### Sample 1:
Input
Output

```
5 
</h1>  
Clearly_Invalid  
</singlabharat>  
</5>  
<//aA>
```

```
Success  
Error  
Success
Success
Error
```

### Explanation:

 **Test Cases $1, 3, 4$:**  The tags follow all mentioned constraints.

 **Test Case $2$:**  The tag doesn't contain opening and closing symbols and also includes characters other than lower-case alpha-numeric characters in its body.

 **Test Case $5$:**  The tag also includes an upper-case alpha-numeric character `"A"` and a non alpha-numeric character `"/"` in its body.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-10T16:25:58.387Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main() 
{
	ll t,n,i,j,k;
	cin >> t;
	while(t--)
	{
	    string s;
	    cin >> s;
	    if(s.length()<=3)
	    {
	        cout << "Error\n";
	        continue;
	    }
	    if((s[0]!='<')||(s[s.length()-1]!='>')||(s[1]!='/'))
	    {
	        cout << "Error\n";
	        continue;
	    }
	    for(i=2;i<s.length()-1;i++)
	    {
	        if((s[i]>='0' && s[i]<='9')||(s[i]>='a' && s[i]<='z'))
	            continue;
	        else
	            break;
	    }
	    if(i==s.length()-1)
	        cout << "Success\n";
	    else
	        cout << "Error\n";
	}
	return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/HTMLTAGS)