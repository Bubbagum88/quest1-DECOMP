package X;

import android.database.sqlite.SQLiteDatabase;

/* renamed from: X.1kH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC34221kH {
    public static final C33361iY A00(SQLiteDatabase sQLiteDatabase, C35111lk c35111lk) {
        C12060fs.A0P(c35111lk, 0);
        C33361iY c33361iY = c35111lk.A00;
        if (c33361iY != null && c33361iY.A00.equals(sQLiteDatabase)) {
            return c33361iY;
        }
        C33361iY c33361iY2 = new C33361iY(sQLiteDatabase);
        c35111lk.A00 = c33361iY2;
        return c33361iY2;
    }
}
