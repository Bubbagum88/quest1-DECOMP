package kotlin;

import android.database.Cursor;
import android.os.CancellationSignal;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2mx, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mx implements C2p0 {
    public final C2mY<C2n9> A00;
    public final AbstractC10882mR A01;

    @Override // kotlin.C2p0
    public final List<String> A3C(final String id) {
        C2lW A0P = C1Gc.A0P("SELECT work_spec_id FROM dependency WHERE prerequisite_id=?", id);
        AbstractC10882mR abstractC10882mR = this.A01;
        abstractC10882mR.assertNotSuspendingTransaction();
        Cursor query = abstractC10882mR.query(A0P, (CancellationSignal) null);
        try {
            ArrayList A0n = AnonymousClass001.A0n(query.getCount());
            while (query.moveToNext()) {
                A0n.add(query.getString(0));
            }
            return A0n;
        } finally {
            query.close();
            A0P.A01();
        }
    }

    public C2mx(final AbstractC10882mR __db) {
        this.A01 = __db;
        this.A00 = new C2mY<C2n9>(__db) { // from class: X.2nN
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "INSERT OR IGNORE INTO `Dependency` (`work_spec_id`,`prerequisite_id`) VALUES (?,?)";
            }

            @Override // kotlin.C2mY
            public final /* bridge */ /* synthetic */ void bind(C2pV stmt, C2n9 value) {
                C2n9 c2n9 = value;
                InterfaceC10602lM.A01(stmt, c2n9.A01, 1);
                InterfaceC10602lM.A01(stmt, c2n9.A00, 2);
            }
        };
    }
}
