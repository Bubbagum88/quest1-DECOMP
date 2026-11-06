package X;

/* renamed from: X.1fs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31871fs implements InterfaceC32451gr {
    public final boolean A00;

    public C31871fs(boolean z) {
        this.A00 = z;
    }

    @Override // X.InterfaceC32451gr
    public final C32551h1 A80() {
        return null;
    }

    @Override // X.InterfaceC32451gr
    public final boolean isActive() {
        return this.A00;
    }

    public final String toString() {
        return AbstractC10410d4.A0H("Empty{", this.A00 ? "Active" : "New", '}');
    }
}
