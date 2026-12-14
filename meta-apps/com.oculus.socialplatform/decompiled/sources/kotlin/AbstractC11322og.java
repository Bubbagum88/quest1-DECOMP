package kotlin;

import android.database.sqlite.SQLiteDatabase;
import android.util.Log;

/* renamed from: X.2og, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11322og {
    public final int A00;

    public static void A01(String str) {
        if (str.equalsIgnoreCase(":memory:") || str.trim().length() == 0) {
            return;
        }
        Log.w("SupportSQLite", C03K.A05("deleting the database file: ", str));
        try {
            SQLiteDatabase.deleteDatabase(C1Ge.A0X(str));
        } catch (Exception e) {
            Log.w("SupportSQLite", "delete failed: ", e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:122:0x01ce A[EDGE_INSN: B:122:0x01ce->B:126:0x01ce BREAK  A[LOOP:1: B:92:0x016c->B:109:0x019f], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x017f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(@androidx.annotation.NonNull kotlin.C2n3 r17, int r18, int r19) {
        /*
            Method dump skipped, instructions count: 513
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC11322og.A02(X.2n3, int, int):void");
    }

    public AbstractC11322og(int i) {
        this.A00 = i;
    }
}
