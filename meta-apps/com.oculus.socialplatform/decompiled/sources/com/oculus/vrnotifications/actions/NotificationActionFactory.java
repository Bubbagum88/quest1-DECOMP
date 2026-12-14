package com.oculus.vrnotifications.actions;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import com.oculus.vrnotifications.actions.NotificationActionInvalidException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public final class NotificationActionFactory {
    public static int getActionIconResourceID(@Nullable String str) throws NotificationActionInvalidException {
        if (str == null) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, "null icon");
        }
        Integer num = NotificationActionConstants.actionIconResourceMap.get(str);
        if (num != null) {
            return num.intValue();
        }
        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C03K.A05("resource id lookup failed, icon: ", str));
    }

    public static Intent getDismissIntent() {
        return C1Ge.A09(NotificationActionConstants.DISMISS_RECEIVER_ACTION).setPackage("com.oculus.horizon").setComponent(new ComponentName("com.oculus.horizon", NotificationActionConstants.DISMISS_ACTION_COMPONENT_NAME));
    }

    public static int compareVersionStrings(String str, String str2) throws NumberFormatException {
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

    public static NotificationDeeplinkAction getDeeplinkAction(@Nullable String str, int i) throws NotificationActionInvalidException {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "deeplink action title is missing");
        }
        if (i > 0) {
            return new NotificationDeeplinkAction(str, i);
        }
        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C03K.A03("deeplink action icon resource id is invalid: ", i));
    }

    public static NotificationDestinationAction getDestinationAction(@Nullable String str, int i) throws NotificationActionInvalidException {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "destination action title is missing");
        }
        if (i > 0) {
            return new NotificationDestinationAction(str, i);
        }
        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C03K.A03("destination action icon resource id is invalid: ", i));
    }

    public static NotificationDismissAction getDismissAction(@Nullable String str, int i) throws NotificationActionInvalidException {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "dismiss action title is missing");
        }
        if (i > 0) {
            return new NotificationDismissAction(str, i);
        }
        throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C03K.A03("dismiss action icon resource id is invalid: ", i));
    }

    public static NotificationRawAction getRawAction(Context context, @Nullable String str, int i, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6) throws NotificationActionInvalidException {
        if (TextUtils.isEmpty(str)) {
            throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.MISSING_TITLE, "raw action title is missing");
        }
        if (!TextUtils.isEmpty(str2) && !TextUtils.isEmpty(str3) && !TextUtils.isEmpty(str4) && !TextUtils.isEmpty(str5)) {
            if (i <= 0) {
                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.INVALID_ICON, C03K.A03("raw action icon resource id is invalid: ", i));
            }
            try {
                PackageManager packageManager = context.getPackageManager();
                String str7 = packageManager != null ? packageManager.getPackageInfo(str4, 0).versionName : "0.0.0.0.0";
                if (compareVersionStrings(str7, str5) >= 0) {
                    return new NotificationRawAction(str, i, new NotificationActionHandler(str2, str3, str4), str6);
                }
                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.PACKAGE_VERSION_CHECK_FAILED, C03K.A0G("target package: ", str4, ", minimum version: ", str5, ", version available: ", str7));
            } catch (PackageManager.NameNotFoundException unused) {
                throw new NotificationActionInvalidException(NotificationActionInvalidException.Reason.PACKAGE_VERSION_CHECK_FAILED, C03K.A0C("target package: ", str4, " is not found"));
            }
        }
        NotificationActionInvalidException.Reason reason = NotificationActionInvalidException.Reason.MISSING_ACTION_HANDLER_FIELDS;
        StringBuilder A0j = AnonymousClass001.A0j("raw action actionHandler fields is missing, actionName: ");
        A0j.append(str2);
        A0j.append(", componentName: ");
        A0j.append(str3);
        A0j.append(", packageName: ");
        A0j.append(str4);
        A0j.append(", packageMinimumVersion: ");
        throw new NotificationActionInvalidException(reason, AnonymousClass001.A0Z(str5, A0j));
    }
}
