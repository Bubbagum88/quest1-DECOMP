package kotlin;

import android.util.Log;
import java.io.FileInputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.channels.ClosedByInterruptException;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.3w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00323w {
    public static final ReentrantReadWriteLock A00 = new ReentrantReadWriteLock();

    public static long A00(InterfaceC00263p interfaceC00263p, ByteBuffer byteBuffer, long j) throws IOException {
        A01(interfaceC00263p, byteBuffer, 4, j);
        return byteBuffer.getInt() & 4294967295L;
    }

    public static void A01(InterfaceC00263p interfaceC00263p, ByteBuffer byteBuffer, int i, long j) throws IOException {
        int A1a;
        byteBuffer.position(0);
        byteBuffer.limit(i);
        while (byteBuffer.remaining() > 0 && (A1a = interfaceC00263p.A1a(byteBuffer, j)) != -1) {
            j += A1a;
        }
        if (byteBuffer.remaining() > 0) {
            throw new C00283r("ELF file truncated");
        }
        byteBuffer.position(0);
    }

    public static String[] A02(InterfaceC00263p interfaceC00263p) throws IOException {
        long j;
        short s;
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
        ByteBuffer allocate = ByteBuffer.allocate(8);
        allocate.order(ByteOrder.LITTLE_ENDIAN);
        long A002 = A00(interfaceC00263p, allocate, 0L);
        if (A002 != 1179403647) {
            throw new C00283r(AnonymousClass00.A08(Long.toHexString(A002), AnonymousClass00.A0B("file is not ELF: 0x")));
        }
        A01(interfaceC00263p, allocate, 1, 4L);
        boolean z = ((short) (allocate.get() & 255)) == 1;
        A01(interfaceC00263p, allocate, 1, 5L);
        if (((short) (allocate.get() & 255)) == 2) {
            allocate.order(ByteOrder.BIG_ENDIAN);
        }
        if (z) {
            j = A00(interfaceC00263p, allocate, 28L);
            A01(interfaceC00263p, allocate, 2, 44L);
            s = 65535;
            j2 = allocate.getShort() & 65535;
            j3 = 42;
        } else {
            A01(interfaceC00263p, allocate, 8, 32L);
            j = allocate.getLong();
            A01(interfaceC00263p, allocate, 2, 56L);
            s = 65535;
            j2 = allocate.getShort() & 65535;
            j3 = 54;
        }
        A01(interfaceC00263p, allocate, 2, j3);
        int i = allocate.getShort() & s;
        if (j2 == 65535) {
            if (z) {
                j12 = A00(interfaceC00263p, allocate, 32L) + 28;
            } else {
                A01(interfaceC00263p, allocate, 8, 40L);
                j12 = allocate.getLong() + 44;
            }
            j2 = A00(interfaceC00263p, allocate, j12);
        }
        long j13 = j;
        long j14 = 0;
        while (true) {
            if (j14 >= j2) {
                break;
            }
            if (A00(interfaceC00263p, allocate, j13 + 0) == 2) {
                if (z) {
                    j4 = A00(interfaceC00263p, allocate, j13 + 4);
                } else {
                    A01(interfaceC00263p, allocate, 8, j13 + 8);
                    j4 = allocate.getLong();
                }
                if (j4 != 0) {
                    long j15 = j4;
                    long j16 = 0;
                    int i2 = 0;
                    do {
                        long j17 = j15 + 0;
                        if (z) {
                            j5 = A00(interfaceC00263p, allocate, j17);
                        } else {
                            A01(interfaceC00263p, allocate, 8, j17);
                            j5 = allocate.getLong();
                        }
                        if (j5 == 1) {
                            if (i2 == Integer.MAX_VALUE) {
                                throw new C00283r("malformed DT_NEEDED section");
                            }
                            i2++;
                        } else if (j5 == 5) {
                            if (z) {
                                j16 = A00(interfaceC00263p, allocate, j15 + 4);
                            } else {
                                A01(interfaceC00263p, allocate, 8, j15 + 8);
                                j16 = allocate.getLong();
                            }
                        }
                        j6 = 16;
                        j15 += z ? 8L : 16L;
                    } while (j5 != 0);
                    if (j16 == 0) {
                        throw new C00283r("Dynamic section string-table not found");
                    }
                    int i3 = 0;
                    while (true) {
                        if (i3 >= j2) {
                            break;
                        }
                        if (A00(interfaceC00263p, allocate, j + 0) == 1) {
                            if (z) {
                                j7 = A00(interfaceC00263p, allocate, j + 8);
                                j8 = A00(interfaceC00263p, allocate, j + 20);
                            } else {
                                A01(interfaceC00263p, allocate, 8, j + j6);
                                j7 = allocate.getLong();
                                A01(interfaceC00263p, allocate, 8, j + 40);
                                j8 = allocate.getLong();
                            }
                            if (j7 <= j16 && j16 < j8 + j7) {
                                if (z) {
                                    j9 = A00(interfaceC00263p, allocate, j + 4);
                                } else {
                                    A01(interfaceC00263p, allocate, 8, j + 8);
                                    j9 = allocate.getLong();
                                }
                                long j18 = j9 + (j16 - j7);
                                if (j18 != 0) {
                                    String[] strArr = new String[i2];
                                    int i4 = 0;
                                    do {
                                        long j19 = j4 + 0;
                                        if (z) {
                                            j10 = A00(interfaceC00263p, allocate, j19);
                                        } else {
                                            A01(interfaceC00263p, allocate, 8, j19);
                                            j10 = allocate.getLong();
                                        }
                                        if (j10 == 1) {
                                            if (z) {
                                                j11 = A00(interfaceC00263p, allocate, j4 + 4);
                                            } else {
                                                A01(interfaceC00263p, allocate, 8, j4 + 8);
                                                j11 = allocate.getLong();
                                            }
                                            long j20 = j11 + j18;
                                            StringBuilder sb = new StringBuilder();
                                            while (true) {
                                                long j21 = 1 + j20;
                                                A01(interfaceC00263p, allocate, 1, j20);
                                                short s2 = (short) (allocate.get() & 255);
                                                if (s2 == 0) {
                                                    break;
                                                }
                                                sb.append((char) s2);
                                                j20 = j21;
                                            }
                                            strArr[i4] = sb.toString();
                                            if (i4 == Integer.MAX_VALUE) {
                                                throw new C00283r("malformed DT_NEEDED section");
                                            }
                                            i4++;
                                        }
                                        j4 += z ? 8L : 16L;
                                    } while (j10 != 0);
                                    if (i4 == i2) {
                                        return strArr;
                                    }
                                    throw new C00283r("malformed DT_NEEDED section");
                                }
                            }
                        }
                        j += i;
                        i3++;
                        j6 = 16;
                    }
                    throw new C00283r("did not find file offset of DT_STRTAB table");
                }
            } else {
                j13 += i;
                j14++;
            }
        }
        throw new C00283r("ELF file does not contain dynamic linking information");
    }

    public static String[] A03(InterfaceC00263p interfaceC00263p) throws IOException {
        if (!(interfaceC00263p instanceof B1)) {
            return A02(interfaceC00263p);
        }
        B1 b1 = (B1) interfaceC00263p;
        int i = 0;
        while (true) {
            try {
                return A02(b1);
            } catch (ClosedByInterruptException e) {
                i++;
                if (i > 4) {
                    throw e;
                }
                Thread.interrupted();
                Log.e("MinElf", "retrying extract_DT_NEEDED due to ClosedByInterruptException", e);
                FileInputStream fileInputStream = new FileInputStream(b1.A00);
                b1.A01 = fileInputStream;
                b1.A02 = fileInputStream.getChannel();
            }
        }
    }
}
