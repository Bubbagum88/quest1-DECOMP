package kotlin;

/* renamed from: X.2oJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2oJ implements C2pj {
    public final C2mY<C11082nE> A00;
    public final AbstractC10882mR A01;

    public C2oJ(final AbstractC10882mR __db) {
        this.A01 = __db;
        this.A00 = new C2mY<C11082nE>(__db) { // from class: X.2nk
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "INSERT OR IGNORE INTO `WorkName` (`name`,`work_spec_id`) VALUES (?,?)";
            }

            @Override // kotlin.C2mY
            public final /* bridge */ /* synthetic */ void bind(C2pV stmt, C11082nE value) {
                stmt.A1N(1);
                InterfaceC10602lM.A01(stmt, value.A00, 2);
            }
        };
    }
}
