#include <linux/module.h>
#include <linux/kernel.h> // needed for KERN_INFO and printk()
#include <linux/init.h>   // needed for __init and __exit macros


MODULE_LICENSE("GPL"); //https://unix.stackexchange.com/questions/118116/what-is-a-tainted-linux-kernel
                      //Without the GPL license , certain symbols will be restricted.
MODULE_AUTHOR("Srikanth Bolla");
MODULE_DESCRIPTION("Hello World Driver");


static int __init hello_init(void) {
    printk(KERN_INFO "Hello World : Module loaded into Ring 0.\n");
    return 0;
}

static void __exit goodbye_exit(void) {
    printk(KERN_INFO "Goodbye Cruel World : Module unloaded. Returning to User Space.\n");
}


module_init(hello_init);
module_exit(goodbye_exit);
