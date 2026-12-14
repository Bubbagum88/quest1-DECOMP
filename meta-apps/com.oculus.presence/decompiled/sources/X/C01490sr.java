package X;

/* renamed from: X.0sr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01490sr {
    public final AbstractC01480sq A00;

    public C01490sr() {
        AbstractC01480sq abstractC01480sq = new AbstractC01480sq() { // from class: X.0f1
            @Override // X.AbstractC01480sq
            public final void destruct() {
                throw AnonymousClass000.A0Z("Cannot destroy Terminus Destructor.");
            }
        };
        this.A00 = abstractC01480sq;
        abstractC01480sq.next = new AbstractC01480sq() { // from class: X.0f1
            @Override // X.AbstractC01480sq
            public final void destruct() {
                throw AnonymousClass000.A0Z("Cannot destroy Terminus Destructor.");
            }
        };
        AbstractC01480sq abstractC01480sq2 = this.A00;
        abstractC01480sq2.next.previous = abstractC01480sq2;
    }
}
