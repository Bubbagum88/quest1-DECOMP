package X;

import android.content.Context;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;

/* renamed from: X.0tJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10800tJ extends SQLiteOpenHelper {
    public C10800tJ(Context context) {
        super(context, "interaction_log.db", (SQLiteDatabase.CursorFactory) null, 1);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) {
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS entries (_id INTEGER PRIMARY KEY,timestamp default current_timestamp,event TEXT,event_data TEXT,interaction TEXT)");
        sQLiteDatabase.execSQL("CREATE TRIGGER IF NOT EXISTS trigger_entry_limit AFTER INSERT ON entries BEGIN delete from entries where _id =(select min(_id) from entries ) and (select count(*) from entries )=500; END;");
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS entries");
        sQLiteDatabase.execSQL("DROP TRIGGER IF EXISTS trigger_entry_limit");
        onCreate(sQLiteDatabase);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        onUpgrade(sQLiteDatabase, i, i2);
    }
}
