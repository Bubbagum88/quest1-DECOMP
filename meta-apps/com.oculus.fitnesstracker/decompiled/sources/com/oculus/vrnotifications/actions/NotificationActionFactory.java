package com.oculus.vrnotifications.actions;

import X.AnonymousClass000;
import X.C000200j;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import com.oculus.vrnotifications.actions.NotificationActionInvalidException;

/* loaded from: classes.dex */
public final class NotificationActionFactory {
    public static int getActionIconResourceID(String str) {
        if (str == null) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, "null icon");
        }
        Number number = (Number) NotificationActionConstants.actionIconResourceMap.get(str);
        if (number != null) {
            return number.intValue();
        }
        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, AnonymousClass000.A0P(str, AnonymousClass000.A0g("resource id lookup failed, icon: ")));
    }

    public static Intent getDismissIntent() {
        return new Intent(NotificationActionConstants.DISMISS_RECEIVER_ACTION).setPackage("com.oculus.horizon").setComponent(new ComponentName("com.oculus.horizon", NotificationActionConstants.DISMISS_ACTION_COMPONENT_NAME));
    }

    public static NotificationRawAction getRawAction(Context context, String str, int i, String str2, String str3, String str4, String str5, String str6) {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "raw action title is missing");
        }
        if (!TextUtils.isEmpty(str2) && !TextUtils.isEmpty(str3) && !TextUtils.isEmpty(str4) && !TextUtils.isEmpty(str5)) {
            if (i <= 0) {
                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C000200j.A0C("raw action icon resource id is invalid: ", i));
            }
            try {
                PackageManager packageManager = context.getPackageManager();
                String str7 = packageManager != null ? packageManager.getPackageInfo(str4, 0).versionName : "0.0.0.0.0";
                if (compareVersionStrings(str7, str5) >= 0) {
                    return new NotificationRawAction(str, i, new NotificationActionHandler(str2, str3, str4), str6);
                }
                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.PACKAGE_VERSION_CHECK_FAILED, C000200j.A0L("target package: ", str4, ", minimum version: ", str5, ", version available: ", str7));
            } catch (PackageManager.NameNotFoundException unused) {
                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.PACKAGE_VERSION_CHECK_FAILED, C000200j.A0H("target package: ", str4, " is not found"));
            }
        }
        NotificationActionInvalidException.Reason reason = NotificationActionInvalidException.Reason.MISSING_ACTION_HANDLER_FIELDS;
        StringBuilder A0h = AnonymousClass000.A0h("raw action actionHandler fields is missing, actionName: ");
        A0h.append(str2);
        A0h.append(", componentName: ");
        A0h.append(str3);
        A0h.append(", packageName: ");
        A0h.append(str4);
        A0h.append(", packageMinimumVersion: ");
        throw new NotificationActionInvalidException(reason, AnonymousClass000.A0P(str5, A0h));
    }

    public static int compareVersionStrings(String str, String str2) {
        if (str.isEmpty() || str2.isEmpty()) {
            return 0;
        }
        String[] split = str.split("\\.");
        String[] split2 = str2.split("\\.");
        int min = Math.min(split.length, split2.length);
        for (int i = 0; i < min; i++) {
            String str3 = split[i];
            String str4 = split2[i];
            if (!str3.equals(str4)) {
                return Integer.parseInt(str3) - Integer.parseInt(str4);
            }
        }
        return 0;
    }

    public static NotificationDeeplinkAction getDeeplinkAction(String str, int i) {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "deeplink action title is missing");
        }
        if (i > 0) {
            return new NotificationDeeplinkAction(str, i);
        }
        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C000200j.A0C("deeplink action icon resource id is invalid: ", i));
    }

    public static NotificationDestinationAction getDestinationAction(String str, int i) {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "destination action title is missing");
        }
        if (i > 0) {
            return new NotificationDestinationAction(str, i);
        }
        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C000200j.A0C("destination action icon resource id is invalid: ", i));
    }

    public static NotificationDismissAction getDismissAction(String str, int i) {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "dismiss action title is missing");
        }
        if (i > 0) {
            return new NotificationDismissAction(str, i);
        }
        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C000200j.A0C("dismiss action icon resource id is invalid: ", i));
    }
}
