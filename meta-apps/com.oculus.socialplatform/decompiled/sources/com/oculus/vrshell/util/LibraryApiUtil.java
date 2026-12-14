package com.oculus.vrshell.util;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.appmanager.info.model.InstallerResultError;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.InstallerCallback;
import com.oculus.libraryapi.OVRLibrary;
import java.util.Arrays;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C17194Xx;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class LibraryApiUtil {
    public static final String TAG = LoggingUtil.tag(LibraryApiUtil.class);
    public static OVRLibrary ovrLibrary;

    public interface RefetchHandler {
        void onCompleted(boolean z);
    }

    public static void cancelDownloadPackage_BLOCKING(Context context, String str) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        ovrLibrary.cancelDownload(str, null);
    }

    public static void clearApplicationUserData_BLOCKING(Context context, String str) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        ovrLibrary.clearApplicationUserData(str, null);
    }

    public static void downloadAndInstallPackage_BLOCKING(Context context, String str, InstallerCallback installerCallback) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        ovrLibrary.downloadAndInstall(str, RequestOrigin.LIBRARY, installerCallback);
    }

    public static void forceUninstall_BLOCKING(Context context, String str, boolean z, @Nullable InstallerCallback installerCallback) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        ovrLibrary.forceUninstall(str, RequestOrigin.APP_LAUNCH_PROMPT, z, installerCallback);
    }

    @Nullable
    public static App getApplicationById_BLOCKING(Context context, String str) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        return ovrLibrary.getAppById(str);
    }

    @Nullable
    public static App getApplication_BLOCKING(Context context, String str) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        return ovrLibrary.getApp(str);
    }

    public static List<App> getApplications_BLOCKING(Context context) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        return Arrays.asList(ovrLibrary.getAllApps());
    }

    public static String getSafeApplicationName_BLOCKING(Context context, String str) {
        String applicationName_BLOCKING = getApplicationName_BLOCKING(context, str);
        if (!applicationName_BLOCKING.isEmpty()) {
            return applicationName_BLOCKING;
        }
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager != null) {
                return (String) packageManager.getApplicationLabel(packageManager.getApplicationInfo(str, 0));
            }
            Log.w(TAG, "Cannot determine safe app name, packageManager is null");
            return "Unknown";
        } catch (PackageManager.NameNotFoundException e) {
            Log.w(TAG, "Cannot determine safe app name", e);
            return "Unknown";
        }
    }

    public static void prioritizeDownloadAndInstall_BLOCKING(Context context, String str, InstallerCallback installerCallback) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        ovrLibrary.downloadAndInstallNow(str, RequestOrigin.LIBRARY, installerCallback);
    }

    public static void refetch_BLOCKING(Context context, @Nullable final RefetchHandler refetchHandler) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        ovrLibrary.refetch(new ResultReceiver(null) { // from class: com.oculus.vrshell.util.LibraryApiUtil.2
            @Override // android.os.ResultReceiver
            public void onReceiveResult(int i, Bundle bundle) {
                boolean A1P = AnonymousClass001.A1P(i);
                RefetchHandler refetchHandler2 = refetchHandler;
                if (refetchHandler2 != null) {
                    refetchHandler2.onCompleted(A1P);
                }
            }
        });
    }

    public static void registerAppChangeListener(Context context, String str, OVRLibrary.OnChangeListener onChangeListener) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        ovrLibrary.registerAppChangeListener(str, onChangeListener);
    }

    public static void registerAppsChangeListener(Context context, OVRLibrary.OnChangeListener onChangeListener) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        ovrLibrary.registerAppsChangeListener(onChangeListener);
    }

    public static void reinstallPackage(Context context, final String str, final InstallerCallback installerCallback) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        ovrLibrary.uninstall(str, RequestOrigin.APP_LAUNCH_PROMPT, new InstallerCallback() { // from class: com.oculus.vrshell.util.LibraryApiUtil.1
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                if (AnonymousClass001.A1X(installerResult.error) || installerResult.error == InstallerResultError.NOT_INSTALLED) {
                    LibraryApiUtil.ovrLibrary.downloadAndInstall(str, RequestOrigin.LIBRARY, InstallerCallback.this);
                } else {
                    InstallerCallback.this.onInstallerResult(installerResult);
                }
            }
        });
    }

    public static void uninstallPackage_BLOCKING(Context context, String str) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        ovrLibrary.uninstall(str, RequestOrigin.APP_LAUNCH_PROMPT, null);
    }

    public static void unregisterAppsChangeListener(Context context, OVRLibrary.OnChangeListener onChangeListener) {
        synchronized (LibraryApiUtil.class) {
            C17194Xx.A0Y(context);
        }
        ovrLibrary.unregisterAppChangeListener(onChangeListener);
    }

    public static String getApplicationId_BLOCKING(Context context, String str) {
        App application_BLOCKING = getApplication_BLOCKING(context, str);
        return application_BLOCKING != null ? application_BLOCKING.id : "";
    }

    public static String getApplicationName_BLOCKING(Context context, String str) {
        App application_BLOCKING = getApplication_BLOCKING(context, str);
        return application_BLOCKING != null ? application_BLOCKING.displayName : "";
    }

    public static void markIsSeen_BLOCKING(Context context, String str) {
        if (getApplication_BLOCKING(context, str) != null) {
            OVRLibrary oVRLibrary = ovrLibrary;
            App.Editor editor = new App.Editor(str);
            editor.withIsUnseen(false);
            oVRLibrary.save(editor);
        }
    }

    public static void overrideRecentActivty_BLOCKING(Context context, String str, long j) {
        if (getApplication_BLOCKING(context, str) != null) {
            OVRLibrary oVRLibrary = ovrLibrary;
            App.Editor editor = new App.Editor(str);
            editor.withRecentActivityMs(j);
            oVRLibrary.save(editor);
        }
    }
}
