package com.oculus.panelapp.settings.sections.storage;

import android.content.Context;
import android.database.Cursor;
import android.os.Environment;
import android.provider.MediaStore;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MediaStoreQueryUtils {
    private static final String OCULUS_DOWNLOAD_SUB_FOLDER = "/oculus_downloaded_apks";
    private static final String TAG = LoggingUtil.tag(MediaStoreQueryUtils.class);

    public static void deleteFiles(Context context, String[] strArr) {
        context.getContentResolver().delete(MediaStore.Files.getContentUri("external"), "_data = ?", strArr);
    }

    public static long getMediaSize(Context context, int i) {
        Cursor cursorQuery = context.getContentResolver().query(MediaStore.Files.getContentUri("external"), new String[]{"sum(_size)"}, "media_type = " + i, null, null);
        if (cursorQuery == null) {
            Log.e(TAG, "cursor is empty");
            return 0L;
        }
        cursorQuery.moveToFirst();
        long j = cursorQuery.getLong(0);
        cursorQuery.close();
        return j;
    }

    public static long getDownloadSize(Context context) {
        Cursor cursorQuery = context.getContentResolver().query(MediaStore.Files.getContentUri("external"), new String[]{"sum(_size)"}, "_data LIKE '%" + Environment.DIRECTORY_DOWNLOADS + "/%' and _data NOT LIKE '%" + Environment.DIRECTORY_DOWNLOADS + "/%/%' and _data NOT LIKE '%" + Environment.DIRECTORY_DOWNLOADS + OCULUS_DOWNLOAD_SUB_FOLDER + "' and media_type != 3 and media_type != 1", null, null);
        if (cursorQuery == null) {
            Log.e(TAG, "cursor is empty");
            return 0L;
        }
        cursorQuery.moveToFirst();
        long j = cursorQuery.getLong(0);
        cursorQuery.close();
        return j;
    }
}
