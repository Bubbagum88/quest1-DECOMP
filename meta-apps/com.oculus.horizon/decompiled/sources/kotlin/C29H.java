package kotlin;

import android.database.sqlite.SQLiteDatabase;
import android.util.Log;

/* renamed from: X.29H, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C29H {
    public final int A00;

    public static void A01(String str) {
        if (str.equalsIgnoreCase(":memory:") || str.trim().length() == 0) {
            return;
        }
        Log.w("SupportSQLite", C003303x.A02("deleting the database file: ", str));
        try {
            SQLiteDatabase.deleteDatabase(AnonymousClass000.A0D(str));
        } catch (Exception e) {
            Log.w("SupportSQLite", "delete failed: ", e);
        }
    }

    public C29H(int i) {
        this.A00 = i;
    }

    /* JADX WARN: Removed duplicated region for block: B:133:0x02a3 A[EDGE_INSN: B:237:0x02a3->B:133:0x02a3 BREAK  A[LOOP:3: B:13:0x0036->B:27:0x0069], EDGE_INSN: B:238:0x02a3->B:133:0x02a3 BREAK  A[LOOP:3: B:13:0x0036->B:27:0x0069, LOOP_LABEL: LOOP:3: B:13:0x0036->B:27:0x0069]] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:237:0x02a3 A[EDGE_INSN: B:237:0x02a3->B:133:0x02a3 BREAK  A[LOOP:3: B:13:0x0036->B:27:0x0069], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(@androidx.annotation.NonNull kotlin.C29C r19, int r20, int r21) throws android.database.SQLException {
        /*
            Method dump skipped, instructions count: 1017
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C29H.A02(X.29C, int, int):void");
    }
}
