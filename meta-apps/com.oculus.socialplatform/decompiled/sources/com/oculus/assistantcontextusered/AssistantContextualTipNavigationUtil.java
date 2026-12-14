package com.oculus.assistantcontextusered;

import android.content.Context;
import android.content.pm.PackageManager;
import com.facebook.proguard.annotations.DoNotStripAny;
import java.util.Arrays;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gd;

@DoNotStripAny
/* loaded from: classes2.dex */
public final class AssistantContextualTipNavigationUtil {
    public static final String SYSTEM_UX_PACKAGE_NAME = "com.oculus.systemux";
    public static final String TAG = "AssistantContextualTipNavigationUtil";

    @Nullable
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
            C0P1.A0D(TAG, e, "could not get the app name: %s", str);
            return str2;
        }
    }

    public static boolean isPackageSystemShell(@Nullable String str) {
        if (str == null || str.isEmpty()) {
            return false;
        }
        return Arrays.asList("com.oculus.shellenv", "com.oculus.vrshell.home", "com.oculus.vrshell").contains(str);
    }

    public static void appLibraryClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.APP_LIBRARY_CLOSED, context, null);
    }

    public static void appLibraryOpened(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.APP_LIBRARY_OPENED, context, null);
    }

    public static void homePanelClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.HOME_PANEL_CLOSED, context, null);
    }

    public static void homePanelOpened(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.HOME_PANEL_OPENED, context, null);
    }

    public static boolean isPackageNameSystemUx(@Nullable String str) {
        return str != null && str.contains("com.oculus.systemux");
    }

    public static void notificationPanelClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.NOTIFICATION_PANEL_CLOSED, context, null);
    }

    public static void notificationPanelOpened(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.NOTIFICATION_PANEL_OPENED, context, null);
    }

    public static void quickSettingsPanelClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.QUICK_SETTINGS_CLOSED, context, null);
    }

    public static void quickSettingsPanelOpen(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.QUICK_SETTINGS_OPENED, context, null);
    }

    public static void screenRecordingStopped(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.SCREEN_RECORDING_STOPPED, context, null);
    }

    public static void screenshotTakenAction(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.SCREENSHOT_TAKEN, context, null);
    }

    public static void sharePanelClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.SHARE_PANEL_CLOSED, context, null);
    }

    public static void sharePanelOpened(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.SHARE_PANEL_OPENED, context, null);
    }

    public static void socialPanelClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.PARTIES_CLOSED, context, null);
    }

    public static void socialPanelOpen(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.PARTIES_OPENED, context, null);
    }

    public static void activeAppChanged(Context context, @Nullable String str) {
        String appName;
        if (isPackageSystemShell(str)) {
            C0P1.A01(TAG, "Will not send an event because it's shell");
        } else {
            if (str == null || (appName = getAppName(str, context)) == null) {
                return;
            }
            AssistantContextualTipUtil.sendAction(ContextualTipsAction.APP_OPEN, context, appName);
        }
    }

    public static void activePanelAppsChanged(Context context, String str) {
        String recentAppId = getRecentAppId(str);
        if (recentAppId == null || isPackageNameSystemUx(recentAppId)) {
            return;
        }
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.PANEL_OPEN, context, recentAppId);
    }

    @Nullable
    public static String getRecentAppId(String str) {
        if (str.isEmpty()) {
            return null;
        }
        List asList = Arrays.asList(str.split("\\,"));
        if (asList.isEmpty()) {
            return null;
        }
        return AnonymousClass001.A0e(asList, Math.max(0, C1Gd.A08(asList)));
    }
}
