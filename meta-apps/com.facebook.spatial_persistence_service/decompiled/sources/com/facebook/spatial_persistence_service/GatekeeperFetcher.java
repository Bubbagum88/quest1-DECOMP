package com.facebook.spatial_persistence_service;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.util.Log;

/* loaded from: classes.dex */
public class GatekeeperFetcher {
    private static final String COLUMN = "gk_enabled";
    private static final String CONTENT_URI_QUERY = "content://com.oculus.horizon.gatekeeper/fetch?name=";
    private static final String TAG = GatekeeperFetcher.class.getSimpleName();

    private static Uri getContentUri(String gkName) {
        return Uri.parse(CONTENT_URI_QUERY + gkName);
    }

    public static boolean getBoolean(Context context, String gatekeeper) {
        Cursor cursor = null;
        try {
            try {
                Uri contentUri = getContentUri(gatekeeper);
                Cursor cursor2 = context.getContentResolver().query(contentUri, null, null, null, null);
                if (cursor2 != null && cursor2.moveToNext()) {
                    int index = cursor2.getColumnIndexOrThrow(COLUMN);
                    boolean z = cursor2.getInt(index) == 1;
                    cursor2.close();
                    return z;
                }
                Log.d(TAG, "Gatekeeper not found: " + gatekeeper);
                if (cursor2 != null) {
                    cursor2.close();
                }
                return false;
            } catch (UnsupportedOperationException ex) {
                Log.e(TAG, "Caught UnsupportedOperationException: " + ex.getMessage());
                if (0 != 0) {
                    cursor.close();
                }
                return false;
            }
        } catch (Throwable th) {
            if (0 != 0) {
                cursor.close();
            }
            throw th;
        }
    }
}
