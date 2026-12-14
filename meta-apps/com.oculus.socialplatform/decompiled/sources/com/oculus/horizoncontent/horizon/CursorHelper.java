package com.oculus.horizoncontent.horizon;

import android.database.Cursor;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class CursorHelper {
    public static boolean getBoolFromIntIndex(Cursor cursor, int i) {
        return i >= 0 && cursor.getInt(i) != 0;
    }

    public static String getStringFromIndex(Cursor cursor, int i, String str) {
        return C1Gc.A0r(cursor, i, str);
    }
}
