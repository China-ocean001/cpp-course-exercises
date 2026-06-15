import re
import requests
from bs4 import BeautifulSoup
import os

def get_html():
    url = "https://www.nipic.com/photo/renwu/richang/index.html"
    # 获取html
    response = requests.get(url, timeout=30)
    response.encoding = 'utf-8'
    print(response.status_code)
    return response.text

def find_img_urls(html):
    # 使用BeautifulSoup解析HTML
    soup = BeautifulSoup(html, 'html.parser')
    # 查找所有包含"data-"属性的img标签
    img_tags = soup.find_all('img', attrs={'data-': True})
    # 提取图片URL
    img_urls = [img['src'] for img in img_tags]
    print(len(img_urls))
    print(img_urls)
    return img_urls

def save_images(img_urls):
    # 创建名为美女的文件夹
    if not os.path.exists('美女'):
        os.mkdir('美女')
    # 保存图片到本地
    for i, url in enumerate(img_urls):
        response = requests.get(url, timeout=30)
        with open(f'美女/image_{i}.jpg', 'wb') as f:
            f.write(response.content)
        print(f'Saved 美女/image_{i}.jpg')

def main():
    html = get_html()
    img_urls = find_img_urls(html)
    save_images(img_urls)

if __name__ == "__main__":
    main()
