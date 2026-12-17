class Solution {
public:
   bool isvowel(char a,char b){
    vector <char> vowels={'a','A','e','E','i','I','o','O','u','U'};
    auto it=find(vowels.begin(),vowels.end(),a);
    auto it2=find(vowels.begin(),vowels.end(),b);
    if(it!=vowels.end()&& it2!=vowels.end()){
        return true;
    }
    else{
        return false;
    }

   }
    string reverseVowels(string s) {
        int left=0;
        int right=s.size()-1;
        while(left<=right){
            if(isvowel(s[left],s[right])){
                char temp=s[left];
                s[left]=s[right];
                s[right]=temp;
                left++;
                right--;
            }
            else if(s[left]=='A'|| s[left]=='E'|| s[left]=='I'|| s[left]=='O'|| s[left]=='U'||s[left]=='a'|| s[left]=='e'|| s[left]=='i'|| s[left]=='o'|| s[left]=='u'){
                right--;
            }
            else if(s[right]=='A'|| s[right]=='E'|| s[right]=='I'|| s[right]=='O'|| s[right]=='U'||s[right]=='a'|| s[right]=='e'|| s[right]=='i'|| s[right]=='o'|| s[right]=='u'){
                left++;
            }
            else{
                right--;
                left++;
            }
        
        
        
        }
        return s;

    }
};