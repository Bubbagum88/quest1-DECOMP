package androidx.core.database;

import X.C00170Hu;
import android.text.TextUtils;

/* loaded from: classes.dex */
public final class DatabaseUtilsCompat {
    public static String[] appendSelectionArgs(String[] strArr, String[] strArr2) {
        int length;
        if (strArr == null || (length = strArr.length) == 0) {
            return strArr2;
        }
        int length2 = strArr2.length;
        String[] strArr3 = new String[length + length2];
        System.arraycopy(strArr, 0, strArr3, 0, length);
        System.arraycopy(strArr2, 0, strArr3, length, length2);
        return strArr3;
    }

    public static String concatenateWhere(String str, String str2) {
        return TextUtils.isEmpty(str) ? str2 : !TextUtils.isEmpty(str2) ? C00170Hu.A0E("(", str, ") AND (", str2, ")") : str;
    }
}
