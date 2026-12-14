package kotlin;

import android.database.Cursor;
import android.os.CancellationSignal;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2mw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11032mw implements C2p1 {
    public final C2mY<C11062nA> A00;
    public final AbstractC10882mR A01;

    @Override // kotlin.C2p1
    public final List<String> A4W(final String id) {
        C2lW A0P = C1Gc.A0P("SELECT DISTINCT tag FROM worktag WHERE work_spec_id=?", id);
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

    public C11032mw(final AbstractC10882mR __db) {
        this.A01 = __db;
        this.A00 = new C2mY<C11062nA>(__db) { // from class: X.2nO
            @Override // kotlin.AbstractC11132nV
            public final String createQuery() {
                return "INSERT OR IGNORE INTO `WorkTag` (`tag`,`work_spec_id`) VALUES (?,?)";
            }

            @Override // kotlin.C2mY
            public final /* bridge */ /* synthetic */ void bind(C2pV stmt, C11062nA value) {
                C11062nA c11062nA = value;
                InterfaceC10602lM.A01(stmt, c11062nA.A00, 1);
                InterfaceC10602lM.A01(stmt, c11062nA.A01, 2);
            }
        };
    }
}
