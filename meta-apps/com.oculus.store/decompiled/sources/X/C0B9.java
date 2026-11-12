package X;

import java.util.List;

/* renamed from: X.0B9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B9 implements InterfaceC02550Bd {
    public C0M9 A01 = C0M9.A00;
    public boolean A03 = false;
    public int A00 = 0;
    public boolean A02 = false;

    @Override // X.InterfaceC02550Bd
    public final C04680Jt A3T(C0SU c0su, C0M7 c0m7, List list, int i, boolean z) {
        C0KP c0kn;
        C0KP c0z1;
        if (this.A03) {
            if (this.A02 && C07Q.A03(C07O.A2h) && C07Q.A03(C07O.A1i)) {
                String str = c0su.A0X;
                if (!C0S4.A0A(str) && !C0S4.A09(str)) {
                    int i2 = this.A00;
                    int i3 = (i2 & 1) != 0 ? 64 : 0;
                    if ((i2 & 2) != 0) {
                        i3 |= 128;
                    }
                    if (z) {
                        i3 |= 4;
                    }
                    final C0Z1 c0z12 = new C0Z1(null, c0m7, C0S2.A00, list, i3 | 32);
                    final C0M9 c0m9 = this.A01;
                    c0kn = new C0KO(c0z12, c0m9) { // from class: X.0KR
                        public final C0M9 A00;

                        {
                            this.A00 = c0m9;
                        }

                        @Override // X.C0KO, X.C0KP
                        public final void AB7(InterfaceC08890aI interfaceC08890aI) {
                            super.AB7(new C0M5(interfaceC08890aI, this.A00));
                        }
                    };
                }
            }
            int i4 = this.A00;
            String str2 = c0su.A0X;
            if (C0S4.A0A(str2)) {
                return null;
            }
            if (C0S4.A09(str2)) {
                try {
                    c0z1 = (C0KP) AnonymousClass003.A0T(Class.forName("androidx.media3.extractor.mkv.MatroskaExtractor"));
                } catch (Exception e) {
                    throw AnonymousClass000.A0f(e);
                }
            } else {
                int i5 = z ? 4 : 0;
                int i6 = (i4 & 1) != 0 ? 64 : 0;
                if ((i4 & 2) != 0) {
                    i6 |= 128;
                }
                c0z1 = new C0Z1(null, c0m7, C0S2.A00, list, i5 | i6 | 32);
            }
            return new C04680Jt(c0su, c0z1, i);
        }
        String str3 = c0su.A0X;
        if (C0S4.A0A(str3)) {
            return null;
        }
        if (C0S4.A09(str3)) {
            try {
                c0kn = (C0KP) AnonymousClass003.A0T(Class.forName("androidx.media3.extractor.mkv.MatroskaExtractor"));
            } catch (Exception e2) {
                throw AnonymousClass000.A0f(e2);
            }
        } else {
            int i7 = z ? 4 : 0;
            C0M9 c0m92 = this.A01;
            C0Z2 c0z2 = new C0Z2(c0m7, list, i7);
            c0kn = C07Q.A03(C07O.A26) ? new C0KN(c0z2, c0m7, c0m92) : c0z2;
        }
        return new C04680Jt(c0su, c0kn, i);
    }
}
