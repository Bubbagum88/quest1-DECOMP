package com.facebook.common.util;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VersionUtil {
    public static int compareVersionStrings(String str, String str2) throws NumberFormatException {
        if (!str.isEmpty() && !str2.isEmpty()) {
            String[] strArrSplit = str.split("\\.");
            String[] strArrSplit2 = str2.split("\\.");
            int iMin = Math.min(strArrSplit.length, strArrSplit2.length);
            for (int i = 0; i < iMin; i++) {
                if (!strArrSplit[i].equals(strArrSplit2[i])) {
                    return Integer.parseInt(strArrSplit[i]) - Integer.parseInt(strArrSplit2[i]);
                }
            }
        }
        return 0;
    }
}
