package kotlin;

import java.io.IOException;

/* renamed from: X.0BW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BW extends C0fQ {
    public static final String __redex_internal_original_name = "RealCall$AsyncCall";
    public final InterfaceC04300eV A00;
    public final /* synthetic */ C0BV A01;

    /* JADX WARN: Illegal instructions before constructor call */
    public C0BW(InterfaceC04300eV interfaceC04300eV, C0BV c0bv) {
        this.A01 = c0bv;
        Object[] objArrA08 = AnonymousClass001.A08();
        objArrA08[0] = c0bv.A00();
        super("OkHttp %s", objArrA08);
        this.A00 = interfaceC04300eV;
    }

    @Override // kotlin.C0fQ
    public final void A00() {
        C0BV c0bv;
        try {
            try {
                c0bv = this.A01;
                C04660fM c04660fMA01 = c0bv.A01();
                C0BK c0bk = c0bv.A03;
                try {
                    if (c0bk.A04) {
                        this.A00.onFailure(c0bv, AnonymousClass000.A0E("Canceled"));
                    } else {
                        this.A00.onResponse(c0bv, c04660fMA01);
                    }
                } catch (IOException e) {
                    C04950gN.A00.A04(AnonymousClass000.A0U(C003303x.A0B(c0bk.A04 ? "canceled " : "", "call", " to ", c0bv.A00()), AnonymousClass000.A0e("Callback failure for ")), e, 4);
                }
            } catch (IOException e2) {
                InterfaceC04300eV interfaceC04300eV = this.A00;
                c0bv = this.A01;
                interfaceC04300eV.onFailure(c0bv, e2);
            }
            C04410eh c04410eh = c0bv.A01.A0I;
            C04410eh.A01(this, c04410eh.A02, c04410eh, true);
        } catch (Throwable th) {
            C04410eh c04410eh2 = this.A01.A01.A0I;
            C04410eh.A01(this, c04410eh2.A02, c04410eh2, true);
            throw th;
        }
    }
}
