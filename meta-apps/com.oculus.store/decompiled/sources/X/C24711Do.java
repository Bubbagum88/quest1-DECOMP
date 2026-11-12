package X;

/* renamed from: X.1Do, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24711Do extends AbstractC24771Dy {
    public static volatile C24711Do A00;

    public static C24711Do A00() {
        if (A00 == null) {
            synchronized (C24711Do.class) {
                if (A00 == null) {
                    A00 = new C24711Do(AbstractC24731Ds.get(AnonymousClass101.A00()));
                }
            }
        }
        return A00;
    }

    @Override // X.C1E5
    public final C24671Dj A4c() {
        AbstractC24731Ds abstractC24731Ds = ((C1Dv) this).A00;
        abstractC24731Ds.A7c().A00.add(this);
        return abstractC24731Ds.A7c();
    }
}
