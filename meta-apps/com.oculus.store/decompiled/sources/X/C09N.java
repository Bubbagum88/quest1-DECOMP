package X;

import androidx.media3.extractor.mkv.MatroskaExtractor;

/* renamed from: X.09N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09N extends AnonymousClass098 {
    @Override // X.InterfaceC02950Cs
    public final C0KP[] A3M() {
        C0KP c0z2;
        C0KN c0kn;
        if (this.A04) {
            c0kn = new C0KN(new C0Z0(), null, this.A01);
            c0z2 = new C0Z2();
        } else {
            if (!this.A03) {
                return new C0KP[]{new C0KN(new C0Z0(), null, this.A01)};
            }
            C0KP[] c0kpArrA3M = C0Z3.A0Y.A3M();
            c0z2 = (c0kpArrA3M == null || c0kpArrA3M.length <= 0) ? new C0Z2() : c0kpArrA3M[0];
            boolean z = this.A02;
            C0Z0 c0z0 = new C0Z0();
            C0M9 c0m9 = this.A01;
            if (!z) {
                return new C0KP[]{new C0KN(c0z0, null, c0m9), c0z2};
            }
            c0kn = new C0KN(c0z0, null, c0m9);
        }
        return new C0KP[]{c0kn, c0z2, new MatroskaExtractor()};
    }
}
