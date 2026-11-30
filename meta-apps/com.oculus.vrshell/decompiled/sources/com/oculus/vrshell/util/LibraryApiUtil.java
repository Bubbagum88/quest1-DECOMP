package com.oculus.vrshell.util;

import android.content.Context;
import android.content.pm.FeatureInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.packageutils.PackageHelpers;
import com.oculus.library.model.App;
import com.oculus.library.model.App2DMode;
import com.oculus.library.model.InstallerCallback;
import com.oculus.libraryapi.OVRLibrary;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Locale;
import java.util.Set;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LibraryApiUtil {
    static final String TAG = LoggingUtil.tag(LibraryApiUtil.class);
    public static OVRLibrary ovrLibrary;

    private LibraryApiUtil() {
    }

    public static App getApplication(Context context, String str) {
        initOvrLibraryIfNull(context);
        if (str.isEmpty()) {
            return null;
        }
        return ovrLibrary.getApp(str);
    }

    public static void initOvrLibraryIfNull(Context context) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
    }

    public static String getSafeApplicationName(Context context, String str) {
        return getSafeApplicationName(context, str, getApplication(context, str));
    }

    public static String getSafeApplicationName(Context context, String str, App app) {
        if (app != null && !TextUtils.isEmpty(app.displayName)) {
            return app.displayName;
        }
        try {
            PackageManager packageManager = (PackageManager) Preconditions.checkNotNull(context.getPackageManager());
            return (String) packageManager.getApplicationLabel(packageManager.getApplicationInfo(str, 0));
        } catch (PackageManager.NameNotFoundException e) {
            Log.w(TAG, "Not installed package " + str + " retrieving application label:" + e.getMessage());
            return "Unknown";
        }
    }

    public static String getApplicationId(Context context, String str) {
        App application = getApplication(context, str);
        return application != null ? application.id : "";
    }

    public static boolean isTVApp(Context context, String str) {
        App application = getApplication(context, str);
        if (application != null) {
            return application.isTVApp || application.app2DMode == App2DMode.OCULUS_TV;
        }
        Log.w(TAG, String.format(Locale.ROOT, "Unable to check whether package:%s is an OCTV app.", str));
        return false;
    }

    public static void updatePackage(Context context, String str, InstallerCallback installerCallback) {
        synchronized (LibraryApiUtil.class) {
            if (ovrLibrary == null) {
                ovrLibrary = new OVRLibrary(context);
            }
        }
        ovrLibrary.downloadAndInstall(str, RequestOrigin.APP_LAUNCH_PROMPT, installerCallback);
    }

    static boolean isPackageInstalled(Context context, String str) throws PackageManager.NameNotFoundException {
        try {
            ((PackageManager) Preconditions.checkNotNull(context.getPackageManager())).getPackageInfo(str, 0);
            return true;
        } catch (PackageManager.NameNotFoundException unused) {
            return false;
        }
    }

    enum InputMethod {
        TOUCH(1),
        HANDS(2);

        private int mFlag;

        InputMethod(int i) {
            this.mFlag = i;
        }

        public final int getFlag() {
            return this.mFlag;
        }
    }

    public static int getSupportedInputMethodsBitField(Context context, String str) {
        Iterator<InputMethod> it = getSupportedInputMethods(context, str).iterator();
        int flag = 0;
        while (it.hasNext()) {
            flag |= it.next().getFlag();
        }
        return flag;
    }

    private static Set<InputMethod> getSupportedInputMethods(Context context, String str) throws PackageManager.NameNotFoundException {
        HashSet hashSet = new HashSet();
        hashSet.add(InputMethod.TOUCH);
        hashSet.add(InputMethod.HANDS);
        try {
            PackageManager packageManager = (PackageManager) Preconditions.checkNotNull(context.getPackageManager());
            if (PackageHelpers.isVrApp(packageManager, str) && !PackageHelpers.isPackageAPanelApp(packageManager, str)) {
                PackageInfo packageInfo = packageManager.getPackageInfo(str, iWnnEngine.CorrectType.CORRECT_ZEN_ON);
                if (packageInfo.reqFeatures != null) {
                    FeatureInfo[] featureInfoArr = packageInfo.reqFeatures;
                    int length = featureInfoArr.length;
                    boolean z = false;
                    int i = 0;
                    while (true) {
                        if (i >= length) {
                            break;
                        }
                        FeatureInfo featureInfo = featureInfoArr[i];
                        if ("oculus.software.handtracking".equals(featureInfo.name)) {
                            if ((featureInfo.flags & 1) != 0) {
                                hashSet.remove(InputMethod.TOUCH);
                            }
                            z = true;
                        } else {
                            i++;
                        }
                    }
                    if (!z) {
                        hashSet.remove(InputMethod.HANDS);
                    }
                }
            }
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Cannot find the package " + str, e);
        }
        return hashSet;
    }
}
