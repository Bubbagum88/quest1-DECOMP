package com.oculus.appmanager.installer.util;

import X.AnonymousClass000;
import X.C000200j;
import X.C06920gn;
import android.os.Bundle;
import android.util.Log;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.model.UpdateConfig;
import java.util.ArrayList;
import java.util.List;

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
                return new UpdateConfig(bundle.getString(UpdateConfigContract.KEY_IDENTIFIER), bundle.getLong(UpdateConfigContract.KEY_VERSION), ApkUpdateInfoContract.UpdateType.valueOf(bundle.getString(UpdateConfigContract.KEY_TYPE)), bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_URL), bundle.getLong(UpdateConfigContract.KEY_DOWNLOAD_SIZE), bundle.getString(UpdateConfigContract.KEY_ID, null), bundle.getString(UpdateConfigContract.KEY_ACCESS_TOKEN, null), bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_NAME, null), bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM, null), bundle.getString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM_TYPE, null), bundle.getString(UpdateConfigContract.KEY_SIGNATURE, null), bundle.getString(UpdateConfigContract.KEY_EXT_SIGNATURE, null), UpdateConfig.fromBundle(bundle.getBundle(UpdateConfigContract.KEY_EXTRAS)), UpdateConfig.fromBundle(bundle.getBundle(UpdateConfigContract.KEY_REQUEST_HEADERS)));
            }
            str = TAG;
            str2 = "missing required args in bundle";
        }
        Log.w(str, str2);
        return null;
    }

    public static List toConfigList(Bundle bundle) {
        if (bundle != null) {
            ArrayList A0i = AnonymousClass000.A0i();
            for (int i = 0; bundle.containsKey(C000200j.A0C(UpdateConfigContract.KEY_BUNDLE_ARRAY_PREFIX, i)); i++) {
                UpdateConfig config = toConfig(bundle.getBundle(C000200j.A0C(UpdateConfigContract.KEY_BUNDLE_ARRAY_PREFIX, i)));
                if (config != null) {
                    A0i.add(config);
                }
            }
            return A0i;
        }
        Log.w(TAG, "null bundle");
        return null;
    }

    public static Bundle toBundle(UpdateConfig updateConfig) {
        Bundle A0G = C06920gn.A0G();
        A0G.putString(UpdateConfigContract.KEY_IDENTIFIER, updateConfig.identifier);
        A0G.putLong(UpdateConfigContract.KEY_VERSION, updateConfig.versionCode);
        A0G.putString(UpdateConfigContract.KEY_TYPE, updateConfig.updateType.name());
        A0G.putString(UpdateConfigContract.KEY_DOWNLOAD_URL, updateConfig.downloadUrl);
        A0G.putLong(UpdateConfigContract.KEY_DOWNLOAD_SIZE, updateConfig.downloadSize);
        A0G.putBundle(UpdateConfigContract.KEY_EXTRAS, UpdateConfig.toBundle(updateConfig.extras));
        A0G.putBundle(UpdateConfigContract.KEY_REQUEST_HEADERS, UpdateConfig.toBundle(updateConfig.downloadHeaders));
        A0G.putString(UpdateConfigContract.KEY_ID, updateConfig.oculusStoreId);
        A0G.putString(UpdateConfigContract.KEY_ACCESS_TOKEN, updateConfig.accessToken);
        A0G.putString(UpdateConfigContract.KEY_DOWNLOAD_NAME, updateConfig.downloadName);
        A0G.putString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM, updateConfig.downloadChecksum);
        A0G.putString(UpdateConfigContract.KEY_DOWNLOAD_CHECKSUM_TYPE, updateConfig.downloadChecksumType);
        A0G.putString(UpdateConfigContract.KEY_SIGNATURE, updateConfig.signature);
        A0G.putString(UpdateConfigContract.KEY_EXT_SIGNATURE, updateConfig.externalSignatures);
        return A0G;
    }

    public static Bundle toBundle(List list) {
        Bundle A0G = C06920gn.A0G();
        for (int i = 0; i < list.size(); i++) {
            A0G.putBundle(C000200j.A0C(UpdateConfigContract.KEY_BUNDLE_ARRAY_PREFIX, i), toBundle((UpdateConfig) list.get(i)));
        }
        return A0G;
    }
}
