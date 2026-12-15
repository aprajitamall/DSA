string solve(int N, int X, const vector<int>& A) {
    
    for(int i=0;i<N;i++)
    {
        if(A[i]==X)
        {return "Yes";
        break;}
    }
   return "No";
}
