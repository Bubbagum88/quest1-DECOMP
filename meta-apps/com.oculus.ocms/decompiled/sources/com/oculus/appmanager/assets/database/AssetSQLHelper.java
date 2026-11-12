package com.oculus.appmanager.assets.database;

import android.app.Application;
import android.content.Context;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;
import com.facebook.inject.ScopedOn;
import com.facebook.inject.UnsafeContextInjection;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class AssetSQLHelper extends SQLiteOpenHelper {
    public static final String DATABASE_NAME = "oculus-assets-database";
    public static final int DATABASE_VERSION = 6;
    public static volatile AssetSQLHelper _UL__ULSEP_com_oculus_appmanager_assets_database_AssetSQLHelper_ULSEP_INSTANCE;

    @Inject
    public AssetSQLHelper(@UnsafeContextInjection Context context) {
        super(context, DATABASE_NAME, (SQLiteDatabase.CursorFactory) null, 6);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) throws SQLException {
        sQLiteDatabase.execSQL(AssetContract.SQL_ASSETS_TABLE_CREATE);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS assets");
        sQLiteDatabase.execSQL(AssetContract.SQL_ASSETS_TABLE_CREATE);
    }
}
