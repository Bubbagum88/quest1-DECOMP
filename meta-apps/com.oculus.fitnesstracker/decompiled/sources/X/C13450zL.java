package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0zL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13450zL extends AbstractC13720zn implements InterfaceC13800zv {
    public final C0z0 A00;

    @Override // X.InterfaceC13800zv
    public final boolean A1h(Throwable th) {
        C0z0 c0z0 = super.A00;
        if (c0z0 == null) {
            C0U5.A07("job");
            throw null;
        }
        if (!(th instanceof CancellationException)) {
            if (!C0z0.A09(th, c0z0)) {
                return false;
            }
            if ((c0z0 instanceof C13480zO) && !((C13480zO) c0z0).A00) {
                return false;
            }
        }
        return true;
    }

    @Override // X.InterfaceC01580Fh
    public final /* bridge */ /* synthetic */ Object invoke(Object obj) {
        A0B((Throwable) obj);
        return C0UD.A00;
    }

    public C13450zL(C0z0 c0z0) {
        this.A00 = c0z0;
    }
}
