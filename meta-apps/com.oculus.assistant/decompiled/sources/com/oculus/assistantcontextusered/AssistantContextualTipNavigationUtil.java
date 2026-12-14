package com.oculus.assistantcontextusered;

import X.C0LX;
import X.C0S9;
import X.C0SB;
import X.EnumC05660eh;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import com.oculus.assistant.panel.components.Icon;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes2.dex */
public final class AssistantContextualTipNavigationUtil {
    public static final String SYSTEM_UX_PACKAGE_NAME = "com.oculus.systemux";
    public static final String TAG = "AssistantContextualTipNavigationUtil";

    public static String getAppName(String str, Context context) {
        String str2 = null;
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager == null) {
                return null;
            }
            str2 = packageManager.getApplicationLabel(packageManager.getApplicationInfo(str, 0)).toString();
            return str2;
        } catch (PackageManager.NameNotFoundException e) {
            C0LX.A0S(TAG, "could not get the app name: %s", e, str);
            return str2;
        }
    }

    public static boolean isPackageSystemShell(String str) {
        if (str == null || str.isEmpty()) {
            return false;
        }
        return Arrays.asList("com.oculus.shellenv", "com.oculus.vrshell.home", "com.oculus.vrshell").contains(str);
    }

    public static void appLibraryClosed(Context context) {
        A00(context, EnumC05660eh.APP_LIBRARY_CLOSED, null);
    }

    public static void appLibraryOpened(Context context) {
        A00(context, EnumC05660eh.APP_LIBRARY_OPENED, null);
    }

    public static void homePanelClosed(Context context) {
        A00(context, EnumC05660eh.HOME_PANEL_CLOSED, null);
    }

    public static void homePanelOpened(Context context) {
        A00(context, EnumC05660eh.HOME_PANEL_OPENED, null);
    }

    public static boolean isPackageNameSystemUx(String str) {
        return str != null && str.contains(SYSTEM_UX_PACKAGE_NAME);
    }

    public static void notificationPanelClosed(Context context) {
        A00(context, EnumC05660eh.NOTIFICATION_PANEL_CLOSED, null);
    }

    public static void notificationPanelOpened(Context context) {
        A00(context, EnumC05660eh.NOTIFICATION_PANEL_OPENED, null);
    }

    public static void quickSettingsPanelClosed(Context context) {
        A00(context, EnumC05660eh.QUICK_SETTINGS_CLOSED, null);
    }

    public static void quickSettingsPanelOpen(Context context) {
        A00(context, EnumC05660eh.QUICK_SETTINGS_OPENED, null);
    }

    public static void screenRecordingStopped(Context context) {
        A00(context, EnumC05660eh.SCREEN_RECORDING_STOPPED, null);
    }

    public static void screenshotTakenAction(Context context) {
        A00(context, EnumC05660eh.SCREENSHOT_TAKEN, null);
    }

    public static void sharePanelClosed(Context context) {
        A00(context, EnumC05660eh.SHARE_PANEL_CLOSED, null);
    }

    public static void sharePanelOpened(Context context) {
        A00(context, EnumC05660eh.SHARE_PANEL_OPENED, null);
    }

    public static void socialPanelClosed(Context context) {
        A00(context, EnumC05660eh.PARTIES_CLOSED, null);
    }

    public static void socialPanelOpen(Context context) {
        A00(context, EnumC05660eh.PARTIES_OPENED, null);
    }

    public static void A00(Context context, EnumC05660eh enumC05660eh, String str) {
        String str2;
        Intent A00 = C0SB.A00();
        A00.setPackage(context.getPackageName());
        A00.setClassName(Icon.ASSISTANT_PACKAGE, "com.oculus.assistant.service.AssistantUserEdService");
        A00.setAction(enumC05660eh.id);
        if (str != null && (str2 = enumC05660eh.eventName) != null) {
            A00.putExtra(str2, str);
        } else if (enumC05660eh.eventName != null) {
            C0LX.A0G(TAG, "Expecting an event value but the value was null. Ignoring");
        }
        try {
            context.startService(A00);
        } catch (SecurityException e) {
            C0LX.A0M(TAG, "Could not start the service", e);
        }
    }

    public static void activeAppChanged(Context context, String str) {
        String appName;
        if (isPackageSystemShell(str)) {
            C0LX.A0G(TAG, "Will not send an event because it's shell");
        } else {
            if (str == null || (appName = getAppName(str, context)) == null) {
                return;
            }
            A00(context, EnumC05660eh.APP_OPEN, appName);
        }
    }

    public static void activePanelAppsChanged(Context context, String str) {
        String recentAppId = getRecentAppId(str);
        if (recentAppId == null || isPackageNameSystemUx(recentAppId)) {
            return;
        }
        A00(context, EnumC05660eh.PANEL_OPEN, recentAppId);
    }

    public static String getRecentAppId(String str) {
        if (str.isEmpty()) {
            return null;
        }
        List asList = Arrays.asList(str.split("\\,"));
        if (asList.isEmpty()) {
            return null;
        }
        return C0S9.A0j(asList, Math.max(0, asList.size() - 1));
    }
}
