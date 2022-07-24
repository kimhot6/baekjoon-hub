n,k=map(int,input().split())
ans=1
for i in range(1,k+1):
    ans*=n-i+1
    ans//=i
print(ans%10007)