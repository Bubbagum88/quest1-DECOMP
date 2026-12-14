package com.facebook.soloader;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.util.Log;
import java.io.File;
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
    public static final String TAG = "MinElf";

    public static String[] extract_DT_NEEDED_with_retries(ElfFileChannel elfFileChannel) {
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
                Log.e(TAG, "retrying extract_DT_NEEDED due to ClosedByInterruptException", e);
                elfFileChannel.openChannel();
            }
        }
    }

    public static int getu16(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) {
        read(elfByteChannel, byteBuffer, 2, j);
        return byteBuffer.getShort() & 65535;
    }

    public static long getu32(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) {
        read(elfByteChannel, byteBuffer, 4, j);
        return AnonymousClass001.A0S(byteBuffer.getInt());
    }

    public static short getu8(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) {
        read(elfByteChannel, byteBuffer, 1, j);
        return (short) (byteBuffer.get() & 255);
    }

    public static void read(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, int i, long j) {
        int read;
        byteBuffer.position(0);
        byteBuffer.limit(i);
        while (byteBuffer.remaining() > 0 && (read = elfByteChannel.read(byteBuffer, j)) != -1) {
            j += read;
        }
        if (byteBuffer.remaining() > 0) {
            throw new ElfError("ELF file truncated");
        }
        byteBuffer.position(0);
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

    public static String[] extract_DT_NEEDED(File file) {
        ElfFileChannel elfFileChannel = new ElfFileChannel(file);
        try {
            String[] extract_DT_NEEDED = extract_DT_NEEDED(elfFileChannel);
            elfFileChannel.close();
            return extract_DT_NEEDED;
        } catch (Throwable th) {
            try {
                elfFileChannel.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public static String[] extract_DT_NEEDED_no_retries(ElfByteChannel elfByteChannel) {
        long j;
        long j2;
        long j3;
        long j4;
        long j5;
        long j6;
        long j7;
        long j8;
        ByteBuffer allocate = ByteBuffer.allocate(8);
        allocate.order(ByteOrder.LITTLE_ENDIAN);
        long j9 = getu32(elfByteChannel, allocate, 0L);
        if (j9 != 1179403647) {
            throw new ElfError(AnonymousClass000.A0k(Long.toHexString(j9), AnonymousClass000.A0n("file is not ELF: 0x")));
        }
        boolean z = getu8(elfByteChannel, allocate, 4L) == 1;
        if (getu8(elfByteChannel, allocate, 5L) == 2) {
            allocate.order(ByteOrder.BIG_ENDIAN);
        }
        if (z) {
            j = getu32(elfByteChannel, allocate, 28L);
            j2 = getu16(elfByteChannel, allocate, 44L);
            j3 = 42;
        } else {
            j = get64(elfByteChannel, allocate, 32L);
            j2 = getu16(elfByteChannel, allocate, 56L);
            j3 = 54;
        }
        int i = getu16(elfByteChannel, allocate, j3);
        if (j2 == 65535) {
            j2 = getu32(elfByteChannel, allocate, z ? getu32(elfByteChannel, allocate, 32L) + 28 : get64(elfByteChannel, allocate, 40L) + 44);
        }
        long j10 = j;
        long j11 = 0;
        while (true) {
            if (j11 >= j2) {
                break;
            }
            if (getu32(elfByteChannel, allocate, j10 + 0) == 2) {
                long j12 = z ? getu32(elfByteChannel, allocate, j10 + 4) : get64(elfByteChannel, allocate, j10 + 8);
                if (j12 != 0) {
                    long j13 = j12;
                    long j14 = 0;
                    int i2 = 0;
                    do {
                        long j15 = j13 + 0;
                        j4 = z ? getu32(elfByteChannel, allocate, j15) : get64(elfByteChannel, allocate, j15);
                        if (j4 == 1) {
                            if (i2 == Integer.MAX_VALUE) {
                                throw new ElfError("malformed DT_NEEDED section");
                            }
                            i2++;
                        } else if (j4 == 5) {
                            j14 = z ? getu32(elfByteChannel, allocate, j13 + 4) : get64(elfByteChannel, allocate, j13 + 8);
                        }
                        j5 = 16;
                        j13 += z ? 8L : 16L;
                    } while (j4 != 0);
                    if (j14 == 0) {
                        throw new ElfError("Dynamic section string-table not found");
                    }
                    int i3 = 0;
                    while (true) {
                        if (i3 >= j2) {
                            break;
                        }
                        if (getu32(elfByteChannel, allocate, j + 0) == 1) {
                            if (z) {
                                j6 = getu32(elfByteChannel, allocate, j + 8);
                                j7 = getu32(elfByteChannel, allocate, j + 20);
                            } else {
                                j6 = get64(elfByteChannel, allocate, j + j5);
                                j7 = get64(elfByteChannel, allocate, j + 40);
                            }
                            if (j6 <= j14 && j14 < j7 + j6) {
                                long j16 = (z ? getu32(elfByteChannel, allocate, j + 4) : get64(elfByteChannel, allocate, j + 8)) + (j14 - j6);
                                if (j16 != 0) {
                                    String[] strArr = new String[i2];
                                    int i4 = 0;
                                    do {
                                        long j17 = j12 + 0;
                                        j8 = z ? getu32(elfByteChannel, allocate, j17) : get64(elfByteChannel, allocate, j17);
                                        if (j8 == 1) {
                                            strArr[i4] = getSz(elfByteChannel, allocate, (z ? getu32(elfByteChannel, allocate, j12 + 4) : get64(elfByteChannel, allocate, j12 + 8)) + j16);
                                            if (i4 == Integer.MAX_VALUE) {
                                                throw new ElfError("malformed DT_NEEDED section");
                                            }
                                            i4++;
                                        }
                                        j12 += z ? 8L : 16L;
                                    } while (j8 != 0);
                                    if (i4 == i2) {
                                        return strArr;
                                    }
                                    throw new ElfError("malformed DT_NEEDED section");
                                }
                            }
                        }
                        j += i;
                        i3++;
                        j5 = 16;
                    }
                    throw new ElfError("did not find file offset of DT_STRTAB table");
                }
            } else {
                j10 += i;
                j11++;
            }
        }
        throw new ElfError("ELF file does not contain dynamic linking information");
    }

    public static long get64(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) {
        read(elfByteChannel, byteBuffer, 8, j);
        return byteBuffer.getLong();
    }

    public static String getSz(ElfByteChannel elfByteChannel, ByteBuffer byteBuffer, long j) {
        StringBuilder A0z = AnonymousClass001.A0z();
        while (true) {
            long j2 = 1 + j;
            short u8Var = getu8(elfByteChannel, byteBuffer, j);
            if (u8Var == 0) {
                return A0z.toString();
            }
            A0z.append((char) u8Var);
            j = j2;
        }
    }

    public class ElfError extends RuntimeException {
        public ElfError(String str) {
            super(str);
        }
    }

    public static String[] extract_DT_NEEDED(ElfByteChannel elfByteChannel) {
        if (elfByteChannel instanceof ElfFileChannel) {
            return extract_DT_NEEDED_with_retries((ElfFileChannel) elfByteChannel);
        }
        return extract_DT_NEEDED_no_retries(elfByteChannel);
    }
}
