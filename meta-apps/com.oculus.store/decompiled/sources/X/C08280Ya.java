package X;

import androidx.media3.common.util.Util;

/* renamed from: X.0Ya, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08280Ya implements InterfaceC08360Yi {
    public int A00;
    public int A01;
    public boolean A02;
    public boolean A03;
    public final C08430Yp A04 = new C08430Yp(32);
    public final InterfaceC08370Yj A05;

    public C08280Ya(InterfaceC08370Yj interfaceC08370Yj) {
        this.A05 = interfaceC08370Yj;
    }

    @Override // X.InterfaceC08360Yi
    public final void A2t(C08430Yp c08430Yp, int i) {
        boolean z;
        int iA08;
        if ((i & 1) != 0) {
            z = true;
            iA08 = c08430Yp.A01 + c08430Yp.A08();
        } else {
            z = false;
            iA08 = -1;
        }
        if (this.A03) {
            if (!z) {
                return;
            }
            this.A03 = false;
            c08430Yp.A0Q(iA08);
            this.A00 = 0;
        }
        while (true) {
            int iA04 = c08430Yp.A04();
            if (iA04 <= 0) {
                return;
            }
            int i2 = this.A00;
            if (i2 < 3) {
                if (i2 == 0) {
                    int iA082 = c08430Yp.A08();
                    c08430Yp.A0Q(c08430Yp.A01 - 1);
                    if (iA082 == 255) {
                        break;
                    }
                }
                int iA042 = c08430Yp.A04();
                int i3 = this.A00;
                int iMin = Math.min(iA042, 3 - i3);
                C08430Yp c08430Yp2 = this.A04;
                c08430Yp.A0T(c08430Yp2.A02, i3, iMin);
                int i4 = this.A00 + iMin;
                this.A00 = i4;
                if (i4 == 3) {
                    c08430Yp2.A0Q(0);
                    c08430Yp2.A0P(3);
                    int iA09 = AnonymousClass001.A09(c08430Yp2, 1);
                    int iA083 = c08430Yp2.A08();
                    this.A02 = AnonymousClass002.A1I(iA09 & 128);
                    int i5 = (((iA09 & 15) << 8) | iA083) + 3;
                    this.A01 = i5;
                    int length = c08430Yp2.A02.length;
                    if (length < i5) {
                        c08430Yp2.A0N(Math.min(4098, Math.max(i5, length * 2)));
                    }
                }
            } else {
                int iA03 = AnonymousClass000.A03(this.A01, i2, iA04);
                C08430Yp c08430Yp3 = this.A04;
                c08430Yp.A0T(c08430Yp3.A02, i2, iA03);
                int i6 = this.A00 + iA03;
                this.A00 = i6;
                int i7 = this.A01;
                if (i6 != i7) {
                    continue;
                } else {
                    if (this.A02) {
                        byte[] bArr = c08430Yp3.A02;
                        int i8 = -1;
                        for (int i9 = 0; i9 < i7; i9++) {
                            i8 = Util.A09[((i8 >>> 24) ^ (bArr[i9] & 255)) & 255] ^ (i8 << 8);
                        }
                        if (i8 != 0) {
                            break;
                        } else {
                            i7 -= 4;
                        }
                    }
                    c08430Yp3.A0P(i7);
                    c08430Yp3.A0Q(0);
                    this.A05.A2s(c08430Yp3);
                    this.A00 = 0;
                }
            }
        }
        this.A03 = true;
    }

    @Override // X.InterfaceC08360Yi
    public final void AB5(C0R9 c0r9, InterfaceC08890aI interfaceC08890aI, C08150Xn c08150Xn) {
        this.A05.AB5(c0r9, interfaceC08890aI, c08150Xn);
        this.A03 = true;
    }

    @Override // X.InterfaceC08360Yi
    public final void ALG() {
        this.A03 = true;
    }
}
