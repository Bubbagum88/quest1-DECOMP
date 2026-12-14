package X;

import android.database.sqlite.SQLiteDatabase;

/* renamed from: X.1Mg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Mg extends C1Ml {
    public C1N7 A00;
    public final C1Mh A01;

    public static void A00(C1Mf db) {
        SQLiteDatabase sQLiteDatabase = ((C1MZ) db).A00;
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS room_master_table (id INTEGER PRIMARY KEY,identity_hash TEXT)");
        sQLiteDatabase.execSQL(C000200j.A0H("INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '", "c103703e120ae8cc73c9248622f3cd1e", "')"));
    }

    public C1Mg(C1N7 c1n7, C1Mh c1Mh) {
        this.A00 = c1n7;
        this.A01 = c1Mh;
    }
}
