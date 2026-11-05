package kotlin;

import android.database.sqlite.SQLiteStatement;

/* renamed from: X.21U, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C21U extends C21V implements C2Ej {
    public final SQLiteStatement A00;

    public static void A00(Object obj) {
        ((C21U) obj).A00.executeUpdateDelete();
    }

    public C21U(SQLiteStatement sQLiteStatement) {
        super(sQLiteStatement);
        this.A00 = sQLiteStatement;
    }
}
