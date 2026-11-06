package kotlin;

import android.database.Cursor;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1Ye, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05531Ye implements C1jc {
    public final C1Q0<C1Z0> A00;
    public final C1XZ A01;

    @Override // kotlin.C1jc
    public final List<String> A3Z(String str) {
        C1UX c1uxA0H = C04780kz.A0H("SELECT DISTINCT tag FROM worktag WHERE work_spec_id=?", str);
        C1XZ c1xz = this.A01;
        c1xz.A07();
        Cursor cursorA00 = C1XZ.A00(c1xz, c1uxA0H);
        try {
            ArrayList arrayListA0w = C04780kz.A0w(cursorA00);
            while (cursorA00.moveToNext()) {
                arrayListA0w.add(cursorA00.getString(0));
            }
            return arrayListA0w;
        } finally {
            cursorA00.close();
            c1uxA0H.A01();
        }
    }

    public C05531Ye(final C1XZ c1xz) {
        this.A01 = c1xz;
        this.A00 = new C1Q0<C1Z0>(c1xz) { // from class: X.1Zf
        };
    }
}
