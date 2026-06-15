# 导入必要的模块
import random
import time
#星空画布
star canvas =''for i in range(100)]
# 随机生成星星
def generate star():
index=random.randint(0，99)
star canvas[indexl='大
#「显示](https://geek,csdn.net/educolumn/103ca72607c717122e068b9f06a24df6?spm=1055.2569.3001.10083)星空画布def show star canvas():
print('\n'.join([''.join(star canvasli:i+10])for i in range(0,100,10)]))
# 定义一个函数](https: //geek,csdn, net/educolum/ba94496e6cfa8630df5d047358ad9719?dp token=ey0exAi0iJkv10iLcIhbGciOiJIUzIINdef generate question():
# 随机生成两个数字
a =random.randint(1，100)
b=random.randint(1，100)
#随机牛成运算符
operator = random.choice(['+','_',·*'，'/'])
#根据运算符计算结果
if operator =='+':
result=atb
elif operator ==_':
result=a-b
elif operator =='*':
result=a*b
else:
#避免出现小数，将b设置为a的因数
b=random.choice([i for i in range(1,a+1)if a %i == 0])result =int(a / b)
# 返回题目和答案
return f"{a} {operator} {b}=",result
#  m数 (https://geek,csan.net/educolumn/ba94496e6cfa8630df5de47358ad9719?dp token=eyJBexAi0iJKV10iLCIhbGciOiJIUZIINJ9.ey
def main():
# 定义变量，存储分数和题目数量
score =0
num questions =10
#循环生成题目
for i in range(num questions):
#生成星星
generate star()
#显示星空画布
show star canvas()
# 生成题目
question, answer =generate question()
# 输出题目
print(f"\n第{i+1}题:{question}")
# 获取用户的回答
user answer =input()
#判断答案是否正确
if int(user answer)== answer:
# 回答正确，加分
score += 10
print("回答正确!")
else:
#回答错误，不加分
print("回答错误!")
#暂停一段时间，让用户看清楚星空画布
time.sleep(1)
else:
# 回答错误，不加分
print(“回答错误!")
#暂停一段时间，让用户看清楚星空画布
time.sleep(1)
# 输出最终成绩
print(f"你的最终成绩是:{score}分，共{num questions}道题。")
调用主[函数](https://geek, csdn,net/educolumn/ba94496e6cfa8630df5d047358ad9719?dp token=eyJpexAioiJKv1QiLcIhbGciOiJIUzIINiJ#ifname =='main ':
main()
