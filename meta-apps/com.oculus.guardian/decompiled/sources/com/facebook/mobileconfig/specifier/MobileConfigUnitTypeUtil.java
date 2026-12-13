package com.facebook.mobileconfig.specifier;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigUnitTypeUtil {
    public static int valueOf(int val) {
        if (val == 0) {
            return 0;
        }
        if (val == 1) {
            return 1;
        }
        if (val == 2) {
            return 2;
        }
        if (val == 3) {
            return 3;
        }
        if (val == 4) {
            return 4;
        }
        throw new IllegalArgumentException(StringFormatUtil.formatStrLocaleSafe("%d is not a MobileConfigUnitType", Integer.valueOf(val)));
    }

    public static String toString(int val) {
        if (val == 0) {
            return "NULL_VALUE";
        }
        if (val == 1) {
            return "SESSIONLESS";
        }
        if (val == 2) {
            return "SESSIONBASED";
        }
        if (val == 3) {
            return "PAGEID";
        }
        if (val == 4) {
            return "ADMINID";
        }
        throw new IllegalArgumentException(StringFormatUtil.formatStrLocaleSafe("%d is not a MobileConfigUnitType", Integer.valueOf(val)));
    }

    public static String toParamsMapFileNamePostfix(int val) {
        if (val == 0 || val == 1 || val == 2 || val == 3) {
            return "";
        }
        if (val == 4) {
            return "_kMobileConfigAdminId";
        }
        throw new IllegalArgumentException(StringFormatUtil.formatStrLocaleSafe("%d is not a MobileConfigUnitType", Integer.valueOf(val)));
    }
}
