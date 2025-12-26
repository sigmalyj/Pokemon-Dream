def modify_and_write_csv(input_filename, output_filename):
    try:
        # 读取输入的CSV文件
        with open(input_filename, "r") as file:
            lines = file.readlines()

        # 修改每一行
        modified_lines = ['{' + line.strip() + "},\n" for line in lines]

        # 将修改后的内容写入到输出CSV文件
        with open(output_filename, "w") as file:
            file.writelines(modified_lines)

        return "文件修改并写入成功。"

    except Exception as e:
        return f"发生错误：{e}"


if __name__ == '__main__':
    # 使用适当的文件名调用该函数
    print(modify_and_write_csv('map-end.csv', 'mapend.csv'))

# 使用适当的文件名调用该函数
# 注意：由于'map5.csv'在此环境中不可用，以下代码不会执行，但这是您如何调用函数的方式。
# modify_and_write_csv('map5.csv', 'map5-new.csv')
