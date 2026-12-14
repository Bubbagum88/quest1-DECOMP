package kotlin;

/* renamed from: X.2nu, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2nu implements C2pS {
    public final C2mY<C11072nD> A00;
    public final AbstractC10882mR A01;
    public final AbstractC11132nV A02;
    public final AbstractC11132nV A03;

    public C2nu(final AbstractC10882mR __db) {
        this.A01 = __db;
        this.A00 = new C2mY<C11072nD>(__db) { // from class: X.2nH
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "INSERT OR REPLACE INTO `WorkProgress` (`work_spec_id`,`progress`) VALUES (?,?)";
            }

            @Override // kotlin.C2mY
            public final /* bridge */ /* synthetic */ void bind(C2pV stmt, C11072nD value) {
                C11072nD c11072nD = value;
                InterfaceC10602lM.A01(stmt, c11072nD.A01, 1);
                byte[] A01 = C08842Pw.A01(c11072nD.A00);
                if (A01 == null) {
                    stmt.A1N(2);
                } else {
                    stmt.A1K(2, A01);
                }
            }
        };
        this.A02 = new AbstractC11132nV(__db) { // from class: X.2oW
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "DELETE from WorkProgress where work_spec_id=?";
            }
        };
        this.A03 = new AbstractC11132nV(__db) { // from class: X.2oX
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "DELETE FROM WorkProgress";
            }
        };
    }
}
