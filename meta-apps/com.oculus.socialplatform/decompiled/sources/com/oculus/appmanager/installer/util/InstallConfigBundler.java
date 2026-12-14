package com.oculus.appmanager.installer.util;

import android.os.Bundle;
import android.util.Log;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.model.UpdateConfig;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;

/* loaded from: classes2.dex */
public class InstallConfigBundler {
    public static final String TAG = "InstallConfigBundler";
    public static final long UNKNOWN_DOWNLOAD_SIZE = -1;

    public static UpdateConfig toConfig(Bundle bundle) {
        String str;
        String str2;
        if (bundle == null) {
            str = TAG;
            str2 = "null bundle";
        } else {
            if (bundle.containsKey(UpdateConfigContract.KEY_IDENTIFIER) && bundle.containsKey(UpdateConfigContract.KEY_VERSION) && bundle.containsKey(UpdateConfigContract.KEY_TYPE) && bundle.containsKey(UpdateConfigContract.KEY_DOWNLOAD_URL) && bundle.containsKey(UpdateConfigContract.KEY_DOWNLOAD_SIZE) && bundle.containsKey(UpdateConfigContract.KEY_EXTRAS) && bundle.containsKey(UpdateConfigContract.KEY_REQUEST_HEADERS)) {
                return new UpdateConfig(bundle.getString(UpdateConfigContract.KEY_IDENTIFIER), bundle.getLong(UpdateConfigContract.KEY_VERSION), ApkUpdateInfoContract.UpdateType.valueOf(bundle.getString(UpdateConfigContract.KEY_TYPE)), bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_URL), bundle.getLong(UpdateConfigContract.KEY_DOWNLOAD_SIZE), bundle.getString("key_id", null), bundle.getString(UpdateConfigContract.KEY_ACCESS_TOKEN, null), bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_NAME, null), bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM, null), bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM_TYPE, null), bundle.getString(UpdateConfigContract.KEY_SIGNATURE, null), bundle.getString(UpdateConfigContract.KEY_EXT_SIGNATURE, null), UpdateConfig.fromBundle(bundle.getBundle(UpdateConfigContract.KEY_EXTRAS)), UpdateConfig.fromBundle(bundle.getBundle(UpdateConfigContract.KEY_REQUEST_HEADERS)));
            }
            str = TAG;
            str2 = "missing required args in bundle";
        }
        Log.w(str, str2);
        return null;
    }

    public static List<UpdateConfig> toConfigList(Bundle bundle) {
        if (bundle != null) {
            ArrayList A0m = AnonymousClass001.A0m();
            for (int i = 0; bundle.containsKey(C03K.A03(UpdateConfigContract.KEY_BUNDLE_ARRAY_PREFIX, i)); i++) {
                UpdateConfig config = toConfig(bundle.getBundle(C03K.A03(UpdateConfigContract.KEY_BUNDLE_ARRAY_PREFIX, i)));
                if (config != null) {
                    A0m.add(config);
                }
            }
            return A0m;
        }
        Log.w(TAG, "null bundle");
        return null;
    }

    public static Bundle toBundle(UpdateConfig updateConfig) {
        Bundle A00 = AnonymousClass002.A00();
        A00.putString(UpdateConfigContract.KEY_IDENTIFIER, updateConfig.identifier);
        A00.putLong(UpdateConfigContract.KEY_VERSION, updateConfig.versionCode);
        A00.putString(UpdateConfigContract.KEY_TYPE, updateConfig.updateType.name());
        A00.putString(UpdateConfigContract.KEY_DOWNLOAD_URL, updateConfig.downloadUrl);
        A00.putLong(UpdateConfigContract.KEY_DOWNLOAD_SIZE, updateConfig.downloadSize);
        A00.putBundle(UpdateConfigContract.KEY_EXTRAS, UpdateConfig.toBundle(updateConfig.extras));
        A00.putBundle(UpdateConfigContract.KEY_REQUEST_HEADERS, UpdateConfig.toBundle(updateConfig.downloadHeaders));
        A00.putString("key_id", updateConfig.oculusStoreId);
        A00.putString(UpdateConfigContract.KEY_ACCESS_TOKEN, updateConfig.accessToken);
        A00.putString(UpdateConfigContract.KEY_DOWNLOAD_NAME, updateConfig.downloadName);
        A00.putString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM, updateConfig.downloadChecksum);
        A00.putString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM_TYPE, updateConfig.downloadChecksumType);
        A00.putString(UpdateConfigContract.KEY_SIGNATURE, updateConfig.signature);
        A00.putString(UpdateConfigContract.KEY_EXT_SIGNATURE, updateConfig.externalSignatures);
        return A00;
    }

    public static Bundle toBundle(List<UpdateConfig> list) {
        Bundle A00 = AnonymousClass002.A00();
        for (int i = 0; i < list.size(); i++) {
            A00.putBundle(C03K.A03(UpdateConfigContract.KEY_BUNDLE_ARRAY_PREFIX, i), toBundle(list.get(i)));
        }
        return A00;
    }
}
