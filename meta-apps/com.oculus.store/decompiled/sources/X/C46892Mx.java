package X;

import java.util.Iterator;

/* renamed from: X.2Mx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46892Mx implements Iterable<String>, InterfaceC03720Fv {
    public final /* synthetic */ C2ND A00;

    public C46892Mx(C2ND c2nd) {
        this.A00 = c2nd;
    }

    @Override // java.lang.Iterable
    public final Iterator<String> iterator() {
        return new C12270ga(this.A00);
    }
}
