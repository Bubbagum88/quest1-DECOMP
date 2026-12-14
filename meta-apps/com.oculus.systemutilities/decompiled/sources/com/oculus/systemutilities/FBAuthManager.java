package com.oculus.systemutilities;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FBAuthManager {
    private static final String COLUMN_KEY_ACCESS_TOKEN = "access_token";
    private static final String PARAM_KEY_FB_APP_ID = "fb_app_id";
    public static final String SYSTEM_UTILITIES_APP_ID = "1817688451682869";
    private static final String URI_STRING = "content://com.oculus.horizon.fbconnect/app_scoped_access_token";
    private static String sAccessToken;

    public static synchronized String generateAccessToken(Context context) throws IOException {
        synchronized (FBAuthManager.class) {
            if (sAccessToken != null) {
                return sAccessToken;
            }
            String generateAccessTokenInternal = generateAccessTokenInternal(context);
            sAccessToken = generateAccessTokenInternal;
            return generateAccessTokenInternal;
        }
    }

    static synchronized String generateAccessTokenInternal(Context context) throws IOException {
        String string;
        synchronized (FBAuthManager.class) {
            Cursor query = context.getContentResolver().query(Uri.parse(URI_STRING).buildUpon().appendQueryParameter("fb_app_id", "1817688451682869").build(), null, null, null, null);
            if (query != null) {
                try {
                    if (query.moveToFirst()) {
                        string = query.getString(query.getColumnIndexOrThrow("access_token"));
                        if (string == null) {
                            throw new IOException("Access token was not found");
                        }
                        query.close();
                    }
                } catch (Throwable th) {
                    if (query != null) {
                        try {
                            query.close();
                        } catch (Throwable unused) {
                        }
                    }
                    throw th;
                }
            }
            throw new IOException("ContentProvider query failed to generate access token.");
        }
        return string;
    }
}
