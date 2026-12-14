package X;

/* renamed from: X.1DJ, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1DJ extends C1DK implements C1DM {
    public final C1DN A00;

    @Override // X.C0eG
    public final String A06() {
        return "";
    }

    @Override // X.C0eG
    public final C0eG A01(String str) {
        if (this instanceof C1DR) {
            return (C0eG) ((C1DR) this).A00.get(str);
        }
        return null;
    }

    public C1DJ(C1DN c1dn) {
        this.A00 = c1dn;
    }
}
