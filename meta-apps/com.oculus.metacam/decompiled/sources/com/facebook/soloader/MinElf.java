package com.facebook.soloader;

import android.util.Log;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.channels.ClosedByInterruptException;

/* loaded from: classes.dex */
public final class MinElf {

    public static class ElfError extends RuntimeException {
        public ElfError(String str) {
            super(str);
        }
    }

    public enum ISA {
        NOT_SO("not_so"),
        X86("x86"),
        ARM("armeabi-v7a"),
        X86_64("x86_64"),
        AARCH64("arm64-v8a"),
        OTHERS("others");

        public final String value;

        ISA(String str) {
            this.value = str;
        }

        @Override // java.lang.Enum
        public String toString() {
            return this.value;
        }
    }

    public static String[] extract_DT_NEEDED_no_retries(ElfByteChannel elfByteChannel) throws IOException {
        long j;
        long j2;
        long j3;
        long j4;
        long j5;
        long j6;
        long j7;
        long j8;
        long j9;
        long j10;
        long j11;
        long j12;
        long j13;
        long j14;
        ByteBuffer allocate = ByteBuffer.allocate(8);
        allocate.order(ByteOrder.LITTLE_ENDIAN);
        long j15 = getu32(elfByteChannel, allocate, 0L);
        if (j15 == 1179403647) {
            boolean z = getu8(elfByteChannel, allocate, 4L) == 1;
            if (getu8(elfByteChannel, allocate, 5L) == 2) {
                allocate.order(ByteOrder.BIG_ENDIAN);
            }
            if (z) {
                j = getu32(elfByteChannel, allocate, 28L);
            } else {
                j = get64(elfByteChannel, allocate, 32L);
            }
            if (!z) {
                j2 = getu16(elfByteChannel, allocate, 56L);
            } else {
                j2 = getu16(elfByteChannel, allocate, 44L);
            }
            int i = getu16(elfByteChannel, allocate, z ? 42L : 54L);
            if (j2 == 65535) {
                if (z) {
                    j14 = getu32(elfByteChannel, allocate, 32L);
                } else {
                    j14 = get64(elfByteChannel, allocate, 40L);
                }
                if (z) {
                    j2 = getu32(elfByteChannel, allocate, j14 + 28);
                } else {
                    j2 = getu32(elfByteChannel, allocate, j14 + 44);
                }
            }
            long j16 = j;
            long j17 = 0;
            while (true) {
                if (j17 >= j2) {
                    j3 = 0;
                    break;
                }
                if (z) {
                    j13 = getu32(elfByteChannel, allocate, j16 + 0);
                } else {
                    j13 = getu32(elfByteChannel, allocate, j16 + 0);
                }
                if (j13 != 2) {
                    j16 += i;
                    j17++;
                } else if (z) {
                    j3 = getu32(elfByteChannel, allocate, j16 + 4);
                } else {
                    j3 = get64(elfByteChannel, allocate, j16 + 8);
                }
            }
            if (j3 != 0) {
                long j18 = j3;
                long j19 = 0;
                int i2 = 0;
                do {
                    if (!z) {
                        j4 = get64(elfByteChannel, allocate, j18 + 0);
                    } else {
                        j4 = getu32(elfByteChannel, allocate, j18 + 0);
                    }
                    if (j4 == 1) {
                        if (i2 == Integer.MAX_VALUE) {
                            throw new ElfError("malformed DT_NEEDED section");
                        }
                        i2++;
                    } else if (j4 == 5) {
                        if (!z) {
                            j19 = get64(elfByteChannel, allocate, j18 + 8);
                        } else {
                            j19 = getu32(elfByteChannel, allocate, j18 + 4);
                        }
                    }
                    j5 = 16;
                    j18 += z ? 8L : 16L;
                } while (j4 != 0);
                if (j19 == 0) {
                    throw new ElfError("Dynamic section string-table not found");
                }
                int i3 = 0;
                while (true) {
                    if (i3 < j2) {
                        if (z) {
                            j9 = getu32(elfByteChannel, allocate, j + 0);
                        } else {
                            j9 = getu32(elfByteChannel, allocate, j + 0);
                        }
                        if (j9 == 1) {
                            if (z) {
                                j10 = getu32(elfByteChannel, allocate, j + 8);
                            } else {
                                j10 = get64(elfByteChannel, allocate, j + j5);
                            }
                            if (z) {
                                j11 = getu32(elfByteChannel, allocate, j + 20);
                            } else {
                                j11 = get64(elfByteChannel, allocate, j + 40);
                            }
                            if (j10 <= j19 && j19 < j11 + j10) {
                                if (z) {
                                    j12 = getu32(elfByteChannel, allocate, j + 4);
                                } else {
                                    j12 = get64(elfByteChannel, allocate, j + 8);
                                }
                                j6 = j12 + (j19 - j10);
                            }
                        }
                        j += i;
                        i3++;
                        j5 = 16;
                    } else {
                        j6 = 0;
                        break;
                    }
                }
                if (j6 != 0) {
                    String[] strArr = new String[i2];
                    int i4 = 0;
                    do {
                        long j20 = j3 + 0;
                        if (z) {
                            j7 = getu32(elfByteChannel, allocate, j20);
                        } else {
                            j7 = get64(elfByteChannel, allocate, j20);
                        }
                        if (j7 == 1) {
                            if (!z) {
                                j8 = get64(elfByteChannel, allocate, j3 + 8);
                            } else {
                                j8 = getu32(elfByteChannel, allocate, j3 + 4);
                            }
                            long j21 = j8 + j6;
                            StringBuilder sb = new StringBuilder();
                            while (true) {
                                long j22 = 1 + j21;
                                short u8Var = getu8(elfByteChannel, allocate, j21);
                                if (u8Var == 0) {
                                    break;
                                }
                                sb.append((char) u8Var);
                                j21 = j22;
                            }
                            strArr[i4] = sb.toString();
                            if (i4 == Integer.MAX_VALUE) {
                                throw new ElfError("malformed DT_NEEDED section");
                            }
                            i4++;
                        }
                        j3 += z ? 8L : 16L;
                    } while (j7 != 0);
                    if (i4 == i2) {
                        return strArr;
                    }
                    throw new ElfError("malformed DT_NEEDED section");
                }
                throw new ElfError("did not find file offset of DT_STRTAB table");
            }
            throw new ElfError("ELF file does not contain dynamic linking information");
        }
        throw new ElfError("file is not ELF: 0x" + Long.toHexString(j15));
    }

    public static String[] extract_DT_NEEDED_with_retries(ElfFileChannel elfFileChannel) throws IOException {
        int i = 0;
        while (true) {
            try {
                return extract_DT_NEEDED_no_retries(elfFileChannel);
            } catch (ClosedByInterruptException e) {
                i++;
                if (i <= 4) {
                    Thread.interrupted();
                    Log.e("MinElf", "retrying extract_DT_NEEDED due to ClosedByInterruptException", e);
                    elfFileChannel.openChannel();
                } else {
                    throw e;
                }
            }
        }
    }

    public static long get64(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) throws IOException {
        read(elfByteChannel, byteBuffer, 8, j);
        return byteBuffer.getLong();
    }

    public static int getu16(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) throws IOException {
        read(elfByteChannel, byteBuffer, 2, j);
        return byteBuffer.getShort() & 65535;
    }

    public static long getu32(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) throws IOException {
        read(elfByteChannel, byteBuffer, 4, j);
        return byteBuffer.getInt() & 4294967295L;
    }

    public static short getu8(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) throws IOException {
        read(elfByteChannel, byteBuffer, 1, j);
        return (short) (byteBuffer.get() & 255);
    }

    public static void read(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, int i, long j) throws IOException {
        int read;
        byteBuffer.position(0);
        byteBuffer.limit(i);
        while (byteBuffer.remaining() > 0 && (read = elfByteChannel.read(byteBuffer, j)) != -1) {
            j += read;
        }
        if (byteBuffer.remaining() <= 0) {
            byteBuffer.position(0);
            return;
        }
        throw new ElfError("ELF file truncated");
    }
}
