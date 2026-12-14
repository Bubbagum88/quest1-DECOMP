package com.facebook.spatial_persistence_service;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.File;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

/* loaded from: classes.dex */
public class SweeperUtils {
    private static final String DELIM = "/";
    private static final String SYSTEM_PACKAGE_NAME = "native_process.system";
    private static final String TAG = SweeperUtils.class.getSimpleName();
    private static final String XRSTREAMINGCLIENT_PACKAGE_NAME = "com.oculus.xrstreamingclient";

    public static void checkAndClean(Context context, String filesDir) {
        Log.i(TAG, String.format("Checking %s for uninstalled apps with saved anchors.", filesDir));
        Set<String> installedPackages = getInstalledPackages(context);
        if (isAnchorDbEnabled(context)) {
            installedPackages.add(SYSTEM_PACKAGE_NAME);
            try {
                AnchorPersistenceDbHelper dbHelper = new AnchorPersistenceDbHelper(filesDir + "/anchor.db");
                int deletedAnchorCount = dbHelper.deleteAnchorsWithAppIdNotIn(installedPackages, XRSTREAMINGCLIENT_PACKAGE_NAME);
                Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("Clean up anchors from uninstalled apps: %d anchors deleted", Integer.valueOf(deletedAnchorCount)));
                return;
            } catch (Exception ex) {
                Log.w(TAG, "Exception caught: " + ex.getMessage(), ex);
                return;
            }
        }
        File f = new File(filesDir);
        if (f.isDirectory() && f.listFiles() != null) {
            for (File child : f.listFiles()) {
                String packageName = child.getName();
                if (child.isDirectory() && !packageName.startsWith(XRSTREAMINGCLIENT_PACKAGE_NAME) && !packageName.equals(SYSTEM_PACKAGE_NAME) && !installedPackages.contains(packageName)) {
                    Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("Package %s is no longer installed.", packageName));
                    deletePackageData(filesDir, packageName, false);
                }
            }
        }
    }

    public static void deletePackageData(String filesDir, String packageName, boolean isAnchorDbEnabled) {
        if (isAnchorDbEnabled) {
            try {
                AnchorPersistenceDbHelper dbHelper = new AnchorPersistenceDbHelper(filesDir + "/anchor.db");
                int deletedAnchorCount = dbHelper.deleteAnchorsWithAppId(packageName);
                Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("Clean up anchors from uninstalled app %s: %d anchors deleted", packageName, Integer.valueOf(deletedAnchorCount)));
                return;
            } catch (Exception ex) {
                Log.w(TAG, "Exception caught: " + ex.getMessage(), ex);
                return;
            }
        }
        String fullPath = filesDir + DELIM + packageName;
        File f = new File(fullPath);
        if (f.isDirectory()) {
            deleteRecursive(f);
            Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("Removed saved anchors under %s. Moving on!", fullPath));
        } else {
            Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("We don't have any anchors saved for %s. Moving on!", packageName));
        }
    }

    private static Set<String> getInstalledPackages(Context context) {
        PackageManager pm = context.getPackageManager();
        List<ApplicationInfo> packages = pm.getInstalledApplications(128);
        Set<String> installedPackages = new HashSet<>();
        for (ApplicationInfo packageInfo : packages) {
            installedPackages.add(packageInfo.packageName);
        }
        return installedPackages;
    }

    private static void deleteRecursive(File f) {
        if (f.isDirectory() && f.listFiles() != null) {
            for (File child : f.listFiles()) {
                deleteRecursive(child);
            }
        }
        f.delete();
    }

    public static boolean isAnchorDbEnabled(Context context) {
        boolean isAnchorDbEnabled = GatekeeperFetcher.getBoolean(context, AnchorPersistenceServiceHelper.GK_ANCHOR_DB);
        Log.v(TAG, "isAnchorDbEnabled: " + isAnchorDbEnabled);
        return isAnchorDbEnabled;
    }
}
