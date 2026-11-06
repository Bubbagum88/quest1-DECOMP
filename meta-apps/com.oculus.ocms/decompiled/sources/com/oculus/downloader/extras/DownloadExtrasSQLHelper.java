package com.oculus.downloader.extras;

import android.content.Context;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;
import com.oculus.downloader.extras.contract.ExtrasDatabase;

/* loaded from: classes2.dex */
public class DownloadExtrasSQLHelper extends SQLiteOpenHelper {
    public static final int DATABASE_VERSION = 2;
    public static final String OCULUS_DOWNLOADER = "oculus-downloader";

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) throws SQLException {
        sQLiteDatabase.execSQL(ExtrasDatabase.SQL_TABLE_CREATE);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        sQLiteDatabase.execSQL(ExtrasDatabase.SQL_TABLE_DROP_IF_EXIST);
        sQLiteDatabase.execSQL(ExtrasDatabase.SQL_TABLE_CREATE);
    }

    public DownloadExtrasSQLHelper(Context context) {
        super(context.getApplicationContext(), OCULUS_DOWNLOADER, (SQLiteDatabase.CursorFactory) null, 2);
    }
}
