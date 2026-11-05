package com.facebook.voltron.metadata;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C0Qr;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VoltronModuleMetadataHelper {
    @DoNotStrip
    @Nullable
    public static int getModuleRangeIndexForRedexClassName(int i, int[] iArr, int i2, int i3) {
        int i4;
        if (i2 > i3) {
            return -1;
        }
        int i5 = (i2 + i3) >> 1;
        int i6 = i5 << 1;
        int i7 = i6 + 1;
        int i8 = iArr[i6];
        if (i8 == -1 || (i4 = iArr[i7]) == -1) {
            C0Qr.A0F("VoltronModuleMetadataHelper", "Invalid range in module range index");
            return -1;
        }
        if (i > i4) {
            return getModuleRangeIndexForRedexClassName(i, iArr, i5 + 1, i3);
        }
        if (i < i8) {
            return getModuleRangeIndexForRedexClassName(i, iArr, i2, i5 - 1);
        }
        if (i < i8 || i > i4) {
            return -1;
        }
        return i5;
    }

    @DoNotStrip
    public static int getBase62ClassName(String str) {
        int i;
        int i2 = 0;
        for (int iLastIndexOf = str.lastIndexOf(46) + 1; iLastIndexOf < str.length(); iLastIndexOf++) {
            i2 *= 62;
            char cCharAt = str.charAt(iLastIndexOf);
            if (cCharAt >= '0') {
                if (cCharAt <= '9') {
                    i = cCharAt - '0';
                } else if (cCharAt >= 'A') {
                    if (cCharAt <= 'Z') {
                        i = (cCharAt - 'A') + 10;
                    } else if (cCharAt >= 'a' && cCharAt <= 'z') {
                        i = (cCharAt - 'a') + 10 + 26;
                    }
                }
                i2 += i;
            }
        }
        return i2;
    }

    @DoNotStrip
    public static String getPackageNameForClass(String str) {
        if (str.isEmpty()) {
            throw AnonymousClass000.A0H("Class name is empty");
        }
        if (str.startsWith("X.")) {
            return "X";
        }
        if (Character.isLowerCase(str.codePointAt(0))) {
            int length = str.length() - 1;
            int iIndexOf = str.indexOf(46);
            while (iIndexOf > 0 && iIndexOf < length) {
                int i = iIndexOf + 1;
                if (!Character.isLowerCase(str.codePointAt(i))) {
                    return str.substring(0, iIndexOf);
                }
                iIndexOf = str.indexOf(46, i);
            }
        }
        return "";
    }

    @DoNotStrip
    public static String getShortNameForClass(String str, String str2) {
        return !str2.isEmpty() ? str.substring(str2.length() + 1) : str;
    }

    @DoNotStrip
    @Nullable
    public static int getModuleRangeIndexForRedexClassName(String str, int[] iArr) {
        return getModuleRangeIndexForRedexClassName(getBase62ClassName(str), iArr, 0, (iArr.length >> 1) - 1);
    }
}
