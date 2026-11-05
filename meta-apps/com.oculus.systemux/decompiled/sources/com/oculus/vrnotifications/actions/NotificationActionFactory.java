package com.oculus.vrnotifications.actions;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import com.oculus.vrnotifications.actions.NotificationActionInvalidException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class NotificationActionFactory {
    public static int getActionIconResourceID(@Nullable String str) throws NotificationActionInvalidException {
        if (str == null) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, "null icon");
        }
        Integer num = NotificationActionConstants.actionIconResourceMap.get(str);
        if (num == null) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, "resource id lookup failed, icon: " + str);
        }
        return num.intValue();
    }

    public static NotificationDismissAction getDismissAction(@Nullable String str, int i) throws NotificationActionInvalidException {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "dismiss action title is missing");
        }
        if (i <= 0) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, "dismiss action icon resource id is invalid: " + i);
        }
        return new NotificationDismissAction(str, i);
    }

    public static NotificationDestinationAction getDestinationAction(@Nullable String str, int i) throws NotificationActionInvalidException {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "destination action title is missing");
        }
        if (i <= 0) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, "destination action icon resource id is invalid: " + i);
        }
        return new NotificationDestinationAction(str, i);
    }

    public static NotificationDeeplinkAction getDeeplinkAction(@Nullable String str, int i) throws NotificationActionInvalidException {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "deeplink action title is missing");
        }
        if (i <= 0) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, "deeplink action icon resource id is invalid: " + i);
        }
        return new NotificationDeeplinkAction(str, i);
    }

    public static NotificationRawAction getRawAction(Context context, @Nullable String str, int i, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6) throws NotificationActionInvalidException {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "raw action title is missing");
        }
        if (TextUtils.isEmpty(str2) || TextUtils.isEmpty(str3) || TextUtils.isEmpty(str4) || TextUtils.isEmpty(str5)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_ACTION_HANDLER_FIELDS, "raw action actionHandler fields is missing, actionName: " + str2 + ", componentName: " + str3 + ", packageName: " + str4 + ", packageMinimumVersion: " + str5);
        }
        if (i <= 0) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, "raw action icon resource id is invalid: " + i);
        }
        try {
            PackageManager packageManager = context.getPackageManager();
            String str7 = packageManager != null ? packageManager.getPackageInfo(str4, 0).versionName : "0.0.0.0.0";
            if (compareVersionStrings(str7, str5) < 0) {
                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.PACKAGE_VERSION_CHECK_FAILED, "target package: " + str4 + ", minimum version: " + str5 + ", version available: " + str7);
            }
            return new NotificationRawAction(str, i, new NotificationActionHandler(str2, str3, str4), str6);
        } catch (PackageManager.NameNotFoundException unused) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.PACKAGE_VERSION_CHECK_FAILED, "target package: " + str4 + " is not found");
        }
    }

    public static Intent getDismissIntent() {
        return new Intent(NotificationActionConstants.DISMISS_RECEIVER_ACTION).setPackage("com.oculus.horizon").setComponent(new ComponentName("com.oculus.horizon", NotificationActionConstants.DISMISS_ACTION_COMPONENT_NAME));
    }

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
