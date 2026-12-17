.equ    BaseOfKernel,       0x0
.equ    OffsetOfKernel,     0x0
.equ    KERNEL_PHY_ADDR,    (BaseOfKernel * 0x10)

.equ    BaseOfLoader,     0x9000
.equ    LOADER_PHY_ADDR,    (BaseOfLoader * 0x10)

#machine data
.equ    memory_size_offset,    0x200
.equ    paging_frames_offset,   0x204
.equ    paging_addr_offset,     0x208
.equ	vga_phy_addr_offset,	0x20C

.equ    memory_size_addr,   (LOADER_PHY_ADDR + memory_size_offset)
.equ    paging_frames,   (LOADER_PHY_ADDR + paging_frames_offset)
.equ    paging_addr,   (LOADER_PHY_ADDR + paging_addr_offset)
.equ	vag_phy_addr,  (LOADER_PHY_ADDR + vga_phy_addr_offset)