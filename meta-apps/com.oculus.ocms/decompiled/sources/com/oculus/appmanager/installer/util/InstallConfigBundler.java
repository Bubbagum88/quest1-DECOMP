package com.oculus.appmanager.installer.util;

import android.os.Bundle;
import android.util.Log;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.model.UpdateConfig;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class InstallConfigBundler {
    public static final String TAG = "InstallConfigBundler";
    public static final long UNKNOWN_DOWNLOAD_SIZE = -1;

    public static UpdateConfig A01(Bundle bundle) {
        String str;
        String str2;
        if (bundle == null) {
            str = TAG;
            str2 = "null bundle";
        } else {
            if (bundle.containsKey(UpdateConfigContract.KEY_IDENTIFIER) && bundle.containsKey(UpdateConfigContract.KEY_VERSION) && bundle.containsKey(UpdateConfigContract.KEY_TYPE) && bundle.containsKey(UpdateConfigContract.KEY_DOWNLOAD_URL) && bundle.containsKey(UpdateConfigContract.KEY_DOWNLOAD_SIZE) && bundle.containsKey(UpdateConfigContract.KEY_EXTRAS) && bundle.containsKey(UpdateConfigContract.KEY_REQUEST_HEADERS)) {
                String string = bundle.getString(UpdateConfigContract.KEY_IDENTIFIER);
                long j = bundle.getLong(UpdateConfigContract.KEY_VERSION);
                ApkUpdateInfoContract.UpdateType updateTypeValueOf = ApkUpdateInfoContract.UpdateType.valueOf(bundle.getString(UpdateConfigContract.KEY_TYPE));
                String string2 = bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_URL);
                long j2 = bundle.getLong(UpdateConfigContract.KEY_DOWNLOAD_SIZE);
                return new UpdateConfig(updateTypeValueOf, string, string2, bundle.getString("key_id", null), bundle.getString(UpdateConfigContract.KEY_ACCESS_TOKEN, null), bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_NAME, null), bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM, null), bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM_TYPE, null), bundle.getString(UpdateConfigContract.KEY_SIGNATURE, null), bundle.getString(UpdateConfigContract.KEY_EXT_SIGNATURE, null), UpdateConfig.A01(bundle.getBundle(UpdateConfigContract.KEY_EXTRAS)), UpdateConfig.A01(bundle.getBundle(UpdateConfigContract.KEY_REQUEST_HEADERS)), j, j2);
            }
            str = TAG;
            str2 = "missing required args in bundle";
        }
        Log.w(str, str2);
        return null;
    }

    public static Bundle A00(UpdateConfig updateConfig) {
        Bundle bundleA05 = AnonymousClass000.A05();
        bundleA05.putString(UpdateConfigContract.KEY_IDENTIFIER, updateConfig.identifier);
        bundleA05.putLong(UpdateConfigContract.KEY_VERSION, updateConfig.versionCode);
        bundleA05.putString(UpdateConfigContract.KEY_TYPE, updateConfig.updateType.name());
        bundleA05.putString(UpdateConfigContract.KEY_DOWNLOAD_URL, updateConfig.downloadUrl);
        bundleA05.putLong(UpdateConfigContract.KEY_DOWNLOAD_SIZE, updateConfig.downloadSize);
        bundleA05.putBundle(UpdateConfigContract.KEY_EXTRAS, UpdateConfig.A00(updateConfig.extras));
        bundleA05.putBundle(UpdateConfigContract.KEY_REQUEST_HEADERS, UpdateConfig.A00(updateConfig.downloadHeaders));
        bundleA05.putString("key_id", updateConfig.oculusStoreId);
        bundleA05.putString(UpdateConfigContract.KEY_ACCESS_TOKEN, updateConfig.accessToken);
        bundleA05.putString(UpdateConfigContract.KEY_DOWNLOAD_NAME, updateConfig.downloadName);
        bundleA05.putString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM, updateConfig.downloadChecksum);
        bundleA05.putString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM_TYPE, updateConfig.downloadChecksumType);
        bundleA05.putString(UpdateConfigContract.KEY_SIGNATURE, updateConfig.signature);
        bundleA05.putString(UpdateConfigContract.KEY_EXT_SIGNATURE, updateConfig.externalSignatures);
        return bundleA05;
    }
}
