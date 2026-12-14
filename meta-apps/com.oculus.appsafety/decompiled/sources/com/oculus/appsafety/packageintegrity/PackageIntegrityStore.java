package com.oculus.appsafety.packageintegrity;

import android.content.Context;
import android.content.SharedPreferences;
import android.util.Log;
import com.google.gson.Gson;
import com.oculus.appsafety.packageintegrity.PackageIntegrityAppInfoResponse;
import com.oculus.appsafety.packageintegrity.PackageIntegrityInfo;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class PackageIntegrityStore {
    private static final String PREFS_FILE_KEY = "package_integrity_store";
    private static final String TAG = "PackageIntegrityStore";
    private static HashMap<Integer, PackageIntegrityStore> mInstanceMap = new HashMap<>();
    private final SharedPreferences mPrefsSystem;
    private final SharedPreferences mPrefsUser;

    private PackageIntegrityStore(Context context) {
        Context createDeviceProtectedStorageContext = context.createDeviceProtectedStorageContext();
        this.mPrefsUser = createDeviceProtectedStorageContext.getSharedPreferences(String.valueOf(createDeviceProtectedStorageContext.getUserId()) + "_" + PREFS_FILE_KEY, 0);
        this.mPrefsSystem = createDeviceProtectedStorageContext.getSharedPreferences(PREFS_FILE_KEY, 0);
    }

    public static synchronized PackageIntegrityStore getInstance(Context context) {
        synchronized (PackageIntegrityStore.class) {
            int userId = context.getUserId();
            if (mInstanceMap.get(Integer.valueOf(userId)) != null) {
                return mInstanceMap.get(Integer.valueOf(userId));
            }
            mInstanceMap.put(Integer.valueOf(userId), new PackageIntegrityStore(context));
            return mInstanceMap.get(Integer.valueOf(userId));
        }
    }

    public boolean contains(String str) {
        return this.mPrefsSystem.contains(str);
    }

    public PackageIntegrityInfo get(String str) {
        if (!this.mPrefsSystem.contains(str)) {
            return null;
        }
        String string = this.mPrefsSystem.getString(str, "");
        if (string.isEmpty()) {
            return null;
        }
        PackageIntegrityInfo.PackageInfoPerSystem packageInfoPerSystem = (PackageIntegrityInfo.PackageInfoPerSystem) new Gson().fromJson(string, PackageIntegrityInfo.PackageInfoPerSystem.class);
        String string2 = this.mPrefsUser.getString(str, "");
        return new PackageIntegrityInfo(packageInfoPerSystem, string2.isEmpty() ? null : (PackageIntegrityInfo.PackageInfoPerUser) new Gson().fromJson(string2, PackageIntegrityInfo.PackageInfoPerUser.class));
    }

    public void update(String str, PackageIntegrityInfo packageIntegrityInfo) {
        this.mPrefsSystem.edit().putString(str, new Gson().toJson(packageIntegrityInfo.mInfoPerSystem)).commit();
        if (packageIntegrityInfo.mInfoPerUser != null) {
            this.mPrefsUser.edit().putString(str, new Gson().toJson(packageIntegrityInfo.mInfoPerUser)).commit();
        }
    }

    public void updateApplication(PackageIntegrityAppInfoResponse.Application application, boolean z, boolean z2, boolean z3) {
        PackageIntegrityInfo.Builder fromExistingInfo;
        List<PackageIntegrityAppInfoResponse.Binary> list;
        String str;
        String str2 = application.packageName;
        PackageIntegrityInfo packageIntegrityInfo = get(str2);
        if (packageIntegrityInfo == null) {
            fromExistingInfo = new PackageIntegrityInfo.Builder();
        } else {
            fromExistingInfo = PackageIntegrityInfo.Builder.fromExistingInfo(packageIntegrityInfo);
        }
        if (!application.isServerDataFilled) {
            fromExistingInfo.setIsPublished(false).setIsApproved(false).setIsEntitled(false).setIsDeveloperOrgMember(z2).setIsDeveloperForMeta(z).setIsTestUserforOrg(z3).setIsViewerNotInProductionReleaseChannel("LIVE").setOfficialCertFingerprints(null).setServerSyncTimeMs(0L);
        } else {
            fromExistingInfo.setIsPublished(application.isPublished).setIsApproved(application.isApproved).setIsEntitled(application.isViewerEntitled).setIsDeveloperForMeta(z).setIsTestUserforOrg(z3).setServerSyncTimeMs(System.currentTimeMillis());
            PackageIntegrityAppInfoResponse.Organization organization = application.organization;
            if (organization != null) {
                fromExistingInfo.setIsDeveloperOrgMember(organization.isViewerMember);
            }
            PackageIntegrityAppInfoResponse.ViewerReleaseChannel viewerReleaseChannel = application.viewer_release_channel;
            if (viewerReleaseChannel != null && (str = viewerReleaseChannel.channel_name) != null) {
                fromExistingInfo.setIsViewerNotInProductionReleaseChannel(str);
            }
            PackageIntegrityAppInfoResponse.Binary binary = application.latestBinary;
            if (binary != null) {
                fromExistingInfo.setOfficialCertFingerprints(binary.signerCertificateFingerprints);
            } else {
                PackageIntegrityAppInfoResponse.BinaryNodes binaryNodes = application.androidBinaries;
                if (binaryNodes != null && (list = binaryNodes.nodes) != null && list.get(0) != null) {
                    fromExistingInfo.setOfficialCertFingerprints(application.androidBinaries.nodes.get(0).signerCertificateFingerprints);
                }
            }
        }
        update(str2, fromExistingInfo.build());
    }

    public void clear() {
        this.mPrefsSystem.edit().clear().commit();
        this.mPrefsUser.edit().clear().commit();
    }

    public void dump() {
        Map<String, ?> all = this.mPrefsSystem.getAll();
        Map<String, ?> all2 = this.mPrefsUser.getAll();
        for (String str : all2.keySet()) {
            Log.d(TAG, str + ": " + ((String) all2.get(str)) + ": " + ((String) all.get(str)));
            all.remove(str);
        }
        for (String str2 : all.keySet()) {
            Log.d(TAG, str2 + ": " + ((String) all.get(str2)));
        }
    }
}
