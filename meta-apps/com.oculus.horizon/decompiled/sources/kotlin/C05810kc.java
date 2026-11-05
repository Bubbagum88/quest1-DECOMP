package kotlin;

import android.util.Log;
import java.io.FileInputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.channels.ClosedByInterruptException;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.0kc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05810kc {
    public static final ReentrantReadWriteLock A00 = new ReentrantReadWriteLock();

    public static long A00(InterfaceC05860ki interfaceC05860ki, ByteBuffer byteBuffer, long j) throws IOException {
        A01(interfaceC05860ki, byteBuffer, 4, j);
        return byteBuffer.getInt() & 4294967295L;
    }

    public static void A01(InterfaceC05860ki interfaceC05860ki, ByteBuffer byteBuffer, int i, long j) throws IOException {
        int iA6l;
        byteBuffer.position(0);
        byteBuffer.limit(i);
        while (byteBuffer.remaining() > 0 && (iA6l = interfaceC05860ki.A6l(byteBuffer, j)) != -1) {
            j += iA6l;
        }
        if (byteBuffer.remaining() > 0) {
            throw new C05840kf("ELF file truncated");
        }
        byteBuffer.position(0);
    }

    public static String[] A02(InterfaceC05860ki interfaceC05860ki) throws IOException {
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
        long jA0011 = A00(interfaceC05860ki, byteBufferAllocate, 0L);
        if (jA0011 != 1179403647) {
            throw new C05840kf(AnonymousClass000.A0U(Long.toHexString(jA0011), AnonymousClass000.A0e("file is not ELF: 0x")));
        }
        A01(interfaceC05860ki, byteBufferAllocate, 1, 4L);
        boolean z = ((short) (byteBufferAllocate.get() & 255)) == 1;
        A01(interfaceC05860ki, byteBufferAllocate, 1, 5L);
        if (((short) (byteBufferAllocate.get() & 255)) == 2) {
            byteBufferAllocate.order(ByteOrder.BIG_ENDIAN);
        }
        if (z) {
            jA00 = A00(interfaceC05860ki, byteBufferAllocate, 28L);
            A01(interfaceC05860ki, byteBufferAllocate, 2, 44L);
            s = 65535;
            jA002 = byteBufferAllocate.getShort() & 65535;
            j = 42;
        } else {
            A01(interfaceC05860ki, byteBufferAllocate, 8, 32L);
            jA00 = byteBufferAllocate.getLong();
            A01(interfaceC05860ki, byteBufferAllocate, 2, 56L);
            s = 65535;
            jA002 = byteBufferAllocate.getShort() & 65535;
            j = 54;
        }
        A01(interfaceC05860ki, byteBufferAllocate, 2, j);
        int i = byteBufferAllocate.getShort() & s;
        if (jA002 == 65535) {
            if (z) {
                jA0010 = A00(interfaceC05860ki, byteBufferAllocate, 32L) + 28;
            } else {
                A01(interfaceC05860ki, byteBufferAllocate, 8, 40L);
                jA0010 = byteBufferAllocate.getLong() + 44;
            }
            jA002 = A00(interfaceC05860ki, byteBufferAllocate, jA0010);
        }
        long j3 = jA00;
        long j4 = 0;
        while (true) {
            if (j4 >= jA002) {
                break;
            }
            if (A00(interfaceC05860ki, byteBufferAllocate, j3 + 0) == 2) {
                if (z) {
                    jA003 = A00(interfaceC05860ki, byteBufferAllocate, j3 + 4);
                } else {
                    A01(interfaceC05860ki, byteBufferAllocate, 8, j3 + 8);
                    jA003 = byteBufferAllocate.getLong();
                }
                if (jA003 != 0) {
                    long j5 = jA003;
                    long jA0012 = 0;
                    int i2 = 0;
                    do {
                        long j6 = j5 + 0;
                        if (z) {
                            jA004 = A00(interfaceC05860ki, byteBufferAllocate, j6);
                        } else {
                            A01(interfaceC05860ki, byteBufferAllocate, 8, j6);
                            jA004 = byteBufferAllocate.getLong();
                        }
                        if (jA004 == 1) {
                            if (i2 == Integer.MAX_VALUE) {
                                throw new C05840kf("malformed DT_NEEDED section");
                            }
                            i2++;
                        } else if (jA004 == 5) {
                            if (z) {
                                jA0012 = A00(interfaceC05860ki, byteBufferAllocate, j5 + 4);
                            } else {
                                A01(interfaceC05860ki, byteBufferAllocate, 8, j5 + 8);
                                jA0012 = byteBufferAllocate.getLong();
                            }
                        }
                        j2 = 16;
                        j5 += z ? 8L : 16L;
                    } while (jA004 != 0);
                    if (jA0012 == 0) {
                        throw new C05840kf("Dynamic section string-table not found");
                    }
                    int i3 = 0;
                    while (true) {
                        if (i3 >= jA002) {
                            break;
                        }
                        if (A00(interfaceC05860ki, byteBufferAllocate, jA00 + 0) == 1) {
                            if (z) {
                                jA005 = A00(interfaceC05860ki, byteBufferAllocate, jA00 + 8);
                                jA006 = A00(interfaceC05860ki, byteBufferAllocate, jA00 + 20);
                            } else {
                                A01(interfaceC05860ki, byteBufferAllocate, 8, jA00 + j2);
                                jA005 = byteBufferAllocate.getLong();
                                A01(interfaceC05860ki, byteBufferAllocate, 8, jA00 + 40);
                                jA006 = byteBufferAllocate.getLong();
                            }
                            if (jA005 <= jA0012 && jA0012 < jA006 + jA005) {
                                if (z) {
                                    jA007 = A00(interfaceC05860ki, byteBufferAllocate, jA00 + 4);
                                } else {
                                    A01(interfaceC05860ki, byteBufferAllocate, 8, jA00 + 8);
                                    jA007 = byteBufferAllocate.getLong();
                                }
                                long j7 = jA007 + (jA0012 - jA005);
                                if (j7 != 0) {
                                    String[] strArr = new String[i2];
                                    int i4 = 0;
                                    do {
                                        long j8 = jA003 + 0;
                                        if (z) {
                                            jA008 = A00(interfaceC05860ki, byteBufferAllocate, j8);
                                        } else {
                                            A01(interfaceC05860ki, byteBufferAllocate, 8, j8);
                                            jA008 = byteBufferAllocate.getLong();
                                        }
                                        if (jA008 == 1) {
                                            if (z) {
                                                jA009 = A00(interfaceC05860ki, byteBufferAllocate, jA003 + 4);
                                            } else {
                                                A01(interfaceC05860ki, byteBufferAllocate, 8, jA003 + 8);
                                                jA009 = byteBufferAllocate.getLong();
                                            }
                                            long j9 = jA009 + j7;
                                            StringBuilder sbA0b = AnonymousClass000.A0b();
                                            while (true) {
                                                long j10 = 1 + j9;
                                                A01(interfaceC05860ki, byteBufferAllocate, 1, j9);
                                                short s2 = (short) (byteBufferAllocate.get() & 255);
                                                if (s2 == 0) {
                                                    break;
                                                }
                                                sbA0b.append((char) s2);
                                                j9 = j10;
                                            }
                                            strArr[i4] = sbA0b.toString();
                                            if (i4 == Integer.MAX_VALUE) {
                                                throw new C05840kf("malformed DT_NEEDED section");
                                            }
                                            i4++;
                                        }
                                        jA003 += z ? 8L : 16L;
                                    } while (jA008 != 0);
                                    if (i4 == i2) {
                                        return strArr;
                                    }
                                    throw new C05840kf("malformed DT_NEEDED section");
                                }
                            }
                        }
                        jA00 += i;
                        i3++;
                        j2 = 16;
                    }
                    throw new C05840kf("did not find file offset of DT_STRTAB table");
                }
            } else {
                j3 += i;
                j4++;
            }
        }
        throw new C05840kf("ELF file does not contain dynamic linking information");
    }

    public static String[] A03(InterfaceC05860ki interfaceC05860ki) throws IOException {
        if (!(interfaceC05860ki instanceof C0Q9)) {
            return A02(interfaceC05860ki);
        }
        C0Q9 c0q9 = (C0Q9) interfaceC05860ki;
        int i = 0;
        while (true) {
            try {
                return A02(c0q9);
            } catch (ClosedByInterruptException e) {
                i++;
                if (i > 4) {
                    throw e;
                }
                Thread.interrupted();
                Log.e("MinElf", "retrying extract_DT_NEEDED due to ClosedByInterruptException", e);
                FileInputStream fileInputStream = new FileInputStream(c0q9.A00);
                c0q9.A01 = fileInputStream;
                c0q9.A02 = fileInputStream.getChannel();
            }
        }
    }
}
