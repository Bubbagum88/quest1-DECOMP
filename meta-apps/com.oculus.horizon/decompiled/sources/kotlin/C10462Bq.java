package kotlin;

import android.database.Cursor;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2Bq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10462Bq implements C2DZ {
    public final C23o<C2C4> A00;
    public final AnonymousClass295 A01;

    @Override // kotlin.C2DZ
    public final List<String> A2n(String str) {
        C23n c23nA0M = C08520qb.A0M("SELECT work_spec_id FROM dependency WHERE prerequisite_id=?", str);
        AnonymousClass295 anonymousClass295 = this.A01;
        anonymousClass295.A06();
        Cursor cursorA00 = AnonymousClass295.A00(anonymousClass295, c23nA0M);
        try {
            ArrayList arrayListA0p = C08520qb.A0p(cursorA00);
            while (cursorA00.moveToNext()) {
                arrayListA0p.add(cursorA00.getString(0));
            }
            return arrayListA0p;
        } finally {
            cursorA00.close();
            c23nA0M.A01();
        }
    }

    public C10462Bq(final AnonymousClass295 anonymousClass295) {
        this.A01 = anonymousClass295;
        this.A00 = new C23o<C2C4>(anonymousClass295) { // from class: X.2CQ
        };
    }
}
