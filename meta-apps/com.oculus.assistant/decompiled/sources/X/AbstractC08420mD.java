package X;

/* renamed from: X.0mD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC08420mD implements InterfaceC010608g {
    public final void A00(Throwable th) {
        if (this instanceof C0gU) {
            ((C0gU) this).A00.A08();
            return;
        }
        if (this instanceof C06460gg) {
            ((C06460gg) this).A00.A08();
            return;
        }
        if (this instanceof C0kV) {
            ((C0kV) this).A00.A3d(th);
            return;
        }
        if (this instanceof C07610ka) {
            ((C07610ka) this).A00.A1q();
            return;
        }
        C07690ki c07690ki = (C07690ki) this;
        if (th != null) {
            c07690ki.A00.cancel(false);
        }
    }
}
