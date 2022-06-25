#include<stdio.h>
#include<stdlib.h>
int arr[500001], p[500001];
void merge(int low, int mid, int h)    //분리된 배열 정렬 및 병합 함수
{
	int b[500001];
	int i = low;        //왼쪽 시작
	int j = mid + 1;    //오른쪽 시작
	int k = 0;          //배열 b의 인덱스 값

	while (i <= mid && j <= h)
	{
		if (arr[p[i]] <= arr[p[j]])        //분리된 왼쪽 배열과 오른쪽 배열 비교
			b[k++] = p[i++];
		else
			b[k++] = p[j++];
	}
	while (i <= mid)             //비교하지 않은 왼쪽 배열이 있다면 배열 b에 전부 채우기
		b[k++] = p[i++];
	while (j <= h)           //비교하지 않은 오른쪽 배열이 있다면 배열 b에 전부 채우기
		b[k++] = p[j++];
	k--;

	while (k >= 0)               //배열 b 내용을 배열 a 내용에 덮어쓰기
	{
		p[low + k] = b[k];
		k--;
	}
}
void mergesort(int low, int h)    //배열의 요소를 분할하는 함수
{
	int mid;
	if (low < h)
	{
		mid = (low + h) / 2;
		mergesort(low, mid);            //왼쪽 배열의 요소 분리
		mergesort(mid + 1, h);      //오른쪽 배열의 요소 분리
		merge(low, mid, h);         //분리된 배열 정렬 및 병합 함수
	}
}
//출처: https://travelerfootprint.tistory.com/83 [나그네의 발자취:티스토리]
int main() {
	int n, tem, res = 0;
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &arr[i]);
		p[i] = i;
	}
	mergesort(1, n);
	for (int i = 1; i <= n; i++) {
		if (p[i] > i) {
			tem = p[i] - i;
			res = res > tem ? res : tem;
		}
	}
	printf("%d", res + 1);
}