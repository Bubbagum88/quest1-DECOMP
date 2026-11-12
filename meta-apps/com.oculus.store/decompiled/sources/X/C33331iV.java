package X;

import android.database.sqlite.SQLiteDatabase;
import android.util.Log;

/* renamed from: X.1iV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33331iV {
    public final int A00;
    public final /* synthetic */ C33311iT A01;

    public C33331iV(C33311iT c33311iT, int i) {
        this.A01 = c33311iT;
        this.A00 = i;
    }

    public static final void A00(String str) {
        int i;
        if (str == null || !str.equalsIgnoreCase(":memory:")) {
            int length = str.length() - 1;
            int i2 = 0;
            boolean z = false;
            while (i2 <= length) {
                int i3 = length;
                if (!z) {
                    i3 = i2;
                }
                char cCharAt = str.charAt(i3);
                if (cCharAt < ' ') {
                    i = -1;
                } else {
                    i = 1;
                    if (cCharAt == ' ') {
                        i = 0;
                    }
                }
                boolean zA1K = AnonymousClass002.A1K(i);
                if (z) {
                    if (!zA1K) {
                        break;
                    } else {
                        length--;
                    }
                } else if (zA1K) {
                    i2++;
                } else {
                    z = true;
                }
            }
            if (str.subSequence(i2, length + 1).toString().length() != 0) {
                Log.w("SupportSQLite", AbstractC10410d4.A0G("deleting the database file: ", str));
                try {
                    SQLiteDatabase.deleteDatabase(AnonymousClass000.A0S(str));
                } catch (Exception e) {
                    Log.w("SupportSQLite", "delete failed: ", e);
                }
            }
        }
    }
}
