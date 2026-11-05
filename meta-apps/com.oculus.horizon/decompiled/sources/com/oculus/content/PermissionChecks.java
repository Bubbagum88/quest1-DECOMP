package com.oculus.content;

import android.content.Context;
import android.os.Binder;
import com.oculus.common.build.BuildConstants;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class PermissionChecks {
    public static final String ACCESS_NOT_ALLOWED_MESSAGE = "Component access not allowed.";
    public static final String PERMISSION_SYSTEM_PLATFORM_SDK = "com.oculus.permission.SYSTEM_PLATFORM_SDK";
    public static final String[] PERMISSION_SYSTEM_PLATFORM_SDK_PACKAGE_WHITELIST;

    static {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "com.oculus.updater";
        strArrA1b[1] = BuildConstants.UID_NAME_SYSTEM_APPS;
        PERMISSION_SYSTEM_PLATFORM_SDK_PACKAGE_WHITELIST = strArrA1b;
    }

    public static final boolean A00(Context context) {
        String nameForUid = context.getPackageManager().getNameForUid(Binder.getCallingUid());
        if (context.checkCallingPermission(PERMISSION_SYSTEM_PLATFORM_SDK) != 0) {
            return false;
        }
        for (String str : PERMISSION_SYSTEM_PLATFORM_SDK_PACKAGE_WHITELIST) {
            if (str.equals(nameForUid)) {
                return true;
            }
        }
        return false;
    }
}
