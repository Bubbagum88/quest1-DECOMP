package X;

/* renamed from: X.1Kj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25641Kj extends AbstractC25571Kb {
    public final InterfaceC25661Kl A00;

    public C25641Kj(InterfaceC25661Kl interfaceC25661Kl) {
        this.A00 = interfaceC25661Kl;
    }

    public final boolean equals(Object obj) {
        return obj == this || ((obj instanceof C25641Kj) && ((C25641Kj) obj).A00.equals(this.A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
