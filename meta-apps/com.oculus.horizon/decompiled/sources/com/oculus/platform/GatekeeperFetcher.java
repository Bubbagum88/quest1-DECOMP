package com.oculus.platform;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class GatekeeperFetcher {
    public static final String COLUMN = "gk_enabled";
    public static String CONTENT_URI = "content://com.oculus.horizon.gatekeeper/fetch";
    public static final String TAG = "GatekeeperFetcher";

    public static boolean checkGatekeeper(Context context, String str) {
        String strA09 = CONTENT_URI;
        if (str != null) {
            strA09 = C003303x.A09(strA09, "?name=", str);
        }
        Cursor cursorQuery = null;
        try {
            cursorQuery = context.getContentResolver().query(Uri.parse(strA09), null, null, null, null);
            boolean z = false;
            if (cursorQuery != null) {
                if (cursorQuery.moveToNext()) {
                    if (cursorQuery.getInt(cursorQuery.getColumnIndexOrThrow("gk_enabled")) == 1) {
                        z = true;
                    }
                }
                cursorQuery.close();
            }
            return z;
        } catch (Throwable th) {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
            throw th;
        }
    }
}
