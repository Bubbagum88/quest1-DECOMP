package com.facebook.quicklog.utils;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class StringUtils {
    @Nullable
    public static int[] parseIntArrayFromString(@Nullable String intList) {
        int length;
        if (intList == null || (length = intList.length()) == 0) {
            return null;
        }
        int count = 1;
        int idx = intList.indexOf(44);
        while (idx >= 0) {
            count++;
            idx = intList.indexOf(44, idx + 1);
        }
        int[] result = new int[count];
        int idx2 = 0;
        int currValue = 0;
        for (int i = 0; i < length; i++) {
            char c = intList.charAt(i);
            if (Character.isDigit(c)) {
                currValue = (currValue * 10) + (c - '0');
            } else if (c == ',') {
                result[idx2] = currValue;
                currValue = 0;
                idx2++;
            }
        }
        if (count > 0) {
            result[idx2] = currValue;
        }
        return result;
    }
}
