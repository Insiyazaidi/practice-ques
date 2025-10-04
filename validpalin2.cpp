public: 

bool furtherchk(string s , int i , int j ){
    while(i<j){
        if(s[i]!=s[j]){
            return false;
        }
        i++;
        j--;
    }
    return true;

}
    bool validPalindrome(string s) {
        int i=0;
        int count=0;
        int j=s.size()-1;
        while(i<j){
            if(s[i]==s[j]){
                i++;
                j--;
            }
            else if(s[i]!=s[j]){
            
                if(furtherchk(s , i,j-1)){   // j-- krne m faida h 
                    return true;
                }
                else if(furtherchk(s , i+1 , j)){   // ya phir i++ krne m faida 
                    return true;
                }

                // agr dono m se kisi ne bhi true nhi diya toh mtlb  false hi return krdo koi bhi possibility shi ni h 
                return false;
            }

            
        }
       return true; 
    }