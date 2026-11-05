package com.oculus.localmedia.database;

import android.content.Context;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;
import com.oculus.localmedia.database.LocalMediaContract;

/* loaded from: classes2.dex */
public class LocalMediaSQLHelper extends SQLiteOpenHelper {
    private static final int DATABASE_VERSION = 5;
    public static final String LOCAL_MEDIA = "localmedia";

    public LocalMediaSQLHelper(Context context, SQLiteDatabase.CursorFactory cursorFactory) {
        super(context.getApplicationContext(), LOCAL_MEDIA, cursorFactory, 5);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public void onCreate(SQLiteDatabase sQLiteDatabase) throws SQLException {
        sQLiteDatabase.execSQL(LocalMediaContract.ExtrasTable.SQL_TABLE_CREATE);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        sQLiteDatabase.execSQL(LocalMediaContract.ExtrasTable.SQL_TABLE_DROP_IF_EXIST);
        onCreate(sQLiteDatabase);
    }
}
