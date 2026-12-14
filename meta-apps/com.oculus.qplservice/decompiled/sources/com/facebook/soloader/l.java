package com.facebook.soloader;

import android.util.Log;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.channels.ClosedByInterruptException;

/* compiled from: MinElf.java */
/* loaded from: classes.dex */
public final class l {

    /* compiled from: MinElf.java */
    public enum b {
        NOT_SO("not_so"),
        X86("x86"),
        ARM("armeabi-v7a"),
        X86_64("x86_64"),
        AARCH64("arm64-v8a"),
        OTHERS("others");

        private final String value;

        b(String str) {
            this.value = str;
        }

        @Override // java.lang.Enum
        public final String toString() {
            return this.value;
        }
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

    public static String[] a(f fVar) {
        if (fVar instanceof g) {
            return a((g) fVar);
        }
        return b(fVar);
    }

    private static String[] b(f fVar) {
        long j;
        long j2;
        long j3;
        long j4;
        long b2;
        long b3;
        long b4;
        long c;
        ByteBuffer allocate = ByteBuffer.allocate(8);
        allocate.order(ByteOrder.LITTLE_ENDIAN);
        long c2 = c(fVar, allocate, 0L);
        if (c2 != 1179403647) {
            throw new a("file is not ELF: 0x" + Long.toHexString(c2));
        }
        boolean z = e(fVar, allocate, 4L) == 1;
        if (e(fVar, allocate, 5L) == 2) {
            allocate.order(ByteOrder.BIG_ENDIAN);
        }
        long c3 = z ? c(fVar, allocate, 28L) : b(fVar, allocate, 32L);
        long d = z ? d(fVar, allocate, 44L) : d(fVar, allocate, 56L);
        int d2 = d(fVar, allocate, z ? 42L : 54L);
        if (d == 65535) {
            long c4 = z ? c(fVar, allocate, 32L) : b(fVar, allocate, 40L);
            if (z) {
                c = c(fVar, allocate, c4 + 28);
            } else {
                c = c(fVar, allocate, c4 + 44);
            }
            d = c;
        }
        long j5 = c3;
        long j6 = 0;
        while (true) {
            if (j6 >= d) {
                j = 0;
                break;
            }
            if (c(fVar, allocate, j5 + 0) != 2) {
                j5 += d2;
                j6++;
            } else if (z) {
                j = c(fVar, allocate, j5 + 4);
            } else {
                j = b(fVar, allocate, j5 + 8);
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
            long c5 = z ? c(fVar, allocate, j8 + j7) : b(fVar, allocate, j8 + j7);
            if (c5 == 1) {
                j2 = j;
                if (i == Integer.MAX_VALUE) {
                    throw new a("malformed DT_NEEDED section");
                }
                i++;
            } else {
                j2 = j;
                if (c5 == 5) {
                    j9 = z2 ? c(fVar, allocate, j8 + 4) : b(fVar, allocate, j8 + 8);
                }
            }
            long j10 = 16;
            j8 += z2 ? 8L : 16L;
            j7 = 0;
            if (c5 != 0) {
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
                    if (c(fVar, allocate, c3 + j7) == 1) {
                        if (z2) {
                            b2 = c(fVar, allocate, c3 + 8);
                        } else {
                            b2 = b(fVar, allocate, c3 + j10);
                        }
                        if (z2) {
                            j4 = d;
                            b3 = c(fVar, allocate, c3 + 20);
                        } else {
                            j4 = d;
                            b3 = b(fVar, allocate, c3 + 40);
                        }
                        if (b2 <= j9 && j9 < b3 + b2) {
                            if (z2) {
                                b4 = c(fVar, allocate, c3 + 4);
                            } else {
                                b4 = b(fVar, allocate, c3 + 8);
                            }
                            j3 = b4 + (j9 - b2);
                        }
                    } else {
                        j4 = d;
                    }
                    c3 += d2;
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

    private static String a(f fVar, ByteBuffer byteBuffer, long j) {
        StringBuilder sb = new StringBuilder();
        while (true) {
            long j2 = 1 + j;
            short e = e(fVar, byteBuffer, j);
            if (e != 0) {
                sb.append((char) e);
                j = j2;
            } else {
                return sb.toString();
            }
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

    private static long b(f fVar, ByteBuffer byteBuffer, long j) {
        a(fVar, byteBuffer, 8, j);
        return byteBuffer.getLong();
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

    /* compiled from: MinElf.java */
    static class a extends RuntimeException {
        a(String str) {
            super(str);
        }
    }
}
