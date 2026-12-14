package X;

import android.content.Context;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;

/* renamed from: X.0sh, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0sh extends SQLiteOpenHelper {
    public final String A00;
    public final String A01;
    public final String A02;
    public final String A03;

    public C0sh(Context context) {
        super(context, "federated_learning_store.db", (SQLiteDatabase.CursorFactory) null, 1);
        String A02 = AnonymousClass002.A02("oculus", "_keyboard_logs");
        this.A01 = A02;
        StringBuilder A0O = AnonymousClass000.A0O("CREATE TABLE IF NOT EXISTS ");
        A0O.append(A02);
        A0O.append(" (");
        A0O.append("_id");
        A0O.append(" INTEGER NOT NULL PRIMARY KEY AUTOINCREMENT,");
        A0O.append("timestamp");
        A0O.append(" TIMESTAMP NOT NULL DEFAULT CURRENT_TIMESTAMP,");
        A0O.append("input_text");
        A0O.append(" TEXT NOT NULL,");
        A0O.append("surface");
        this.A02 = AnonymousClass000.A0G(" TEXT NOT NULL)", A0O);
        this.A03 = AnonymousClass002.A02("DROP TABLE IF EXISTS ", A02);
        this.A00 = AnonymousClass002.A02("SELECT input_text , surface FROM ", A02);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) {
        sQLiteDatabase.execSQL(this.A02);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        sQLiteDatabase.execSQL(this.A03);
        onCreate(sQLiteDatabase);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        onUpgrade(sQLiteDatabase, i2, i);
    }
}
