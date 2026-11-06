package com.oculus.autoupdates.database;

import android.content.Context;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;
import com.oculus.autoupdates.database.AutoUpdatesDBContract;

/* loaded from: classes2.dex */
public class AutoUpdatesDBHelper extends SQLiteOpenHelper {
    public static final String DATABASE_NAME = "autoupdates.db";
    public static final int VERSION = 2;

    public AutoUpdatesDBHelper(Context context) {
        super(context, DATABASE_NAME, (SQLiteDatabase.CursorFactory) null, 2);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) throws SQLException {
        sQLiteDatabase.execSQL(AutoUpdatesDBContract.AutoUpdatesDBTable.SQL_CREATE);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS autoupdates");
        sQLiteDatabase.execSQL(AutoUpdatesDBContract.AutoUpdatesDBTable.SQL_CREATE);
    }
}
