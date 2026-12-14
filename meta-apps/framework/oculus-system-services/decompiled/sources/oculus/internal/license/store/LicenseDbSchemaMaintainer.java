package oculus.internal.license.store;

import android.content.ContentValues;
import android.database.Cursor;
import android.database.sqlite.SQLiteException;
import android.util.Log;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.LinkedList;
import java.util.function.Function;
import java.util.function.LongPredicate;
import java.util.function.ToLongFunction;
import oculus.internal.license.store.LicenseStoreSchema;

/* loaded from: classes.dex */
public final class LicenseDbSchemaMaintainer {
    private static final String LICENSE_TABLE_CREATE_SQL = "CREATE TABLE licenses (fbid INTEGER PRIMARY KEY,blob BLOB,category TEXT,comment TEXT,issuer TEXT,issued INTEGER,expires INTEGER,requester TEXT);";
    private static final String LICENSE_TABLE_DROP_SQL = "DROP TABLE IF EXISTS licenses";
    private static final String PACKAGE_FILTER_TABLE_CREATE_SQL = "CREATE TABLE package_filters (fbid INTEGER,identifier_pattern TEXT,signer_fingerprint BLOB," + String.format(" FOREIGN KEY(%s) REFERENCES %s(%s) ON DELETE CASCADE", "fbid", LicenseStoreSchema.LicenseTableSchema.TABLE_NAME, "fbid") + ");" + String.format(" CREATE INDEX fbid_index ON %s(%s);", LicenseStoreSchema.PackageFilterTableSchema.TABLE_NAME, "fbid");
    private static final String PACKAGE_FILTER_TABLE_DROP_SQL = "DROP TABLE IF EXISTS package_filters";
    private static final String REVOKED_LICENSE_TABLE_CREATE_SQL = "CREATE TABLE revoked_licenses (fbid INTEGER PRIMARY KEY);";
    private static final String REVOKED_LICENSE_TABLE_DROP_SQL = "DROP TABLE IF EXISTS revoked_licenses";
    public static final String TAG = "LicenseDbSchemaMaintainer";
    private final LicenseInstaller licenseInstaller;

    public LicenseDbSchemaMaintainer(LicenseInstaller licenseInstaller) {
        this.licenseInstaller = licenseInstaller;
    }

    public void initialize(DbWrapper dbWrapper) throws SQLiteException {
        dbWrapper.execSQL(LICENSE_TABLE_CREATE_SQL);
        dbWrapper.execSQL(PACKAGE_FILTER_TABLE_CREATE_SQL);
        dbWrapper.execSQL(REVOKED_LICENSE_TABLE_CREATE_SQL);
    }

    public void open(DbWrapper dbWrapper) {
        dbWrapper.execSQL("PRAGMA foreign_keys = ON;");
    }

    public int migrateDbSchema(DbWrapper dbWrapper) {
        dbWrapper.beginTransaction();
        try {
            Cursor queryAllLicenseBlobs = queryAllLicenseBlobs(dbWrapper);
            try {
                Collection<ByteBuffer> copyBlobs = copyBlobs(queryAllLicenseBlobs);
                Collection<Long> readAllRevokedFbids = readAllRevokedFbids(dbWrapper);
                dbWrapper.execSQL(LICENSE_TABLE_DROP_SQL);
                dbWrapper.execSQL(PACKAGE_FILTER_TABLE_DROP_SQL);
                dbWrapper.execSQL(REVOKED_LICENSE_TABLE_DROP_SQL);
                initialize(dbWrapper);
                if (insertRevokedFbids(dbWrapper, readAllRevokedFbids)) {
                    Log.w(TAG, "ignoring error migrating revoked license fbids");
                }
                int size = this.licenseInstaller.install(dbWrapper, copyBlobs).size();
                dbWrapper.setTransactionSuccessful();
                if (queryAllLicenseBlobs != null) {
                    $closeResource(null, queryAllLicenseBlobs);
                }
                return size;
            } finally {
            }
        } catch (Exception e) {
            Log.e(TAG, "error re-installing licenses", e);
            return 0;
        } finally {
            dbWrapper.endTransaction();
        }
    }

    private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
        if (th == null) {
            autoCloseable.close();
            return;
        }
        try {
            autoCloseable.close();
        } catch (Throwable th2) {
            th.addSuppressed(th2);
        }
    }

    Cursor queryAllLicenseBlobs(DbWrapper dbWrapper) {
        return dbWrapper.query(LicenseStoreSchema.LicenseTableSchema.TABLE_NAME, new String[]{LicenseStoreSchema.LicenseTableSchema.COLUMN_NAME_BLOB}, null, null, null, null, null);
    }

    Collection<ByteBuffer> copyBlobs(Cursor cursor) {
        LinkedList linkedList = new LinkedList();
        while (cursor.moveToNext()) {
            byte[] blob = cursor.getBlob(cursor.getColumnIndex(LicenseStoreSchema.LicenseTableSchema.COLUMN_NAME_BLOB));
            linkedList.add(ByteBuffer.wrap(Arrays.copyOf(blob, blob.length)));
        }
        return linkedList;
    }

    Collection<Long> readAllRevokedFbids(DbWrapper dbWrapper) {
        ArrayList arrayList = new ArrayList();
        Cursor query = dbWrapper.query(LicenseStoreSchema.RevokedLicenseTableSchema.TABLE_NAME, new String[]{"fbid"}, null, null, null, null, null);
        while (query.moveToNext()) {
            try {
                arrayList.add(Long.valueOf(query.getLong(query.getColumnIndex("fbid"))));
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    if (query != null) {
                        $closeResource(th, query);
                    }
                    throw th2;
                }
            }
        }
        $closeResource(null, query);
        return arrayList;
    }

    private boolean insertRevokedFbids(final DbWrapper dbWrapper, Collection<Long> collection) {
        return 0 != collection.stream().map(new Function() { // from class: oculus.internal.license.store.-$$Lambda$LicenseDbSchemaMaintainer$LMtt6La1-t8-WFt5qZM386d5DH8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                ContentValues formatRevokedLicenseTableRecord;
                formatRevokedLicenseTableRecord = LicenseStoreSchema.formatRevokedLicenseTableRecord(((Long) obj).longValue());
                return formatRevokedLicenseTableRecord;
            }
        }).mapToLong(new ToLongFunction() { // from class: oculus.internal.license.store.-$$Lambda$LicenseDbSchemaMaintainer$M3pRc5DTIhG4a00nKKH2vti_gv0
            @Override // java.util.function.ToLongFunction
            public final long applyAsLong(Object obj) {
                long insert;
                insert = DbWrapper.this.insert(LicenseStoreSchema.RevokedLicenseTableSchema.TABLE_NAME, null, (ContentValues) obj);
                return insert;
            }
        }).filter(new LongPredicate() { // from class: oculus.internal.license.store.-$$Lambda$LicenseDbSchemaMaintainer$3S7ON3iR2F_SLRjGFGfmsLNO-04
            @Override // java.util.function.LongPredicate
            public final boolean test(long j) {
                return LicenseDbSchemaMaintainer.lambda$insertRevokedFbids$2(j);
            }
        }).count();
    }

    static /* synthetic */ boolean lambda$insertRevokedFbids$2(long j) {
        return j == -1;
    }
}
