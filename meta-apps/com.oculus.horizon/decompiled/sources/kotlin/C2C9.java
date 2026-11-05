package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2C9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2C9 implements InterfaceC10602Ci {
    public final C06880n2<C2DU> A00 = new C06880n2<>();
    public final C102828u<C2EB> A01 = new C102828u<>();

    public final void A00(@NonNull C2DU c2du) {
        boolean zA1Y;
        C06880n2<C2DU> c06880n2 = this.A00;
        synchronized (c06880n2.A06) {
            zA1Y = AnonymousClass000.A1Y(c06880n2.A08, C0EN.A0A);
            c06880n2.A08 = c2du;
        }
        if (zA1Y) {
            C05970ku.A00().A02(c06880n2.A07);
        }
        if (c2du instanceof C2EB) {
            this.A01.A06(c2du);
        } else if (c2du instanceof C2DV) {
            this.A01.A07(((C2DV) c2du).A00);
        }
    }

    public C2C9() {
        A00(InterfaceC10602Ci.A00);
    }
}
