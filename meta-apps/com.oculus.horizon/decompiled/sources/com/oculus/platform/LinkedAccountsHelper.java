package com.oculus.platform;

import android.content.Context;
import android.database.Cursor;
import android.util.Log;
import com.oculus.platform.provider.OculusContent;
import kotlin.AnonymousClass001;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class LinkedAccountsHelper {
    public static final String TAG = "LinkedAccountsHelper";

    public static JSONArray queryLinkedAccounts(Context context, JSONArray jSONArray) {
        Cursor cursorQuery;
        JSONArray jSONArray2;
        String[] strArr = new String[jSONArray.length()];
        int i = 0;
        while (true) {
            cursorQuery = null;
            if (i < jSONArray.length()) {
                strArr[i] = jSONArray.optString(i, null);
                i++;
            } else {
                try {
                    try {
                        break;
                    } catch (Exception e) {
                        e = e;
                        jSONArray2 = null;
                    }
                } finally {
                    if (cursorQuery != null) {
                        cursorQuery.close();
                    }
                }
            }
        }
        jSONArray2 = new JSONArray();
        try {
            cursorQuery = context.getContentResolver().query(OculusContent.LinkedAccounts.CONTENT_URI, null, null, strArr, null, null);
            int columnIndexOrThrow = cursorQuery.getColumnIndexOrThrow("user_id");
            int columnIndexOrThrow2 = cursorQuery.getColumnIndexOrThrow("access_token");
            int columnIndexOrThrow3 = cursorQuery.getColumnIndexOrThrow("service_provider");
            while (cursorQuery.moveToNext()) {
                JSONObject jSONObjectA05 = AnonymousClass001.A05();
                jSONObjectA05.put("user_id", cursorQuery.getString(columnIndexOrThrow));
                jSONObjectA05.put("access_token", cursorQuery.getString(columnIndexOrThrow2));
                jSONObjectA05.put("service_provider", cursorQuery.getString(columnIndexOrThrow3));
                jSONArray2.put(jSONObjectA05);
            }
        } catch (Exception e2) {
            e = e2;
            Log.e(TAG, "Unable to query linked accounts", e);
            return jSONArray2;
        }
        return jSONArray2;
    }
}
