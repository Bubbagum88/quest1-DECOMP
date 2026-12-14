package X;

import android.database.Cursor;
import com.facebook.redex.IDxIAdapterShape1S0100000_1;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1NZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1NZ implements C1VJ {
    public final C1NK A00;
    public final C1Me A01;

    @Override // X.C1VJ
    public final List A2q(final String id) {
        C1LR A0R = C06910gm.A0R("SELECT work_spec_id FROM dependency WHERE prerequisite_id=?", id);
        C1Me c1Me = this.A01;
        c1Me.A01();
        Cursor A00 = C1Ms.A00(c1Me, A0R, false);
        try {
            ArrayList A0x = C06910gm.A0x(A00);
            while (A00.moveToNext()) {
                C06920gn.A0i(A00, A0x);
            }
            return A0x;
        } finally {
            A00.close();
            A0R.A01();
        }
    }

    public C1NZ(C1Me __db) {
        this.A01 = __db;
        this.A00 = new IDxIAdapterShape1S0100000_1(__db, this, 0);
    }
}
