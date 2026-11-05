package com.oculus.horizoncontent.horizon;

import android.database.Cursor;

/* loaded from: classes.dex */
public class CursorHelper {
    public static String getStringFromIndex(Cursor cursor, int i, String str) {
        return i < 0 ? str : cursor.getString(i);
    }

    public static boolean getBoolFromIntIndex(Cursor cursor, int i) {
        return i >= 0 && cursor.getInt(i) != 0;
    }
}
