package com.oculus.vrshell.util;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ApplicationCapabilityHelper {
    public static ArrayList<String> getRevokedCapabilityInfo(Context context, String str) {
        Cursor cursorQuery = context.getContentResolver().query(new Uri.Builder().scheme("content").authority("com.oculus.identitymanagement.capabilities.contentprovider").appendPath("account").appendPath("activeuser").appendPath("application").appendPath(LibraryApiUtil.getApplicationId(context, str)).appendPath("capabilities").build(), new String[]{"capability_name", "is_enabled"}, "tags IN", new String[]{"APPLICATION"}, null);
        ArrayList<String> arrayList = new ArrayList<>();
        if (cursorQuery == null) {
            if (cursorQuery != null) {
            }
            return arrayList;
        }
        try {
            int columnIndexOrThrow = cursorQuery.getColumnIndexOrThrow("capability_name");
            int columnIndexOrThrow2 = cursorQuery.getColumnIndexOrThrow("is_enabled");
            while (cursorQuery.moveToNext()) {
                String string = cursorQuery.getString(columnIndexOrThrow);
                if (!(cursorQuery.getInt(columnIndexOrThrow2) > 0)) {
                    arrayList.add(string);
                }
            }
            return arrayList;
        } finally {
            cursorQuery.close();
        }
    }
}
