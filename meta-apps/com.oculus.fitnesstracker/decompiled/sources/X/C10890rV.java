package X;

import android.content.res.Resources;
import java.util.concurrent.Executor;

/* renamed from: X.0rV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10890rV extends AbstractC10880rU {
    public InterfaceC146613t A00;
    public C0GA A01;
    public InterfaceC11080rp A02;
    public C143512l A03;
    public C143512l A04;
    public final C08920no A05;
    public final InterfaceC141811t A06;
    public final Resources A07;

    public C10890rV(Resources resources, C10610qs c10610qs, InterfaceC141811t interfaceC141811t, Executor executor) {
        super(c10610qs, executor);
        this.A07 = resources;
        this.A05 = new C08920no(resources);
        this.A06 = interfaceC141811t;
    }

    @Override // X.AbstractC10880rU
    public final String toString() {
        C0G5 A00 = C0G6.A00(this);
        C0G5.A00(A00, super.toString(), "super");
        C0G5.A00(A00, this.A01, "dataSourceSupplier");
        return A00.toString();
    }

    @Override // X.AbstractC10880rU, X.InterfaceC08900nm
    public final void A7Y(InterfaceC08870nj interfaceC08870nj) {
        super.A7Y(interfaceC08870nj);
    }
}
