package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Z3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Z3 implements InterfaceC06501ek {
    public final C0VV<C1iZ> A00 = new C0VV<>();
    public final C1ew<C1kv> A01 = new C1ew<>();

    public final void A00(@NonNull C1iZ c1iZ) {
        boolean zA1K;
        C0VV<C1iZ> c0vv = this.A00;
        synchronized (c0vv.A04) {
            zA1K = AnonymousClass000.A1K(c0vv.A06, C0E4.A08);
            c0vv.A06 = c1iZ;
        }
        if (zA1K) {
            C0WZ.A00().A02(c0vv.A05);
        }
        if (c1iZ instanceof C1kv) {
            this.A01.A07(c1iZ);
        } else if (c1iZ instanceof C1ia) {
            this.A01.A08(((C1ia) c1iZ).A00);
        }
    }

    public C1Z3() {
        A00(InterfaceC06501ek.A00);
    }
}
