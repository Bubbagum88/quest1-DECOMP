package com.oculus.database.supplier;

import android.annotation.SuppressLint;
import android.content.ContentValues;
import android.content.Context;
import android.content.pm.PackageManager;
import android.database.Cursor;
import android.database.DatabaseErrorHandler;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteException;
import android.database.sqlite.SQLiteOpenHelper;
import com.oculus.database.sqlite.SqlTable;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.util.List;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;

@SuppressLint({"BadSuperClassSQLiteOpenHelper.SharedSQLiteOpenHelper"})
/* loaded from: classes2.dex */
public class SharedSQLiteOpenHelper extends SQLiteOpenHelper {
    public final SharedSQLiteDbHelper mSharedSQLiteDbHelper;

    public SharedSQLiteOpenHelper(Context context, DatabaseErrorHandler databaseErrorHandler, String str, List list) {
        super(context, str, null, 200, databaseErrorHandler);
        this.mSharedSQLiteDbHelper = new SharedSQLiteDbHelper(context, list);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) throws SQLException {
        sQLiteDatabase.execSQL(SharedSQLiteDbHelper.VERSION_TABLE_CREATE);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        AbstractC04120in<SharedSQLiteSchemaPart> it = this.mSharedSQLiteDbHelper.mParts.iterator();
        while (it.hasNext()) {
            it.next().A00(sQLiteDatabase, i, i2);
        }
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onOpen(SQLiteDatabase sQLiteDatabase) {
        int i;
        boolean z;
        int i2;
        SharedSQLiteDbHelper sharedSQLiteDbHelper = this.mSharedSQLiteDbHelper;
        int i3 = sharedSQLiteDbHelper.mJournalSizeLimit;
        Cursor cursorRawQuery = sQLiteDatabase.rawQuery(AnonymousClass008.A06("PRAGMA ", "page_size"), null);
        try {
            cursorRawQuery.moveToNext();
            int i4 = cursorRawQuery.getInt(0);
            cursorRawQuery.close();
            SharedSQLiteDbHelper.A00(sQLiteDatabase, "wal_autocheckpoint", String.valueOf(Math.max(1, i3 / i4)));
            SharedSQLiteDbHelper.A00(sQLiteDatabase, "journal_size_limit", String.valueOf(i3));
            sQLiteDatabase.beginTransaction();
            try {
                Context context = sharedSQLiteDbHelper.mContext;
                if (SharedSQLiteDbHelper.sAppBuildNumber == 0) {
                    try {
                        SharedSQLiteDbHelper.sAppBuildNumber = context.getPackageManager().getPackageInfo(context.getPackageName(), 0).versionCode;
                    } catch (PackageManager.NameNotFoundException unused) {
                    }
                }
                int i5 = SharedSQLiteDbHelper.sAppBuildNumber;
                String[] strArr = SharedSQLiteDbHelper.COLS;
                Cursor cursorQuery = sQLiteDatabase.query(SharedSQLiteDbHelper.TABLE_SHARED_VERSION, strArr, SharedSQLiteDbHelper.SELECT_BY_NAME, new String[]{SharedSQLiteDbHelper.APP_BUILD_NUMBER}, null, null, null);
                try {
                    if (cursorQuery.moveToNext()) {
                        i = cursorQuery.getInt(0);
                        cursorQuery.close();
                    } else {
                        cursorQuery.close();
                        i = -1;
                    }
                    if (i5 != i) {
                        ContentValues contentValues = new ContentValues();
                        contentValues.put("name", SharedSQLiteDbHelper.APP_BUILD_NUMBER);
                        contentValues.put(ConfigStorageCache.VERSION_JSON_KEY, Integer.valueOf(i5));
                        sQLiteDatabase.replaceOrThrow(SharedSQLiteDbHelper.TABLE_SHARED_VERSION, null, contentValues);
                        z = true;
                    } else {
                        z = false;
                    }
                    Context context2 = sharedSQLiteDbHelper.mContext;
                    if (SharedSQLiteDbHelper.sLastAppUpgradeTime == -1) {
                        try {
                            SharedSQLiteDbHelper.sLastAppUpgradeTime = context2.getPackageManager().getPackageInfo(context2.getPackageName(), 0).lastUpdateTime;
                        } catch (PackageManager.NameNotFoundException unused2) {
                        }
                    }
                    long j = SharedSQLiteDbHelper.sLastAppUpgradeTime;
                    Cursor cursorQuery2 = sQLiteDatabase.query(SharedSQLiteDbHelper.TABLE_SHARED_VERSION, strArr, SharedSQLiteDbHelper.SELECT_BY_NAME, new String[]{SharedSQLiteDbHelper.APP_UPGRADE_TIME}, null, null, null);
                    long j2 = cursorQuery2.moveToNext() ? cursorQuery2.getLong(0) : -1L;
                    cursorQuery2.close();
                    if (j != j2) {
                        ContentValues contentValues2 = new ContentValues();
                        contentValues2.put("name", SharedSQLiteDbHelper.APP_UPGRADE_TIME);
                        contentValues2.put(ConfigStorageCache.VERSION_JSON_KEY, Long.valueOf(j));
                        sQLiteDatabase.replaceOrThrow(SharedSQLiteDbHelper.TABLE_SHARED_VERSION, null, contentValues2);
                        z = true;
                    }
                    AbstractC04120in<SharedSQLiteSchemaPart> it = sharedSQLiteDbHelper.mParts.iterator();
                    while (it.hasNext()) {
                        SharedSQLiteSchemaPart next = it.next();
                        cursorQuery = sQLiteDatabase.query(SharedSQLiteDbHelper.TABLE_SHARED_VERSION, strArr, SharedSQLiteDbHelper.SELECT_BY_NAME, new String[]{next.name}, null, null, null);
                        if (cursorQuery.moveToNext()) {
                            i2 = cursorQuery.getInt(0);
                            cursorQuery.close();
                        } else {
                            cursorQuery.close();
                            i2 = -1;
                        }
                        if (i2 != -1) {
                            int i6 = next.version;
                            if (i2 < i6) {
                                if (sQLiteDatabase.isReadOnly()) {
                                    throw new SQLiteException("Can't upgrade readonly database");
                                }
                                next.A01(sQLiteDatabase, i2, next.version);
                            } else if (i2 > i6) {
                                if (!next.mCanHandleDowngrade) {
                                    Object[] objArr = new Object[3];
                                    objArr[0] = next.name;
                                    AnonymousClass000.A16(objArr, i2, 1);
                                    AnonymousClass000.A16(objArr, i6, 2);
                                    throw new SQLiteException(String.format("Can't downgrade version for %s [current: %d, next: %d]", objArr));
                                }
                                next.A00(sQLiteDatabase, i2, i6);
                            }
                        } else {
                            if (sQLiteDatabase.isReadOnly()) {
                                throw new SQLiteException("Can't upgrade readonly database");
                            }
                            AbstractC04120in<SqlTable> it2 = ((TablesDbSchemaPart) next).mTables.iterator();
                            while (it2.hasNext()) {
                                it2.next().A01(sQLiteDatabase);
                            }
                        }
                        if (z && i2 != -1 && (next instanceof TablesDbSchemaPart)) {
                            AbstractC04120in<SqlTable> it3 = ((TablesDbSchemaPart) next).mTables.iterator();
                            while (it3.hasNext()) {
                                it3.next();
                            }
                        }
                        int i7 = next.version;
                        if (i2 != i7) {
                            String str = next.name;
                            ContentValues contentValues3 = new ContentValues();
                            contentValues3.put("name", str);
                            contentValues3.put(ConfigStorageCache.VERSION_JSON_KEY, Integer.valueOf(i7));
                            sQLiteDatabase.replaceOrThrow(SharedSQLiteDbHelper.TABLE_SHARED_VERSION, null, contentValues3);
                        }
                    }
                    sQLiteDatabase.setTransactionSuccessful();
                    sQLiteDatabase.endTransaction();
                    AbstractC04120in<SharedSQLiteSchemaPart> it4 = sharedSQLiteDbHelper.mParts.iterator();
                    while (it4.hasNext()) {
                        SharedSQLiteSchemaPart next2 = it4.next();
                        if (next2 instanceof TablesDbSchemaPart) {
                            AbstractC04120in<SqlTable> it5 = ((TablesDbSchemaPart) next2).mTables.iterator();
                            while (it5.hasNext()) {
                                it5.next();
                            }
                        }
                    }
                } catch (Throwable th) {
                    cursorQuery.close();
                }
            } catch (Throwable th2) {
                sQLiteDatabase.endTransaction();
                throw th2;
            }
        } catch (Throwable th3) {
            if (cursorRawQuery != null) {
                cursorRawQuery.close();
            }
            throw th3;
        }
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        SharedSQLiteDbHelper sharedSQLiteDbHelper = this.mSharedSQLiteDbHelper;
        if (i < 200) {
            sQLiteDatabase.execSQL(SharedSQLiteDbHelper.VERSION_TABLE_CREATE);
            AbstractC04120in<SharedSQLiteSchemaPart> it = sharedSQLiteDbHelper.mParts.iterator();
            while (it.hasNext()) {
                String str = it.next().name;
                ContentValues contentValues = new ContentValues();
                contentValues.put("name", str);
                contentValues.put(ConfigStorageCache.VERSION_JSON_KEY, Integer.valueOf(i));
                sQLiteDatabase.replaceOrThrow(SharedSQLiteDbHelper.TABLE_SHARED_VERSION, null, contentValues);
            }
        }
    }
}
