#include <linux/kernel.h>
#include <linux/module.h>
#include <linux/init.h>
#include <linux/moduleparam.h>

static int a = 0;
static int b = 0;

module_param(a, int, S_IRUGO);
module_param(b, int, S_IRUGO);

static int __init math_init(void){
	int result;
	result = a + b;
	printk(KERN_INFO "This is the addition result: %d\n", result);
	return 0;
}

static void __exit math_exit(void){
	printk(KERN_INFO "Goodbye");
}

module_init(math_init);
module_exit(math_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("JEFF");
