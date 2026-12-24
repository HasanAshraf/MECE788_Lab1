import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/hasan/lab_ws/lab1/lab1_ws/install/gp180_cell_demo'
