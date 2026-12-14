package X;

import java.util.Iterator;

/* renamed from: X.08A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08A implements C0Kh {
    public final /* synthetic */ C08Z A00;

    public C08A(C08Z c08z) {
        this.A00 = c08z;
    }

    @Override // X.C0Kh
    public final Iterator iterator() {
        C08Z c08z = this.A00;
        C08B c08b = new C08B();
        c08b.A03 = C0Jl.A00(c08b, c08b, c08z);
        return c08b;
    }
}
