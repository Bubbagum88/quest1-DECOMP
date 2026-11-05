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

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LibraryApiUtil {
    private static final String TAG = LoggingUtil.tag(LibraryApiUtil.class);
    public static OVRLibrary ovrLibrary;

    public interface RefetchHandler {
        void onCompleted(boolean z);
    }

    public static List<App> getApplications_BLOCKING(Context context) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        return Arrays.asList(ovrLibrary.getAllApps());
    }

    @Nullable
    public static App getApplicationById_BLOCKING(Context context, String str) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        return ovrLibrary.getAppById(str);
    }

    @Nullable
    public static App getApplication_BLOCKING(Context context, String str) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        return ovrLibrary.getApp(str);
    }

    private static String getApplicationName_BLOCKING(Context context, String str) {
        App application_BLOCKING = getApplication_BLOCKING(context, str);
        return (application_BLOCKING == null || application_BLOCKING.displayName == null) ? "" : application_BLOCKING.displayName;
    }

    public static String getSafeApplicationName_BLOCKING(Context context, String str) {
        String applicationName_BLOCKING = getApplicationName_BLOCKING(context, str);
        if (!applicationName_BLOCKING.isEmpty()) {
            return applicationName_BLOCKING;
        }
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager == null) {
                Log.w(TAG, "Cannot determine safe app name, packageManager is null");
                return "Unknown";
            }
            return (String) packageManager.getApplicationLabel(packageManager.getApplicationInfo(str, 0));
        } catch (PackageManager.NameNotFoundException e) {
            Log.w(TAG, "Cannot determine safe app name", e);
            return "Unknown";
        }
    }

    public static String getApplicationId_BLOCKING(Context context, String str) {
        App application_BLOCKING = getApplication_BLOCKING(context, str);
        return (application_BLOCKING == null || application_BLOCKING.id == null) ? "" : application_BLOCKING.id;
    }

    public static void clearApplicationUserData_BLOCKING(Context context, String str) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        ovrLibrary.clearApplicationUserData(str, null);
    }

    public static void uninstallPackage_BLOCKING(Context context, String str) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        ovrLibrary.uninstall(str, RequestOrigin.APP_LAUNCH_PROMPT, null);
    }

    public static void reinstallPackage(Context context, final String str, final InstallerCallback installerCallback) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        ovrLibrary.uninstall(str, RequestOrigin.APP_LAUNCH_PROMPT, new InstallerCallback() { // from class: com.oculus.vrshell.util.LibraryApiUtil.1
            @Override // com.oculus.library.model.InstallerCallback
            public void onInstallerResult(InstallerResult installerResult) {
                if (!installerResult.isSuccess() && installerResult.error != InstallerResultError.NOT_INSTALLED) {
                    installerCallback.onInstallerResult(installerResult);
                } else {
                    LibraryApiUtil.ovrLibrary.downloadAndInstall(str, RequestOrigin.LIBRARY, installerCallback);
                }
            }
        });
    }

    public static void downloadAndInstallPackage_BLOCKING(Context context, String str, InstallerCallback installerCallback) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        ovrLibrary.downloadAndInstall(str, RequestOrigin.LIBRARY, installerCallback);
    }

    public static void prioritizeDownloadAndInstall_BLOCKING(Context context, String str, InstallerCallback installerCallback) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        ovrLibrary.downloadAndInstallNow(str, RequestOrigin.LIBRARY, installerCallback);
    }

    public static void cancelDownloadPackage_BLOCKING(Context context, String str) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        ovrLibrary.cancelDownload(str, null);
    }

    public static void registerAppsChangeListener(Context context, OVRLibrary.OnChangeListener onChangeListener) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        ovrLibrary.registerAppsChangeListener(onChangeListener);
    }

    public static void registerAppChangeListener(Context context, String str, OVRLibrary.OnChangeListener onChangeListener) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        ovrLibrary.registerAppChangeListener(str, onChangeListener);
    }

    public static void unregisterAppsChangeListener(Context context, OVRLibrary.OnChangeListener onChangeListener) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        ovrLibrary.unregisterAppChangeListener(onChangeListener);
    }

    public static void markIsSeen_BLOCKING(Context context, String str) {
        if (getApplication_BLOCKING(context, str) != null) {
            ovrLibrary.save(new App.Editor(str).withIsUnseen(false));
        }
    }

    public static void overrideRecentActivty_BLOCKING(Context context, String str, long j) {
        if (getApplication_BLOCKING(context, str) != null) {
            ovrLibrary.save(new App.Editor(str).withRecentActivityMs(j));
        }
    }

    public static void refetch_BLOCKING(Context context, @Nullable final RefetchHandler refetchHandler) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        Log.d(TAG, "Start OVRLibrary Refetch");
        ovrLibrary.refetch(new ResultReceiver(null) { // from class: com.oculus.vrshell.util.LibraryApiUtil.2
            @Override // android.os.ResultReceiver
            protected void onReceiveResult(int i, Bundle bundle) {
                boolean z = i == 0;
                Log.d(LibraryApiUtil.TAG, "Completed OVRLibrary Refetch. Success? " + z);
                RefetchHandler refetchHandler2 = refetchHandler;
                if (refetchHandler2 != null) {
                    refetchHandler2.onCompleted(z);
                }
            }
        });
    }

    public static void forceUninstall_BLOCKING(Context context, String str, boolean z, @Nullable InstallerCallback installerCallback) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        ovrLibrary.forceUninstall(str, RequestOrigin.APP_LAUNCH_PROMPT, z, installerCallback);
    }
}
