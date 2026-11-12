package kotlin;

import android.util.Log;
import java.io.FileInputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.channels.ClosedByInterruptException;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.0DT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DT {
    public static final ReentrantReadWriteLock A00 = new ReentrantReadWriteLock();

    public static long A00(C0EJ c0ej, ByteBuffer byteBuffer, long j) throws IOException {
        A01(c0ej, byteBuffer, 4, j);
        return byteBuffer.getInt() & 4294967295L;
    }

    public static void A01(C0EJ c0ej, ByteBuffer byteBuffer, int i, long j) throws IOException {
        int iA5M;
        byteBuffer.position(0);
        byteBuffer.limit(i);
        while (byteBuffer.remaining() > 0 && (iA5M = c0ej.A5M(byteBuffer, j)) != -1) {
            j += iA5M;
        }
        if (byteBuffer.remaining() > 0) {
            throw new C0EF("ELF file truncated");
        }
        byteBuffer.position(0);
    }

    public static String[] A02(C0EJ c0ej) throws IOException {
        long jA00;
        short s;
        long jA002;
        long j;
        long jA003;
        long jA004;
        long j2;
        long jA005;
        long jA006;
        long jA007;
        long jA008;
        long jA009;
        long jA0010;
        ByteBuffer byteBufferAllocate = ByteBuffer.allocate(8);
        byteBufferAllocate.order(ByteOrder.LITTLE_ENDIAN);
        long jA0011 = A00(c0ej, byteBufferAllocate, 0L);
        if (jA0011 != 1179403647) {
            throw new C0EF(AnonymousClass000.A0Q(Long.toHexString(jA0011), AnonymousClass000.A0X("file is not ELF: 0x")));
        }
        A01(c0ej, byteBufferAllocate, 1, 4L);
        boolean z = ((short) (byteBufferAllocate.get() & 255)) == 1;
        A01(c0ej, byteBufferAllocate, 1, 5L);
        if (((short) (byteBufferAllocate.get() & 255)) == 2) {
            byteBufferAllocate.order(ByteOrder.BIG_ENDIAN);
        }
        if (z) {
            jA00 = A00(c0ej, byteBufferAllocate, 28L);
            A01(c0ej, byteBufferAllocate, 2, 44L);
            s = 65535;
            jA002 = byteBufferAllocate.getShort() & 65535;
            j = 42;
        } else {
            A01(c0ej, byteBufferAllocate, 8, 32L);
            jA00 = byteBufferAllocate.getLong();
            A01(c0ej, byteBufferAllocate, 2, 56L);
            s = 65535;
            jA002 = byteBufferAllocate.getShort() & 65535;
            j = 54;
        }
        A01(c0ej, byteBufferAllocate, 2, j);
        int i = byteBufferAllocate.getShort() & s;
        if (jA002 == 65535) {
            if (z) {
                jA0010 = A00(c0ej, byteBufferAllocate, 32L) + 28;
            } else {
                A01(c0ej, byteBufferAllocate, 8, 40L);
                jA0010 = byteBufferAllocate.getLong() + 44;
            }
            jA002 = A00(c0ej, byteBufferAllocate, jA0010);
        }
        long j3 = jA00;
        long j4 = 0;
        while (true) {
            if (j4 >= jA002) {
                break;
            }
            if (A00(c0ej, byteBufferAllocate, j3 + 0) == 2) {
                if (z) {
                    jA003 = A00(c0ej, byteBufferAllocate, j3 + 4);
                } else {
                    A01(c0ej, byteBufferAllocate, 8, j3 + 8);
                    jA003 = byteBufferAllocate.getLong();
                }
                if (jA003 != 0) {
                    long j5 = jA003;
                    long jA0012 = 0;
                    int i2 = 0;
                    do {
                        long j6 = j5 + 0;
                        if (z) {
                            jA004 = A00(c0ej, byteBufferAllocate, j6);
                        } else {
                            A01(c0ej, byteBufferAllocate, 8, j6);
                            jA004 = byteBufferAllocate.getLong();
                        }
                        if (jA004 == 1) {
                            if (i2 == Integer.MAX_VALUE) {
                                throw new C0EF("malformed DT_NEEDED section");
                            }
                            i2++;
                        } else if (jA004 == 5) {
                            if (z) {
                                jA0012 = A00(c0ej, byteBufferAllocate, j5 + 4);
                            } else {
                                A01(c0ej, byteBufferAllocate, 8, j5 + 8);
                                jA0012 = byteBufferAllocate.getLong();
                            }
                        }
                        j2 = 16;
                        j5 += z ? 8L : 16L;
                    } while (jA004 != 0);
                    if (jA0012 == 0) {
                        throw new C0EF("Dynamic section string-table not found");
                    }
                    int i3 = 0;
                    while (true) {
                        if (i3 >= jA002) {
                            break;
                        }
                        if (A00(c0ej, byteBufferAllocate, jA00 + 0) == 1) {
                            if (z) {
                                jA005 = A00(c0ej, byteBufferAllocate, jA00 + 8);
                                jA006 = A00(c0ej, byteBufferAllocate, jA00 + 20);
                            } else {
                                A01(c0ej, byteBufferAllocate, 8, jA00 + j2);
                                jA005 = byteBufferAllocate.getLong();
                                A01(c0ej, byteBufferAllocate, 8, jA00 + 40);
                                jA006 = byteBufferAllocate.getLong();
                            }
                            if (jA005 <= jA0012 && jA0012 < jA006 + jA005) {
                                if (z) {
                                    jA007 = A00(c0ej, byteBufferAllocate, jA00 + 4);
                                } else {
                                    A01(c0ej, byteBufferAllocate, 8, jA00 + 8);
                                    jA007 = byteBufferAllocate.getLong();
                                }
                                long j7 = jA007 + (jA0012 - jA005);
                                if (j7 != 0) {
                                    String[] strArr = new String[i2];
                                    int i4 = 0;
                                    do {
                                        long j8 = jA003 + 0;
                                        if (z) {
                                            jA008 = A00(c0ej, byteBufferAllocate, j8);
                                        } else {
                                            A01(c0ej, byteBufferAllocate, 8, j8);
                                            jA008 = byteBufferAllocate.getLong();
                                        }
                                        if (jA008 == 1) {
                                            if (z) {
                                                jA009 = A00(c0ej, byteBufferAllocate, jA003 + 4);
                                            } else {
                                                A01(c0ej, byteBufferAllocate, 8, jA003 + 8);
                                                jA009 = byteBufferAllocate.getLong();
                                            }
                                            long j9 = jA009 + j7;
                                            StringBuilder sbA0U = AnonymousClass000.A0U();
                                            while (true) {
                                                long j10 = 1 + j9;
                                                A01(c0ej, byteBufferAllocate, 1, j9);
                                                short s2 = (short) (byteBufferAllocate.get() & 255);
                                                if (s2 == 0) {
                                                    break;
                                                }
                                                sbA0U.append((char) s2);
                                                j9 = j10;
                                            }
                                            strArr[i4] = sbA0U.toString();
                                            if (i4 == Integer.MAX_VALUE) {
                                                throw new C0EF("malformed DT_NEEDED section");
                                            }
                                            i4++;
                                        }
                                        jA003 += z ? 8L : 16L;
                                    } while (jA008 != 0);
                                    if (i4 == i2) {
                                        return strArr;
                                    }
                                    throw new C0EF("malformed DT_NEEDED section");
                                }
                            }
                        }
                        jA00 += i;
                        i3++;
                        j2 = 16;
                    }
                    throw new C0EF("did not find file offset of DT_STRTAB table");
                }
            } else {
                j3 += i;
                j4++;
            }
        }
        throw new C0EF("ELF file does not contain dynamic linking information");
    }

    public static String[] A03(C0EJ c0ej) throws IOException {
        if (!(c0ej instanceof C0UK)) {
            return A02(c0ej);
        }
        C0UK c0uk = (C0UK) c0ej;
        int i = 0;
        while (true) {
            try {
                return A02(c0uk);
            } catch (ClosedByInterruptException e) {
                i++;
                if (i > 4) {
                    throw e;
                }
                Thread.interrupted();
                Log.e("MinElf", "retrying extract_DT_NEEDED due to ClosedByInterruptException", e);
                FileInputStream fileInputStream = new FileInputStream(c0uk.A00);
                c0uk.A01 = fileInputStream;
                c0uk.A02 = fileInputStream.getChannel();
            }
        }
    }
}
