package X;

import java.util.Map;

/* renamed from: X.13N, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C13N implements InterfaceC147113y {
    public final InterfaceC147113y A00;
    public final String A01;
    public final String A02;
    public final Map A03 = AnonymousClass000.A0j();

    public final synchronized void A00(C13M c13m, Object obj) {
        Map map = this.A03;
        if (map.get(obj) == c13m) {
            map.remove(obj);
        }
    }

    public C13N(InterfaceC147113y interfaceC147113y, String str, String str2) {
        this.A00 = interfaceC147113y;
        this.A02 = str;
        this.A01 = str2;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0042 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0083 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // X.InterfaceC147113y
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A6l(X.AnonymousClass124 r11, X.C13L r12) {
        /*
            Method dump skipped, instructions count: 220
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C13N.A6l(X.124, X.13L):void");
    }
}
