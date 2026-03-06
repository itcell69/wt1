#1
import pandas as pd 
import numpy as np 
import matplotlib.pyplot as plt
df=pd.read_csv("Iris.csv")
data1=df['Species']
data2=df['Id']
plt.pie(data2,labels=data1)
plt.show()


#2
import pandas as pd 
import numpy as np
df=pd.read_csv("winequality-red.csv")
print("Statistical details of data frame")
print(df.describe())

