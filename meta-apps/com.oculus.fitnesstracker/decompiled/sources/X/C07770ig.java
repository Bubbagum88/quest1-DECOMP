package X;

import java.util.Iterator;

/* renamed from: X.0ig, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07770ig implements InterfaceC07340hd {
    public final /* synthetic */ InterfaceC01550Fe A00;

    public C07770ig(InterfaceC01550Fe interfaceC01550Fe) {
        this.A00 = interfaceC01550Fe;
    }

    @Override // X.InterfaceC07340hd
    public final Iterator iterator() {
        InterfaceC01550Fe interfaceC01550Fe = this.A00;
        C12330wr c12330wr = new C12330wr();
        c12330wr.A02 = C12680xr.A01(c12330wr, c12330wr, interfaceC01550Fe);
        return c12330wr;
    }
}
