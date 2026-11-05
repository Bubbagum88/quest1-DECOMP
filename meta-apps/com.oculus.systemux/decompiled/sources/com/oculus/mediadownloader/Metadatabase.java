package com.oculus.mediadownloader;

import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.DatabaseUtils;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.mediadownloader.DashManifest;
import com.oculus.mediadownloader.Schema;

/* loaded from: classes.dex */
class Metadatabase {
    private static final String TAG = "Omd.Metadatabase";
    private SQLiteDatabase database;
    private SQLiteOpenHelper sqLiteOpenHelper;

    public Metadatabase(Context context) {
        this.sqLiteOpenHelper = new SQLiteHelper(context);
        this.database = this.sqLiteOpenHelper.getWritableDatabase();
    }

    boolean insertDash(String str, String str2, String str3, String str4) {
        if (getDownloadEntry(str) != null) {
            Log.e(TAG, str + " already in db");
            return false;
        }
        ContentValues contentValues = (ContentValues) Schema.insertDashDownload(str, str2, str3, str4).second;
        DashManifest.LocalManifest localManifestCreateLocalManifest = new DashManifest(str2).createLocalManifest("n/a");
        if (localManifestCreateLocalManifest != null) {
            contentValues.put(Schema.Column.MEDIA0_SIZE_BYTES.toString(), Long.valueOf(localManifestCreateLocalManifest.videoBytesFromDash));
            contentValues.put(Schema.Column.MEDIA1_SIZE_BYTES.toString(), Long.valueOf(localManifestCreateLocalManifest.audioBytesFromDash));
        }
        return -1 != this.database.insert(Schema.Table.DOWNLOADS.toString(), null, contentValues);
    }

    boolean insertUrl(String str, String str2, String str3, String str4) {
        if (getDownloadEntry(str) == null) {
            return -1 != this.database.insert(Schema.Table.DOWNLOADS.toString(), null, (ContentValues) Schema.insertUrlDownload(str, str2, str3, str4).second);
        }
        Log.e(TAG, str + " already in db");
        return false;
    }

    @Nullable
    ContentValues getDownloadEntry(String str) {
        ContentValues contentValues = null;
        if (str == null) {
            return null;
        }
        ContentValues contentValues2 = new ContentValues();
        Cursor cursorQueryDownload = queryDownload(str);
        if (cursorQueryDownload.getCount() > 0) {
            cursorQueryDownload.moveToNext();
            DatabaseUtils.cursorRowToContentValues(cursorQueryDownload, contentValues2);
            contentValues = contentValues2;
        }
        cursorQueryDownload.close();
        return contentValues;
    }

    boolean deleteDownload(String str) {
        SQLiteDatabase sQLiteDatabase = this.database;
        String string = Schema.Table.DOWNLOADS.toString();
        StringBuilder sb = new StringBuilder();
        sb.append(Schema.Column.DOWNLOAD_ID);
        sb.append(" LIKE ?");
        return 1 == sQLiteDatabase.delete(string, sb.toString(), new String[]{str});
    }

    public boolean updateDownload(ContentValues contentValues) {
        SQLiteDatabase sQLiteDatabase = this.database;
        String string = Schema.Table.DOWNLOADS.toString();
        StringBuilder sb = new StringBuilder();
        sb.append(Schema.Column.DOWNLOAD_ID);
        sb.append(" LIKE ?");
        return 1 == sQLiteDatabase.update(string, contentValues, sb.toString(), new String[]{contentValues.getAsString(Schema.Column.DOWNLOAD_ID.toString())});
    }

    public boolean updateMetadataBlob(String str, String str2) {
        ContentValues contentValues = new ContentValues();
        contentValues.put(Schema.Column.METADATA_BLOBS.toString(), str2);
        SQLiteDatabase sQLiteDatabase = this.database;
        String string = Schema.Table.DOWNLOADS.toString();
        StringBuilder sb = new StringBuilder();
        sb.append(Schema.Column.DOWNLOAD_ID);
        sb.append(" LIKE ?");
        return 1 == sQLiteDatabase.update(string, contentValues, sb.toString(), new String[]{str});
    }

    public Cursor queryDownload(@Nullable String str) {
        if (str == null) {
            return this.database.query(Schema.Table.DOWNLOADS.toString(), Schema.Column.NAMES, null, null, null, null, null);
        }
        return this.database.query(Schema.Table.DOWNLOADS.toString(), Schema.Column.NAMES, Schema.Column.DOWNLOAD_ID + " LIKE ?", new String[]{str}, null, null, null);
    }

    public Cursor querySetting(@Nullable Schema.Setting setting) {
        if (setting == null) {
            return this.database.query(Schema.Table.SETTINGS.toString(), Schema.Setting.NAMES, null, null, null, null, null);
        }
        return this.database.query(Schema.Table.SETTINGS.toString(), Schema.Setting.NAMES, "key LIKE ?", new String[]{setting.toString()}, null, null, null);
    }

    public boolean setSetting(Schema.Setting setting, String str) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("value", str);
        return 1 == this.database.update(Schema.Table.SETTINGS.toString(), contentValues, "key LIKE ?", new String[]{setting.toString()});
    }

    private class SQLiteHelper extends SQLiteOpenHelper {
        private static final String FILENAME = "metadata.db";
        private static final int V0_1 = 1;
        private static final int V0_2 = 2;
        private static final int V0_3 = 3;
        private static final int V0_4 = 4;
        private static final int VERSION = 4;
        private final String CREATE_DOWNLOAD_TABLE;
        private final String CREATE_SETTINGS_TABLE;

        public SQLiteHelper(Context context) {
            super(context, FILENAME, (SQLiteDatabase.CursorFactory) null, 4);
            this.CREATE_DOWNLOAD_TABLE = "CREATE TABLE " + Schema.Table.DOWNLOADS + "(" + Schema.Column._ID + " INTEGER PRIMARY KEY," + Schema.Column.DOWNLOAD_ID + " TEXT, " + Schema.Column.URL + " TEXT, " + Schema.Column.DASH_MANIFEST + " TEXT, " + Schema.Column.QUEUE_TIME + " INTEGER, " + Schema.Column.STATUS + " TEXT, " + Schema.Column.MEDIA0_DOWNLOADED_BYTES + " INTEGER, " + Schema.Column.MEDIA0_SIZE_BYTES + " INTEGER, " + Schema.Column.MEDIA1_DOWNLOADED_BYTES + " INTEGER, " + Schema.Column.MEDIA1_SIZE_BYTES + " INTEGER, " + Schema.Column.METADATA_TEXT + " TEXT, " + Schema.Column.METADATA_BLOBS + " TEXT, " + Schema.Column.ERROR_MSG + " TEXT )";
            StringBuilder sb = new StringBuilder();
            sb.append("CREATE TABLE ");
            sb.append(Schema.Table.SETTINGS);
            sb.append("(");
            sb.append("_id");
            sb.append(" INTEGER PRIMARY KEY,");
            sb.append(Schema.Setting.KEY_COLUMN);
            sb.append(" TEXT, ");
            sb.append("value");
            sb.append(" TEXT )");
            this.CREATE_SETTINGS_TABLE = sb.toString();
            Log.i(Metadatabase.TAG, ".SQLiteHelper 4");
        }

        @Override // android.database.sqlite.SQLiteOpenHelper
        public void onCreate(SQLiteDatabase sQLiteDatabase) throws SQLException {
            Log.i(Metadatabase.TAG, ".onCreate");
            sQLiteDatabase.execSQL(this.CREATE_DOWNLOAD_TABLE);
            sQLiteDatabase.execSQL(this.CREATE_SETTINGS_TABLE);
            for (Schema.Setting setting : Schema.Setting.values()) {
                ContentValues contentValues = new ContentValues();
                contentValues.put(Schema.Setting.KEY_COLUMN, setting.toString());
                sQLiteDatabase.insert(Schema.Table.SETTINGS.toString(), null, contentValues);
            }
        }

        private void addDownloadColumn(SQLiteDatabase sQLiteDatabase, Schema.Column column, String str) throws SQLException {
            sQLiteDatabase.execSQL(String.format("ALTER TABLE %s ADD COLUMN %s %s;", Schema.Table.DOWNLOADS, column, str));
        }

        private void addSettingsRow(SQLiteDatabase sQLiteDatabase, Schema.Setting setting) {
            ContentValues contentValues = new ContentValues();
            contentValues.put(Schema.Setting.KEY_COLUMN, setting.toString());
            sQLiteDatabase.insert(Schema.Table.SETTINGS.toString(), null, contentValues);
        }

        @Override // android.database.sqlite.SQLiteOpenHelper
        public void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
            Log.i(Metadatabase.TAG, String.format(".onUpgrade(%d, %d)", Integer.valueOf(i), Integer.valueOf(i2)));
            if (i < 2) {
                sQLiteDatabase.execSQL("DROP TABLE " + Schema.Table.DOWNLOADS);
                sQLiteDatabase.execSQL(this.CREATE_DOWNLOAD_TABLE);
            }
            if (i < 3) {
                addDownloadColumn(sQLiteDatabase, Schema.Column.METADATA_TEXT, "TEXT");
                addDownloadColumn(sQLiteDatabase, Schema.Column.METADATA_BLOBS, "TEXT");
            }
            if (i < 4) {
                addSettingsRow(sQLiteDatabase, Schema.Setting.IS_NETWORK_ACTIVE);
            }
        }

        @Override // android.database.sqlite.SQLiteOpenHelper
        public void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
            Log.i(Metadatabase.TAG, String.format(".onDowngrade(%d, %d)", Integer.valueOf(i), Integer.valueOf(i2)));
        }
    }
}
