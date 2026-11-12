package kotlin;

import android.database.sqlite.SQLiteDatabase;
import android.util.Log;

/* renamed from: X.1Xm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC05421Xm {
    public final int A00;

    public static void A01(String str) {
        if (str.equalsIgnoreCase(":memory:") || str.trim().length() == 0) {
            return;
        }
        Log.w("SupportSQLite", AnonymousClass008.A06("deleting the database file: ", str));
        try {
            SQLiteDatabase.deleteDatabase(C04790l0.A0d(str));
        } catch (Exception e) {
            Log.w("SupportSQLite", "delete failed: ", e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:133:0x02b3 A[EDGE_INSN: B:230:0x02b3->B:133:0x02b3 BREAK  A[LOOP:3: B:13:0x0036->B:27:0x0069], EDGE_INSN: B:231:0x02b3->B:133:0x02b3 BREAK  A[LOOP:3: B:13:0x0036->B:27:0x0069, LOOP_LABEL: LOOP:3: B:13:0x0036->B:27:0x0069]] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:230:0x02b3 A[EDGE_INSN: B:230:0x02b3->B:133:0x02b3 BREAK  A[LOOP:3: B:13:0x0036->B:27:0x0069], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(@androidx.annotation.NonNull kotlin.C1Xg r19, int r20, int r21) throws android.database.SQLException {
        /*
            Method dump skipped, instructions count: 983
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC05421Xm.A02(X.1Xg, int, int):void");
    }

    public AbstractC05421Xm(int i) {
        this.A00 = i;
    }
}
