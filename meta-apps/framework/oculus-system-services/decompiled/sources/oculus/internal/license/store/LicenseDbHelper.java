package oculus.internal.license.store;

import android.content.Context;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;

/* loaded from: classes.dex */
public class LicenseDbHelper extends SQLiteOpenHelper {
    public static final String DATABASE_NAME = "license.db";
    public static final int DEFAULT_CACHE_SIZE = -2000;
    public static final String TAG = "LicenseDbHelper";
    final int cacheSize;
    final LicenseDbSchemaMaintainer schemaMaintainer;

    public static LicenseDbHelper createInMemory(Context context, LicenseDbSchemaMaintainer licenseDbSchemaMaintainer) {
        return new LicenseDbHelper(context, licenseDbSchemaMaintainer, null, DEFAULT_CACHE_SIZE);
    }

    public LicenseDbHelper(Context context, LicenseDbSchemaMaintainer licenseDbSchemaMaintainer) {
        this(context, licenseDbSchemaMaintainer, DATABASE_NAME, DEFAULT_CACHE_SIZE);
    }

    public LicenseDbHelper(Context context, LicenseDbSchemaMaintainer licenseDbSchemaMaintainer, int i) {
        this(context, licenseDbSchemaMaintainer, DATABASE_NAME, i);
    }

    private LicenseDbHelper(Context context, LicenseDbSchemaMaintainer licenseDbSchemaMaintainer, String str, int i) {
        super(context, str, (SQLiteDatabase.CursorFactory) null, 2);
        this.schemaMaintainer = licenseDbSchemaMaintainer;
        this.cacheSize = i;
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public void onConfigure(SQLiteDatabase sQLiteDatabase) {
        sQLiteDatabase.execSQL(String.format("PRAGMA cache_size = %d", Integer.valueOf(this.cacheSize)));
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public void onCreate(SQLiteDatabase sQLiteDatabase) {
        this.schemaMaintainer.initialize(new DbWrapper(sQLiteDatabase));
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public void onOpen(SQLiteDatabase sQLiteDatabase) {
        this.schemaMaintainer.open(new DbWrapper(sQLiteDatabase));
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        this.schemaMaintainer.migrateDbSchema(new DbWrapper(sQLiteDatabase));
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        this.schemaMaintainer.migrateDbSchema(new DbWrapper(sQLiteDatabase));
    }
}
