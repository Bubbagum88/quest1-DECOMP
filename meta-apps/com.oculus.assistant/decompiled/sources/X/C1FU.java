package X;

/* renamed from: X.1FU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1FU {
    public final C1FR A00;

    public C1FU() {
        C1FR c1fr = new C1FR() { // from class: X.1FV
            @Override // X.C1FR
            public final void destruct() {
                throw AnonymousClass000.A0A("Cannot destroy Terminus Destructor.");
            }
        };
        this.A00 = c1fr;
        C1FR c1fr2 = new C1FR() { // from class: X.1FV
            @Override // X.C1FR
            public final void destruct() {
                throw AnonymousClass000.A0A("Cannot destroy Terminus Destructor.");
            }
        };
        c1fr.A00 = c1fr2;
        c1fr2.A01 = c1fr;
    }
}
