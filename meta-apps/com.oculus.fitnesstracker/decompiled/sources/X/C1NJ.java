package X;

import android.database.Cursor;
import com.facebook.redex.IDxIAdapterShape1S0100000_1;
import com.facebook.redex.IDxLStatementShape2S0100000_1;

/* renamed from: X.1NJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1NJ implements C1NL {
    public final C1Me A00;
    public final C1NK A01;
    public final C1N9 A02;

    @Override // X.C1NL
    public final C1NI A3n(final String workSpecId) {
        C1LR A0R = C06910gm.A0R("SELECT `SystemIdInfo`.`work_spec_id` AS `work_spec_id`, `SystemIdInfo`.`system_id` AS `system_id` FROM SystemIdInfo WHERE work_spec_id=?", workSpecId);
        C1Me c1Me = this.A00;
        c1Me.A01();
        Cursor A00 = C1Ms.A00(c1Me, A0R, false);
        try {
            return A00.moveToFirst() ? new C1NI(A00.getString(AnonymousClass172.A01(A00, "work_spec_id")), A00.getInt(AnonymousClass172.A01(A00, "system_id"))) : null;
        } finally {
            A00.close();
            A0R.A01();
        }
    }

    @Override // X.C1NL
    public final void A4X(final C1NI systemIdInfo) {
        C1Me c1Me = this.A00;
        c1Me.A01();
        c1Me.A02();
        try {
            this.A01.A04(systemIdInfo);
            c1Me.A04();
        } finally {
            c1Me.A03();
        }
    }

    @Override // X.C1NL
    public final void A75(final String workSpecId) {
        C1Me c1Me = this.A00;
        c1Me.A01();
        C1N9 c1n9 = this.A02;
        C1NU A00 = c1n9.A00();
        C1LS.A00(A00, workSpecId, 1);
        c1Me.A02();
        try {
            C1MX.A00(c1Me, A00);
        } finally {
            c1Me.A03();
            c1n9.A02(A00);
        }
    }

    public C1NJ(C1Me __db) {
        this.A00 = __db;
        this.A01 = new IDxIAdapterShape1S0100000_1(__db, this, 2);
        this.A02 = new IDxLStatementShape2S0100000_1(__db, this, 0);
    }
}
