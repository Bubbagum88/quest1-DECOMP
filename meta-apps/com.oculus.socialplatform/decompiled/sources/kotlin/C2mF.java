package kotlin;

import android.database.Cursor;
import android.os.CancellationSignal;

/* renamed from: X.2mF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mF implements C2mE {
    public final AbstractC10882mR A00;
    public final C2mY<C2n8> A01;
    public final AbstractC11132nV A02;

    @Override // kotlin.C2mE
    public final C2n8 A4U(final String workSpecId) {
        C2lW A0P = C1Gc.A0P("SELECT `SystemIdInfo`.`work_spec_id` AS `work_spec_id`, `SystemIdInfo`.`system_id` AS `system_id` FROM SystemIdInfo WHERE work_spec_id=?", workSpecId);
        AbstractC10882mR abstractC10882mR = this.A00;
        abstractC10882mR.assertNotSuspendingTransaction();
        Cursor query = abstractC10882mR.query(A0P, (CancellationSignal) null);
        try {
            return query.moveToFirst() ? new C2n8(query.getString(C10722ld.A00(query, "work_spec_id")), query.getInt(C10722ld.A00(query, "system_id"))) : null;
        } finally {
            query.close();
            A0P.A01();
        }
    }

    @Override // kotlin.C2mE
    public final void A55(final C2n8 systemIdInfo) {
        AbstractC10882mR abstractC10882mR = this.A00;
        abstractC10882mR.assertNotSuspendingTransaction();
        abstractC10882mR.beginTransaction();
        try {
            this.A01.insert((C2mY<C2n8>) systemIdInfo);
            abstractC10882mR.setTransactionSuccessful();
        } finally {
            abstractC10882mR.endTransaction();
        }
    }

    @Override // kotlin.C2mE
    public final void A7y(final String workSpecId) {
        AbstractC10882mR abstractC10882mR = this.A00;
        abstractC10882mR.assertNotSuspendingTransaction();
        AbstractC11132nV abstractC11132nV = this.A02;
        C2pV acquire = abstractC11132nV.acquire();
        InterfaceC10602lM.A01(acquire, workSpecId, 1);
        abstractC10882mR.beginTransaction();
        try {
            AbstractC10882mR.A02(abstractC10882mR, acquire);
        } finally {
            abstractC10882mR.endTransaction();
            abstractC11132nV.release(acquire);
        }
    }

    public C2mF(final AbstractC10882mR __db) {
        this.A00 = __db;
        this.A01 = new C2mY<C2n8>(__db) { // from class: X.2nI
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "INSERT OR REPLACE INTO `SystemIdInfo` (`work_spec_id`,`system_id`) VALUES (?,?)";
            }

            @Override // kotlin.C2mY
            public final /* bridge */ /* synthetic */ void bind(C2pV stmt, C2n8 value) {
                InterfaceC10602lM.A01(stmt, value.A01, 1);
                stmt.A1M(2, r5.A00);
            }
        };
        this.A02 = new AbstractC11132nV(__db) { // from class: X.2oV
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "DELETE FROM SystemIdInfo where work_spec_id=?";
            }
        };
    }
}
