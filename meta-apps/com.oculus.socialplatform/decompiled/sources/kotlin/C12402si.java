package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.InputStream;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2si, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12402si {
    public static C12402si A02;
    public int A00;
    public final InterfaceC12322sY A01;

    public static C12572t4 A00(InputStream inputStream) {
        C12402si c12402si;
        int i;
        int i2;
        C12572t4 c12572t4;
        boolean A00;
        boolean A002;
        try {
            synchronized (C12402si.class) {
                try {
                    c12402si = A02;
                    if (c12402si == null) {
                        c12402si = new C12402si();
                        A02 = c12402si;
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
            int i3 = c12402si.A00;
            byte[] bArr = new byte[i3];
            C1Gc.A1V(i3 >= i3);
            if (inputStream.markSupported()) {
                try {
                    inputStream.mark(i3);
                    if (i3 < 0) {
                        throw new IndexOutOfBoundsException("len is negative");
                    }
                    i = 0;
                    while (i < i3) {
                        int read = inputStream.read(bArr, i, i3 - i);
                        if (read == -1) {
                            break;
                        }
                        i += read;
                    }
                    inputStream.reset();
                } catch (Throwable th2) {
                    inputStream.reset();
                    throw th2;
                }
            } else {
                if (i3 < 0) {
                    throw new IndexOutOfBoundsException("len is negative");
                }
                i = 0;
                while (i < i3) {
                    int read2 = inputStream.read(bArr, i, i3 - i);
                    if (read2 == -1) {
                        break;
                    }
                    i += read2;
                }
            }
            if (i >= 20 && (A00 = C12312sX.A00(bArr, 0, C12312sX.A03)) && C12312sX.A00(bArr, 8, C12312sX.A02)) {
                C1Gc.A1V(A00);
                if (C12312sX.A00(bArr, 12, C12312sX.A06)) {
                    c12572t4 = C12442sm.A0B;
                } else if (C12312sX.A00(bArr, 12, C12312sX.A04)) {
                    c12572t4 = C12442sm.A0A;
                } else if (i < 21 || !(A002 = C12312sX.A00(bArr, 12, C12312sX.A05))) {
                    c12572t4 = C12572t4.A01;
                } else {
                    byte b = bArr[20];
                    c12572t4 = (A002 && AnonymousClass001.A1S(b & 2, 2)) ? C12442sm.A07 : (A002 && AnonymousClass001.A1S(b & 16, 16)) ? C12442sm.A09 : C12442sm.A08;
                }
            } else {
                byte[] bArr2 = InterfaceC12322sY.A08;
                if (i < bArr2.length || !InterfaceC12322sY.A00(bArr, bArr2)) {
                    byte[] bArr3 = InterfaceC12322sY.A09;
                    if (i >= bArr3.length && InterfaceC12322sY.A00(bArr, bArr3)) {
                        c12572t4 = C12442sm.A06;
                    } else if (i < 6 || !(InterfaceC12322sY.A00(bArr, InterfaceC12322sY.A04) || InterfaceC12322sY.A00(bArr, InterfaceC12322sY.A05))) {
                        byte[] bArr4 = InterfaceC12322sY.A01;
                        if (i < bArr4.length || !InterfaceC12322sY.A00(bArr, bArr4)) {
                            byte[] bArr5 = InterfaceC12322sY.A07;
                            if (i < bArr5.length || !InterfaceC12322sY.A00(bArr, bArr5)) {
                                if (i < 12) {
                                    if (i >= 4) {
                                    }
                                    c12572t4 = C12572t4.A01;
                                } else if (bArr[3] >= 8) {
                                    byte[] bArr6 = InterfaceC12322sY.A06;
                                    int length = bArr6.length;
                                    if (length + 4 <= i3) {
                                        int i4 = 0;
                                        while (true) {
                                            if (i4 >= length) {
                                                loop2: for (byte[] bArr7 : InterfaceC12322sY.A0A) {
                                                    int length2 = bArr7.length;
                                                    if (length2 + 8 <= i3) {
                                                        while (i2 < length2) {
                                                            i2 = bArr[i2 + 8] == bArr7[i2] ? i2 + 1 : 0;
                                                        }
                                                        c12572t4 = C12442sm.A03;
                                                        break loop2;
                                                    }
                                                }
                                            } else {
                                                if (bArr[i4 + 4] != bArr6[i4]) {
                                                    break;
                                                }
                                                i4++;
                                            }
                                        }
                                    }
                                }
                                if (InterfaceC12322sY.A00(bArr, InterfaceC12322sY.A02) || InterfaceC12322sY.A00(bArr, InterfaceC12322sY.A03)) {
                                    c12572t4 = C12442sm.A01;
                                }
                                c12572t4 = C12572t4.A01;
                            } else {
                                c12572t4 = C12442sm.A04;
                            }
                        } else {
                            c12572t4 = C12442sm.A00;
                        }
                    } else {
                        c12572t4 = C12442sm.A02;
                    }
                } else {
                    c12572t4 = C12442sm.A05;
                }
            }
            C12572t4 c12572t42 = C12572t4.A01;
            return c12572t4 == c12572t42 ? c12572t42 : c12572t4;
        } catch (IOException e) {
            C02480Nt.A00(e);
            throw null;
        }
    }

    public C12402si() {
        InterfaceC12322sY interfaceC12322sY = new InterfaceC12322sY();
        this.A01 = interfaceC12322sY;
        this.A00 = interfaceC12322sY.A00;
    }
}
