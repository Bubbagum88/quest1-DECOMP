package X;

/* renamed from: X.0Qc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03180Qc implements InterfaceC06420fH {
    @Override // X.InterfaceC06420fH
    public final void A4D(Exception exc) {
        if (!(exc instanceof RuntimeException)) {
            throw new RuntimeException(exc);
        }
        throw exc;
    }
}
