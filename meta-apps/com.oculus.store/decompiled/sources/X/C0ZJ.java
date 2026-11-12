package X;

import java.io.EOFException;
import java.io.InterruptedIOException;

/* renamed from: X.0ZJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZJ {
    public int A00;
    public boolean A01;
    public final C08430Yp A02;
    public final C08500Yw A03 = new C08500Yw();

    public C0ZJ() {
        C08430Yp c08430Yp = new C08430Yp();
        c08430Yp.A02 = new byte[65025];
        c08430Yp.A00 = 0;
        this.A02 = c08430Yp;
        this.A00 = -1;
    }

    public final boolean A00(InterfaceC08860aF interfaceC08860aF) throws InterruptedIOException {
        C08500Yw c08500Yw;
        int i;
        int i2;
        C0PR.A04(AnonymousClass000.A1V(interfaceC08860aF));
        if (this.A01) {
            this.A01 = false;
            this.A02.A0O(0);
        }
        while (!this.A01) {
            int i3 = this.A00;
            if (i3 < 0) {
                C08500Yw c08500Yw2 = this.A03;
                if (c08500Yw2.A00(interfaceC08860aF, -1L) && c08500Yw2.A01(interfaceC08860aF, true)) {
                    int i4 = c08500Yw2.A01;
                    if ((c08500Yw2.A03 & 1) == 1 && this.A02.A00 == 0) {
                        int i5 = 0;
                        i3 = 0;
                        do {
                            int i6 = i3;
                            if (i3 >= c08500Yw2.A02) {
                                break;
                            }
                            i3++;
                            i2 = c08500Yw2.A05[i6];
                            i5 += i2;
                        } while (i2 == 255);
                        i4 += i5;
                    } else {
                        i3 = 0;
                    }
                    try {
                        ((C0QG) interfaceC08860aF).AMs(i4, false);
                        this.A00 = i3;
                    } catch (EOFException unused) {
                    }
                }
                return false;
            }
            int i7 = 0;
            int i8 = 0;
            do {
                int i9 = i8 + i3;
                c08500Yw = this.A03;
                if (i9 >= c08500Yw.A02) {
                    break;
                }
                int i10 = i8;
                i8++;
                i = c08500Yw.A05[i10 + i3];
                i7 += i;
            } while (i == 255);
            int i11 = i3 + i8;
            if (i7 > 0) {
                C08430Yp c08430Yp = this.A02;
                c08430Yp.A0N(c08430Yp.A00 + i7);
                interfaceC08860aF.readFully(c08430Yp.A02, c08430Yp.A00, i7);
                c08430Yp.A0P(c08430Yp.A00 + i7);
                this.A01 = AnonymousClass002.A1N(c08500Yw.A05[i11 - 1], 255);
            }
            if (i11 == c08500Yw.A02) {
                i11 = -1;
            }
            this.A00 = i11;
        }
        return true;
    }
}
