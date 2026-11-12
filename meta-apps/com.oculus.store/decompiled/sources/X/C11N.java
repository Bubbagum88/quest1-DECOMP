package X;

import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;

/* renamed from: X.11N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C11N extends SQLiteOpenHelper {
    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) throws SQLException {
        sQLiteDatabase.execSQL("CREATE TABLE localmedia_metadata (path TEXT, last_modified INTEGER, type INTEGER, is_360 BOOLEAN, is_180 BOOLEAN, is_3d BOOLEAN, is_top_bottom BOOLEAN, orientation INTEGER, audio BOOLEAN, is_full_px BOOLEAN, is_multi_view BOOLEAN, PRIMARY KEY (path))");
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS localmedia_media_hash (path TEXT PRIMARY KEY, media_hash TEXT)");
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS container_metadata (path TEXT PRIMARY KEY, last_modified INTEGER NOT NULL, parser_version INTEGER NOT NULL, video_codec_mime TEXT, audio_codec_mime TEXT, audio_channel_count INTEGER)");
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS localmedia_metadata");
        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS localmedia_media_hash");
        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS container_metadata");
        onCreate(sQLiteDatabase);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        if (i >= 6) {
            if (i >= 7) {
                if (i >= 8) {
                    if (i >= 9) {
                        if (i >= 10) {
                            if (i >= 11) {
                                return;
                            }
                        }
                        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS localmedia_metadata");
                        sQLiteDatabase.execSQL("CREATE TABLE localmedia_metadata (path TEXT, last_modified INTEGER, type INTEGER, is_360 BOOLEAN, is_180 BOOLEAN, is_3d BOOLEAN, is_top_bottom BOOLEAN, orientation INTEGER, audio BOOLEAN, is_full_px BOOLEAN, is_multi_view BOOLEAN, PRIMARY KEY (path))");
                    }
                    sQLiteDatabase.execSQL("DELETE FROM localmedia_metadata WHERE lower(path) LIKE '%.mov' OR lower(path) LIKE '%.m4v'");
                    sQLiteDatabase.execSQL("DROP TABLE IF EXISTS localmedia_metadata");
                    sQLiteDatabase.execSQL("CREATE TABLE localmedia_metadata (path TEXT, last_modified INTEGER, type INTEGER, is_360 BOOLEAN, is_180 BOOLEAN, is_3d BOOLEAN, is_top_bottom BOOLEAN, orientation INTEGER, audio BOOLEAN, is_full_px BOOLEAN, is_multi_view BOOLEAN, PRIMARY KEY (path))");
                }
                sQLiteDatabase.execSQL("DROP TABLE IF EXISTS localmedia_metadata");
                sQLiteDatabase.execSQL("CREATE TABLE localmedia_metadata (path TEXT, last_modified INTEGER, type INTEGER, is_360 BOOLEAN, is_180 BOOLEAN, is_3d BOOLEAN, is_top_bottom BOOLEAN, orientation INTEGER, audio BOOLEAN, is_full_px BOOLEAN, is_multi_view BOOLEAN, PRIMARY KEY (path))");
                sQLiteDatabase.execSQL("DELETE FROM localmedia_metadata WHERE lower(path) LIKE '%.mov' OR lower(path) LIKE '%.m4v'");
                sQLiteDatabase.execSQL("DROP TABLE IF EXISTS localmedia_metadata");
                sQLiteDatabase.execSQL("CREATE TABLE localmedia_metadata (path TEXT, last_modified INTEGER, type INTEGER, is_360 BOOLEAN, is_180 BOOLEAN, is_3d BOOLEAN, is_top_bottom BOOLEAN, orientation INTEGER, audio BOOLEAN, is_full_px BOOLEAN, is_multi_view BOOLEAN, PRIMARY KEY (path))");
            }
            sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS container_metadata (path TEXT PRIMARY KEY, last_modified INTEGER NOT NULL, parser_version INTEGER NOT NULL, video_codec_mime TEXT, audio_codec_mime TEXT, audio_channel_count INTEGER)");
            sQLiteDatabase.execSQL("DROP TABLE IF EXISTS localmedia_metadata");
            sQLiteDatabase.execSQL("CREATE TABLE localmedia_metadata (path TEXT, last_modified INTEGER, type INTEGER, is_360 BOOLEAN, is_180 BOOLEAN, is_3d BOOLEAN, is_top_bottom BOOLEAN, orientation INTEGER, audio BOOLEAN, is_full_px BOOLEAN, is_multi_view BOOLEAN, PRIMARY KEY (path))");
            sQLiteDatabase.execSQL("DELETE FROM localmedia_metadata WHERE lower(path) LIKE '%.mov' OR lower(path) LIKE '%.m4v'");
            sQLiteDatabase.execSQL("DROP TABLE IF EXISTS localmedia_metadata");
            sQLiteDatabase.execSQL("CREATE TABLE localmedia_metadata (path TEXT, last_modified INTEGER, type INTEGER, is_360 BOOLEAN, is_180 BOOLEAN, is_3d BOOLEAN, is_top_bottom BOOLEAN, orientation INTEGER, audio BOOLEAN, is_full_px BOOLEAN, is_multi_view BOOLEAN, PRIMARY KEY (path))");
        }
        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS localmedia_metadata");
        sQLiteDatabase.execSQL("CREATE TABLE localmedia_metadata (path TEXT, last_modified INTEGER, type INTEGER, is_360 BOOLEAN, is_180 BOOLEAN, is_3d BOOLEAN, is_top_bottom BOOLEAN, orientation INTEGER, audio BOOLEAN, is_full_px BOOLEAN, is_multi_view BOOLEAN, PRIMARY KEY (path))");
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS localmedia_media_hash (path TEXT PRIMARY KEY, media_hash TEXT)");
        sQLiteDatabase.execSQL("CREATE TABLE IF NOT EXISTS container_metadata (path TEXT PRIMARY KEY, last_modified INTEGER NOT NULL, parser_version INTEGER NOT NULL, video_codec_mime TEXT, audio_codec_mime TEXT, audio_channel_count INTEGER)");
        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS localmedia_metadata");
        sQLiteDatabase.execSQL("CREATE TABLE localmedia_metadata (path TEXT, last_modified INTEGER, type INTEGER, is_360 BOOLEAN, is_180 BOOLEAN, is_3d BOOLEAN, is_top_bottom BOOLEAN, orientation INTEGER, audio BOOLEAN, is_full_px BOOLEAN, is_multi_view BOOLEAN, PRIMARY KEY (path))");
        sQLiteDatabase.execSQL("DELETE FROM localmedia_metadata WHERE lower(path) LIKE '%.mov' OR lower(path) LIKE '%.m4v'");
        sQLiteDatabase.execSQL("DROP TABLE IF EXISTS localmedia_metadata");
        sQLiteDatabase.execSQL("CREATE TABLE localmedia_metadata (path TEXT, last_modified INTEGER, type INTEGER, is_360 BOOLEAN, is_180 BOOLEAN, is_3d BOOLEAN, is_top_bottom BOOLEAN, orientation INTEGER, audio BOOLEAN, is_full_px BOOLEAN, is_multi_view BOOLEAN, PRIMARY KEY (path))");
    }
}
