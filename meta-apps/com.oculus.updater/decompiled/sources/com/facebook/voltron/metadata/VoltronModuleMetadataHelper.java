package com.facebook.voltron.metadata;

import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VoltronModuleMetadataHelper {
    private static final String TAG = "VoltronModuleMetadataHelper";

    @DoNotStrip
    @Nullable
    public static int getModuleRangeIndexForRedexClassName(String str, int[] iArr) {
        return getModuleRangeIndexForRedexClassName(getBase62ClassName(str), iArr, 0, (iArr.length / 2) - 1);
    }

    @DoNotStrip
    private static int getBase62ClassName(String str) {
        int i;
        int i2 = 0;
        for (int iLastIndexOf = str.lastIndexOf(46) + 1; iLastIndexOf < str.length(); iLastIndexOf++) {
            i2 *= 62;
            char cCharAt = str.charAt(iLastIndexOf);
            if (cCharAt >= '0' && cCharAt <= '9') {
                i = cCharAt - '0';
            } else if (cCharAt >= 'A' && cCharAt <= 'Z') {
                i = (cCharAt - 'A') + 10;
            } else if (cCharAt >= 'a' && cCharAt <= 'z') {
                i = (cCharAt - 'a') + 10 + 26;
            }
            i2 += i;
        }
        return i2;
    }

    @DoNotStrip
    @Nullable
    private static int getModuleRangeIndexForRedexClassName(int i, int[] iArr, int i2, int i3) {
        if (i2 > i3) {
            return -1;
        }
        int i4 = (i2 + i3) / 2;
        int i5 = i4 * 2;
        int i6 = i5 + 1;
        if (iArr[i5] == -1 || iArr[i6] == -1) {
            BLog.w(TAG, "Invalid range in module range index");
            return -1;
        }
        if (i > iArr[i6]) {
            return getModuleRangeIndexForRedexClassName(i, iArr, i4 + 1, i3);
        }
        if (i < iArr[i5]) {
            return getModuleRangeIndexForRedexClassName(i, iArr, i2, i4 - 1);
        }
        if (i < iArr[i5] || i > iArr[i6]) {
            return -1;
        }
        return i4;
    }

    @DoNotStrip
    public static String getPackageNameForClass(String str) {
        if (str.isEmpty()) {
            throw new IllegalArgumentException("Class name is empty");
        }
        if (str.startsWith("X.")) {
            return "X";
        }
        if (!Character.isLowerCase(str.codePointAt(0))) {
            return "";
        }
        int length = str.length() - 1;
        int iIndexOf = str.indexOf(46);
        while (iIndexOf > 0 && iIndexOf < length) {
            int i = iIndexOf + 1;
            if (Character.isLowerCase(str.codePointAt(i))) {
                iIndexOf = str.indexOf(46, i);
            } else {
                return str.substring(0, iIndexOf);
            }
        }
        return "";
    }

    @DoNotStrip
    public static String getShortNameForClass(String str, String str2) {
        return str2.isEmpty() ? str : str.substring(str2.length() + 1);
    }
}
