#简单记事本
content=input("想记什么")
with open("note.txt","w",encoding="utf-8") as f:
    f.write(content)

print("保存成功")

with open("note.txt","r",encoding="utf-8") as f:
    print("你写了",f.read())