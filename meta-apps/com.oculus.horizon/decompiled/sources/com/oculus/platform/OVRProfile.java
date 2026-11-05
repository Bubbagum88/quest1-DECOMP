package com.oculus.platform;

import android.content.ContentResolver;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import com.oculus.platform.provider.OculusContent;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class OVRProfile {
    public static final String TAG = "OVRProfile";
    public String id = null;
    public String name = null;
    public String locale = null;
    public String imageUrl = null;

    public void set(Context context, String str) {
        ContentResolver contentResolver = context.getContentResolver();
        String string = OculusContent.Profile.CONTENT_URI.toString();
        if (str != null) {
            string = C003303x.A09(string, "?app_id=", str);
        }
        Cursor cursorQuery = contentResolver.query(Uri.parse(string), null, null, null, null);
        if (cursorQuery == null || !cursorQuery.moveToFirst()) {
            this.id = null;
            this.name = null;
            this.locale = null;
            this.imageUrl = null;
            return;
        }
        this.id = cursorQuery.getString(cursorQuery.getColumnIndex("id"));
        this.name = cursorQuery.getString(cursorQuery.getColumnIndex("username"));
        this.locale = cursorQuery.getString(cursorQuery.getColumnIndex("locale"));
        int columnIndex = cursorQuery.getColumnIndex("image_url");
        if (columnIndex != -1) {
            this.imageUrl = cursorQuery.getString(columnIndex);
        } else {
            this.imageUrl = null;
        }
        cursorQuery.close();
    }
}
