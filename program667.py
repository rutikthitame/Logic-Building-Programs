def StrUpr(data):
    i = 0
    output = ""
    for ch in data:
        if( ch >= 'a' and ch <= 'z'):
            output = output + chr(ord(ch) - 32)         
        else:
            output = output + ch
    return output

def main():
    print("Enter String : ")
    str = input()

    strX = StrUpr(str)
    print(f"updated string is {strX}")

if __name__ == "__main__":
    main()