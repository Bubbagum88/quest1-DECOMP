package com.facebook.soloader;

import android.util.Log;
import java.io.File;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.channels.ClosedByInterruptException;

/* loaded from: classes.dex */
public final class MinElf {
    public static final int DT_NEEDED = 1;
    public static final int DT_NULL = 0;
    public static final int DT_STRTAB = 5;
    public static final int ELF_MAGIC = 1179403647;
    public static final int PN_XNUM = 65535;
    public static final int PT_DYNAMIC = 2;
    public static final int PT_LOAD = 1;
    private static final String TAG = "MinElf";

    public enum ISA {
        NOT_SO("not_so"),
        X86("x86"),
        ARM("armeabi-v7a"),
        X86_64("x86_64"),
        AARCH64("arm64-v8a"),
        OTHERS("others");

        private final String value;

        ISA(String value) {
            this.value = value;
        }

        @Override // java.lang.Enum
        public String toString() {
            return this.value;
        }
    }

    public static String[] extract_DT_NEEDED(File elfFile) throws IOException {
        ElfFileChannel fc = new ElfFileChannel(elfFile);
        try {
            String[] extract_DT_NEEDED = extract_DT_NEEDED(fc);
            fc.close();
            return extract_DT_NEEDED;
        } catch (Throwable th) {
            try {
                fc.close();
            } catch (Throwable th2) {
                th.addSuppressed(th2);
            }
            throw th;
        }
    }

    private static String[] extract_DT_NEEDED_with_retries(ElfFileChannel fc) throws IOException {
        int failureCount = 0;
        while (true) {
            try {
                return extract_DT_NEEDED_no_retries(fc);
            } catch (ClosedByInterruptException e) {
                failureCount++;
                if (failureCount > 4) {
                    throw e;
                }
                Thread.interrupted();
                Log.e(TAG, "retrying extract_DT_NEEDED due to ClosedByInterruptException", e);
                fc.openChannel();
            }
        }
    }

    public static String[] extract_DT_NEEDED(ElfByteChannel bc) throws IOException {
        if (bc instanceof ElfFileChannel) {
            return extract_DT_NEEDED_with_retries((ElfFileChannel) bc);
        }
        return extract_DT_NEEDED_no_retries(bc);
    }

    private static String[] extract_DT_NEEDED_no_retries(ElfByteChannel bc) throws IOException {
        long phdr;
        long d_tag;
        String str;
        long j;
        String str2;
        long e_phnum;
        long p_type;
        long d_tag2;
        long p_type2;
        long d_tag3;
        long p_offset;
        long p_offset2;
        ByteBuffer bb = ByteBuffer.allocate(8);
        bb.order(ByteOrder.LITTLE_ENDIAN);
        long magic = getu32(bc, bb, 0L);
        if (magic == 1179403647) {
            boolean is32 = getu8(bc, bb, 4L) == 1;
            if (getu8(bc, bb, 5L) == 2) {
                bb.order(ByteOrder.BIG_ENDIAN);
            }
            long e_phoff = is32 ? getu32(bc, bb, 28L) : get64(bc, bb, 32L);
            long e_phnum2 = is32 ? getu16(bc, bb, 44L) : getu16(bc, bb, 56L);
            int e_phentsize = getu16(bc, bb, is32 ? 42L : 54L);
            if (e_phnum2 == 65535) {
                long e_shoff = is32 ? getu32(bc, bb, 32L) : get64(bc, bb, 40L);
                long sh_info = is32 ? getu32(bc, bb, 28 + e_shoff) : getu32(bc, bb, 44 + e_shoff);
                e_phnum2 = sh_info;
            }
            long dynStart = 0;
            long phdr2 = e_phoff;
            long i = 0;
            while (true) {
                if (i >= e_phnum2) {
                    break;
                }
                long p_type3 = is32 ? getu32(bc, bb, phdr2 + 0) : getu32(bc, bb, phdr2 + 0);
                if (p_type3 != 2) {
                    long p_type4 = e_phentsize;
                    phdr2 += p_type4;
                    i++;
                } else {
                    if (is32) {
                        long p_type5 = phdr2 + 4;
                        p_offset2 = getu32(bc, bb, p_type5);
                    } else {
                        long p_type6 = phdr2 + 8;
                        p_offset2 = get64(bc, bb, p_type6);
                    }
                    dynStart = p_offset2;
                }
            }
            if (dynStart == 0) {
                throw new ElfError("ELF file does not contain dynamic linking information");
            }
            int nr_DT_NEEDED = 0;
            long dyn = dynStart;
            long ptr_DT_STRTAB = 0;
            while (true) {
                if (is32) {
                    phdr = phdr2;
                    long phdr3 = dyn + 0;
                    d_tag = getu32(bc, bb, phdr3);
                } else {
                    phdr = phdr2;
                    long phdr4 = dyn + 0;
                    d_tag = get64(bc, bb, phdr4);
                }
                long magic2 = magic;
                if (d_tag == 1) {
                    if (nr_DT_NEEDED == Integer.MAX_VALUE) {
                        throw new ElfError("malformed DT_NEEDED section");
                    }
                    nr_DT_NEEDED++;
                    str = "malformed DT_NEEDED section";
                } else if (d_tag != 5) {
                    str = "malformed DT_NEEDED section";
                } else {
                    if (is32) {
                        str = "malformed DT_NEEDED section";
                        j = getu32(bc, bb, dyn + 4);
                    } else {
                        str = "malformed DT_NEEDED section";
                        j = get64(bc, bb, dyn + 8);
                    }
                    ptr_DT_STRTAB = j;
                }
                long dyn2 = dyn + (is32 ? 8L : 16L);
                if (d_tag != 0) {
                    phdr2 = phdr;
                    magic = magic2;
                    dyn = dyn2;
                } else {
                    if (ptr_DT_STRTAB == 0) {
                        throw new ElfError("Dynamic section string-table not found");
                    }
                    long off_DT_STRTAB = 0;
                    long phdr5 = e_phoff;
                    int i2 = 0;
                    while (true) {
                        long dyn3 = dyn2;
                        long dyn4 = i2;
                        if (dyn4 >= e_phnum2) {
                            break;
                        }
                        if (is32) {
                            e_phnum = e_phnum2;
                            p_type = getu32(bc, bb, phdr5 + 0);
                        } else {
                            e_phnum = e_phnum2;
                            p_type = getu32(bc, bb, phdr5 + 0);
                        }
                        if (p_type == 1) {
                            if (is32) {
                                p_type2 = getu32(bc, bb, phdr5 + 8);
                            } else {
                                long p_type7 = phdr5 + 16;
                                p_type2 = get64(bc, bb, p_type7);
                            }
                            if (is32) {
                                d_tag2 = d_tag;
                                d_tag3 = getu32(bc, bb, phdr5 + 20);
                            } else {
                                d_tag2 = d_tag;
                                long d_tag4 = phdr5 + 40;
                                d_tag3 = get64(bc, bb, d_tag4);
                            }
                            if (p_type2 <= ptr_DT_STRTAB && ptr_DT_STRTAB < p_type2 + d_tag3) {
                                if (is32) {
                                    long p_memsz = phdr5 + 4;
                                    p_offset = getu32(bc, bb, p_memsz);
                                } else {
                                    p_offset = get64(bc, bb, phdr5 + 8);
                                }
                                off_DT_STRTAB = p_offset + (ptr_DT_STRTAB - p_type2);
                            }
                        } else {
                            d_tag2 = d_tag;
                        }
                        long p_type8 = e_phentsize;
                        phdr5 += p_type8;
                        i2++;
                        d_tag = d_tag2;
                        dyn2 = dyn3;
                        e_phnum2 = e_phnum;
                    }
                    if (off_DT_STRTAB == 0) {
                        throw new ElfError("did not find file offset of DT_STRTAB table");
                    }
                    String[] needed = new String[nr_DT_NEEDED];
                    int nr_DT_NEEDED2 = 0;
                    long dyn5 = dynStart;
                    while (true) {
                        long d_tag5 = is32 ? getu32(bc, bb, dyn5 + 0) : get64(bc, bb, dyn5 + 0);
                        if (d_tag5 != 1) {
                            str2 = str;
                        } else {
                            long d_val = is32 ? getu32(bc, bb, dyn5 + 4) : get64(bc, bb, dyn5 + 8);
                            needed[nr_DT_NEEDED2] = getSz(bc, bb, off_DT_STRTAB + d_val);
                            if (nr_DT_NEEDED2 == Integer.MAX_VALUE) {
                                throw new ElfError(str);
                            }
                            nr_DT_NEEDED2++;
                            str2 = str;
                        }
                        dyn5 += is32 ? 8L : 16L;
                        if (d_tag5 != 0) {
                            str = str2;
                        } else {
                            if (nr_DT_NEEDED2 != needed.length) {
                                throw new ElfError(str2);
                            }
                            return needed;
                        }
                    }
                }
            }
        } else {
            throw new ElfError("file is not ELF: 0x" + Long.toHexString(magic));
        }
    }

    private static String getSz(ElfByteChannel bc, ByteBuffer bb, long offset) throws IOException {
        StringBuilder sb = new StringBuilder();
        while (true) {
            long offset2 = 1 + offset;
            short b = getu8(bc, bb, offset);
            if (b != 0) {
                sb.append((char) b);
                offset = offset2;
            } else {
                return sb.toString();
            }
        }
    }

    private static void read(ElfByteChannel bc, ByteBuffer bb, int sz, long offset) throws IOException {
        int numBytesRead;
        bb.position(0);
        bb.limit(sz);
        while (bb.remaining() > 0 && (numBytesRead = bc.read(bb, offset)) != -1) {
            offset += numBytesRead;
        }
        if (bb.remaining() > 0) {
            throw new ElfError("ELF file truncated");
        }
        bb.position(0);
    }

    private static long get64(ElfByteChannel bc, ByteBuffer bb, long offset) throws IOException {
        read(bc, bb, 8, offset);
        return bb.getLong();
    }

    private static long getu32(ElfByteChannel bc, ByteBuffer bb, long offset) throws IOException {
        read(bc, bb, 4, offset);
        return bb.getInt() & 4294967295L;
    }

    private static int getu16(ElfByteChannel bc, ByteBuffer bb, long offset) throws IOException {
        read(bc, bb, 2, offset);
        return bb.getShort() & 65535;
    }

    private static short getu8(ElfByteChannel bc, ByteBuffer bb, long offset) throws IOException {
        read(bc, bb, 1, offset);
        return (short) (bb.get() & 255);
    }

    private static class ElfError extends RuntimeException {
        ElfError(String why) {
            super(why);
        }
    }
}
