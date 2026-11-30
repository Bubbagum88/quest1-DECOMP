package com.facebook.soloader;

import android.util.Log;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.channels.ClosedByInterruptException;

/* loaded from: classes.dex */
public final class MinElf {

    public enum ISA {
        NOT_SO("not_so"),
        X86("x86"),
        ARM("armeabi-v7a"),
        X86_64("x86_64"),
        AARCH64("arm64-v8a"),
        OTHERS("others");

        private final String value;

        ISA(String str) {
            this.value = str;
        }

        @Override // java.lang.Enum
        public final String toString() {
            return this.value;
        }
    }

    static String[] extract_DT_NEEDED_with_retries(ElfFileChannel elfFileChannel) throws IOException {
        int i = 0;
        while (true) {
            try {
                return extract_DT_NEEDED_no_retries(elfFileChannel);
            } catch (ClosedByInterruptException e) {
                i++;
                if (i > 4) {
                    throw e;
                }
                Thread.interrupted();
                Log.e("MinElf", "retrying extract_DT_NEEDED due to ClosedByInterruptException", e);
                elfFileChannel.openChannel();
            }
        }
    }

    static String[] extract_DT_NEEDED_no_retries(ElfByteChannel elfByteChannel) throws IOException {
        long j;
        long j2;
        long j3;
        long j4;
        long j5;
        long j6;
        long j7;
        long j8;
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(8);
        byteBufferAllocate.order(ByteOrder.LITTLE_ENDIAN);
        long j9 = getu32(elfByteChannel, byteBufferAllocate, 0L);
        if (j9 != 1179403647) {
            throw new ElfError("file is not ELF: 0x" + Long.toHexString(j9));
        }
        boolean z = getu8(elfByteChannel, byteBufferAllocate, 4L) == 1;
        if (getu8(elfByteChannel, byteBufferAllocate, 5L) == 2) {
            byteBufferAllocate.order(ByteOrder.BIG_ENDIAN);
        }
        long j10 = z ? getu32(elfByteChannel, byteBufferAllocate, 28L) : get64(elfByteChannel, byteBufferAllocate, 32L);
        long j11 = z ? getu16(elfByteChannel, byteBufferAllocate, 44L) : getu16(elfByteChannel, byteBufferAllocate, 56L);
        int i = getu16(elfByteChannel, byteBufferAllocate, z ? 42L : 54L);
        if (j11 == 65535) {
            long j12 = z ? getu32(elfByteChannel, byteBufferAllocate, 32L) : get64(elfByteChannel, byteBufferAllocate, 40L);
            if (z) {
                j8 = getu32(elfByteChannel, byteBufferAllocate, j12 + 28);
            } else {
                j8 = getu32(elfByteChannel, byteBufferAllocate, j12 + 44);
            }
            j11 = j8;
        }
        long j13 = j10;
        long j14 = 0;
        while (true) {
            if (j14 >= j11) {
                j = 0;
                break;
            }
            if (getu32(elfByteChannel, byteBufferAllocate, j13 + 0) != 2) {
                j13 += i;
                j14++;
            } else if (z) {
                j = getu32(elfByteChannel, byteBufferAllocate, j13 + 4);
            } else {
                j = get64(elfByteChannel, byteBufferAllocate, j13 + 8);
            }
        }
        long j15 = 0;
        if (j == 0) {
            throw new ElfError("ELF file does not contain dynamic linking information");
        }
        long j16 = j;
        long j17 = 0;
        int i2 = 0;
        while (true) {
            boolean z2 = z;
            long j18 = z ? getu32(elfByteChannel, byteBufferAllocate, j16 + j15) : get64(elfByteChannel, byteBufferAllocate, j16 + j15);
            if (j18 == 1) {
                j2 = j;
                if (i2 == Integer.MAX_VALUE) {
                    throw new ElfError("malformed DT_NEEDED section");
                }
                i2++;
            } else {
                j2 = j;
                if (j18 == 5) {
                    j17 = z2 ? getu32(elfByteChannel, byteBufferAllocate, j16 + 4) : get64(elfByteChannel, byteBufferAllocate, j16 + 8);
                }
            }
            long j19 = 16;
            j16 += z2 ? 8L : 16L;
            j15 = 0;
            if (j18 != 0) {
                z = z2;
                j = j2;
            } else {
                if (j17 == 0) {
                    throw new ElfError("Dynamic section string-table not found");
                }
                int i3 = 0;
                while (true) {
                    if (i3 >= j11) {
                        j3 = 0;
                        break;
                    }
                    if (getu32(elfByteChannel, byteBufferAllocate, j10 + j15) == 1) {
                        if (z2) {
                            j5 = getu32(elfByteChannel, byteBufferAllocate, j10 + 8);
                        } else {
                            j5 = get64(elfByteChannel, byteBufferAllocate, j10 + j19);
                        }
                        if (z2) {
                            j4 = j11;
                            j6 = getu32(elfByteChannel, byteBufferAllocate, j10 + 20);
                        } else {
                            j4 = j11;
                            j6 = get64(elfByteChannel, byteBufferAllocate, j10 + 40);
                        }
                        if (j5 <= j17 && j17 < j6 + j5) {
                            if (z2) {
                                j7 = getu32(elfByteChannel, byteBufferAllocate, j10 + 4);
                            } else {
                                j7 = get64(elfByteChannel, byteBufferAllocate, j10 + 8);
                            }
                            j3 = j7 + (j17 - j5);
                        }
                    } else {
                        j4 = j11;
                    }
                    j10 += i;
                    i3++;
                    j11 = j4;
                    j19 = 16;
                    j15 = 0;
                }
                long j20 = 0;
                if (j3 == 0) {
                    throw new ElfError("did not find file offset of DT_STRTAB table");
                }
                String[] strArr = new String[i2];
                int i4 = 0;
                while (true) {
                    long j21 = j2 + j20;
                    long j22 = z2 ? getu32(elfByteChannel, byteBufferAllocate, j21) : get64(elfByteChannel, byteBufferAllocate, j21);
                    if (j22 == 1) {
                        strArr[i4] = getSz(elfByteChannel, byteBufferAllocate, (z2 ? getu32(elfByteChannel, byteBufferAllocate, j2 + 4) : get64(elfByteChannel, byteBufferAllocate, j2 + 8)) + j3);
                        if (i4 == Integer.MAX_VALUE) {
                            throw new ElfError("malformed DT_NEEDED section");
                        }
                        i4++;
                    }
                    j2 += z2 ? 8L : 16L;
                    if (j22 == 0) {
                        if (i4 == strArr.length) {
                            return strArr;
                        }
                        throw new ElfError("malformed DT_NEEDED section");
                    }
                    j20 = 0;
                }
            }
        }
    }

    private static String getSz(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) throws IOException {
        StringBuilder sb = new StringBuilder();
        while (true) {
            long j2 = 1 + j;
            short u8Var = getu8(elfByteChannel, byteBuffer, j);
            if (u8Var != 0) {
                sb.append((char) u8Var);
                j = j2;
            } else {
                return sb.toString();
            }
        }
    }

    private static void read(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, int i, long j) throws IOException {
        int i2;
        byteBuffer.position(0);
        byteBuffer.limit(i);
        while (byteBuffer.remaining() > 0 && (i2 = elfByteChannel.read(byteBuffer, j)) != -1) {
            j += i2;
        }
        if (byteBuffer.remaining() > 0) {
            throw new ElfError("ELF file truncated");
        }
        byteBuffer.position(0);
    }

    private static long get64(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) throws IOException {
        read(elfByteChannel, byteBuffer, 8, j);
        return byteBuffer.getLong();
    }

    private static long getu32(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) throws IOException {
        read(elfByteChannel, byteBuffer, 4, j);
        return byteBuffer.getInt() & 4294967295L;
    }

    private static int getu16(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) throws IOException {
        read(elfByteChannel, byteBuffer, 2, j);
        return byteBuffer.getShort() & 65535;
    }

    private static short getu8(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) throws IOException {
        read(elfByteChannel, byteBuffer, 1, j);
        return (short) (byteBuffer.get() & 255);
    }

    static class ElfError extends RuntimeException {
        ElfError(String str) {
            super(str);
        }
    }
}
