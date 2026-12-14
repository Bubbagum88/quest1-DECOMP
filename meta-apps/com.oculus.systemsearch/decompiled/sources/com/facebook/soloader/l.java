package com.facebook.soloader;

import android.util.Log;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.channels.ClosedByInterruptException;

/* loaded from: classes.dex */
public final class l {

    static class a extends RuntimeException {
        a(String str) {
            super(str);
        }
    }

    public enum b {
        NOT_SO("not_so"),
        X86("x86"),
        ARM("armeabi-v7a"),
        X86_64("x86_64"),
        AARCH64("arm64-v8a"),
        OTHERS("others");

        private final String g;

        b(String str) {
            this.g = str;
        }

        @Override // java.lang.Enum
        public final String toString() {
            return this.g;
        }
    }

    private static String a(f fVar, ByteBuffer byteBuffer, long j) {
        StringBuilder sb = new StringBuilder();
        while (true) {
            long j2 = 1 + j;
            short e = e(fVar, byteBuffer, j);
            if (e == 0) {
                return sb.toString();
            }
            sb.append((char) e);
            j = j2;
        }
    }

    private static void a(f fVar, ByteBuffer byteBuffer, int i, long j) {
        int a2;
        byteBuffer.position(0);
        byteBuffer.limit(i);
        while (byteBuffer.remaining() > 0 && (a2 = fVar.a(byteBuffer, j)) != -1) {
            j += a2;
        }
        if (byteBuffer.remaining() > 0) {
            throw new a("ELF file truncated");
        }
        byteBuffer.position(0);
    }

    public static String[] a(f fVar) {
        return fVar instanceof g ? a((g) fVar) : b(fVar);
    }

    private static String[] a(g gVar) {
        int i = 0;
        while (true) {
            try {
                return b(gVar);
            } catch (ClosedByInterruptException e) {
                i++;
                if (i > 4) {
                    throw e;
                }
                Thread.interrupted();
                Log.e("MinElf", "retrying extract_DT_NEEDED due to ClosedByInterruptException", e);
                gVar.a();
            }
        }
    }

    private static long b(f fVar, ByteBuffer byteBuffer, long j) {
        a(fVar, byteBuffer, 8, j);
        return byteBuffer.getLong();
    }

    private static String[] b(f fVar) {
        long j;
        long j2;
        long j3;
        long j4;
        long b2;
        ByteBuffer allocate = ByteBuffer.allocate(8);
        allocate.order(ByteOrder.LITTLE_ENDIAN);
        long c = c(fVar, allocate, 0L);
        if (c != 1179403647) {
            throw new a("file is not ELF: 0x" + Long.toHexString(c));
        }
        boolean z = e(fVar, allocate, 4L) == 1;
        if (e(fVar, allocate, 5L) == 2) {
            allocate.order(ByteOrder.BIG_ENDIAN);
        }
        long c2 = z ? c(fVar, allocate, 28L) : b(fVar, allocate, 32L);
        long d = z ? d(fVar, allocate, 44L) : d(fVar, allocate, 56L);
        int d2 = d(fVar, allocate, z ? 42L : 54L);
        if (d == 65535) {
            long c3 = z ? c(fVar, allocate, 32L) : b(fVar, allocate, 40L);
            d = c(fVar, allocate, z ? c3 + 28 : c3 + 44);
        }
        long j5 = c2;
        long j6 = 0;
        while (true) {
            if (j6 >= d) {
                j = 0;
                break;
            }
            if (c(fVar, allocate, j5 + 0) == 2) {
                j = z ? c(fVar, allocate, j5 + 4) : b(fVar, allocate, j5 + 8);
            } else {
                j5 += d2;
                j6++;
            }
        }
        long j7 = 0;
        if (j == 0) {
            throw new a("ELF file does not contain dynamic linking information");
        }
        long j8 = j;
        long j9 = 0;
        int i = 0;
        while (true) {
            boolean z2 = z;
            long c4 = z ? c(fVar, allocate, j8 + j7) : b(fVar, allocate, j8 + j7);
            if (c4 == 1) {
                j2 = j;
                if (i == Integer.MAX_VALUE) {
                    throw new a("malformed DT_NEEDED section");
                }
                i++;
            } else {
                j2 = j;
                if (c4 == 5) {
                    j9 = z2 ? c(fVar, allocate, j8 + 4) : b(fVar, allocate, j8 + 8);
                }
            }
            long j10 = 16;
            j8 += z2 ? 8L : 16L;
            j7 = 0;
            if (c4 != 0) {
                z = z2;
                j = j2;
            } else {
                if (j9 == 0) {
                    throw new a("Dynamic section string-table not found");
                }
                int i2 = 0;
                while (true) {
                    if (i2 >= d) {
                        j3 = 0;
                        break;
                    }
                    if (c(fVar, allocate, c2 + j7) == 1) {
                        long c5 = z2 ? c(fVar, allocate, c2 + 8) : b(fVar, allocate, c2 + j10);
                        if (z2) {
                            j4 = d;
                            b2 = c(fVar, allocate, c2 + 20);
                        } else {
                            j4 = d;
                            b2 = b(fVar, allocate, c2 + 40);
                        }
                        if (c5 <= j9 && j9 < b2 + c5) {
                            j3 = (z2 ? c(fVar, allocate, c2 + 4) : b(fVar, allocate, c2 + 8)) + (j9 - c5);
                        }
                    } else {
                        j4 = d;
                    }
                    c2 += d2;
                    i2++;
                    d = j4;
                    j10 = 16;
                    j7 = 0;
                }
                long j11 = 0;
                if (j3 == 0) {
                    throw new a("did not find file offset of DT_STRTAB table");
                }
                String[] strArr = new String[i];
                int i3 = 0;
                while (true) {
                    long j12 = j2 + j11;
                    long c6 = z2 ? c(fVar, allocate, j12) : b(fVar, allocate, j12);
                    if (c6 == 1) {
                        strArr[i3] = a(fVar, allocate, (z2 ? c(fVar, allocate, j2 + 4) : b(fVar, allocate, j2 + 8)) + j3);
                        if (i3 == Integer.MAX_VALUE) {
                            throw new a("malformed DT_NEEDED section");
                        }
                        i3++;
                    }
                    j2 += z2 ? 8L : 16L;
                    if (c6 == 0) {
                        if (i3 == strArr.length) {
                            return strArr;
                        }
                        throw new a("malformed DT_NEEDED section");
                    }
                    j11 = 0;
                }
            }
        }
    }

    private static long c(f fVar, ByteBuffer byteBuffer, long j) {
        a(fVar, byteBuffer, 4, j);
        return byteBuffer.getInt() & 4294967295L;
    }

    private static int d(f fVar, ByteBuffer byteBuffer, long j) {
        a(fVar, byteBuffer, 2, j);
        return byteBuffer.getShort() & 65535;
    }

    private static short e(f fVar, ByteBuffer byteBuffer, long j) {
        a(fVar, byteBuffer, 1, j);
        return (short) (byteBuffer.get() & 255);
    }
}
