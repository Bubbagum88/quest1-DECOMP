package com.oculus.vrnotifications.silentdistribution;

import android.content.Context;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.util.ArrayMap;
import android.util.Pair;
import java.util.List;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public class SilentPayloadManager {
    public static final String PAYLOAD_KEY = "data_payload";
    public static final String SILENT_PAYLOAD_METADATA_TAG = "com.oculus.vrnotifications.datanotifications";
    public static final String SILENT_RECEIVER_ACTION = "com.oculus.vrnotifications.intent.action.SILENT_PAYLOAD";
    public static final String TAG = "SilentPayloadManager";
    public final Context mContext;
    public final PackageManager mPackageManager;
    public final ArrayMap<String, Pair<String, String>> mPackageToReceiverMap = new ArrayMap<>();

    public class PackageManagerNonExistentException extends Exception {
        public PackageManagerNonExistentException() {
            super("Package Manager is not found in the current app");
        }
    }

    public SilentPayloadManager(Context context) throws PackageManagerNonExistentException {
        ActivityInfo activityInfo;
        this.mContext = context;
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            throw new PackageManagerNonExistentException();
        }
        this.mPackageManager = packageManager;
        List<ResolveInfo> listQueryBroadcastReceivers = this.mPackageManager.queryBroadcastReceivers(C08530qc.A07(SILENT_RECEIVER_ACTION), 64);
        if (listQueryBroadcastReceivers != null) {
            for (ResolveInfo resolveInfo : listQueryBroadcastReceivers) {
                if (resolveInfo != null && (activityInfo = resolveInfo.activityInfo) != null) {
                    ArrayMap<String, Pair<String, String>> arrayMap = this.mPackageToReceiverMap;
                    String str = activityInfo.packageName;
                    arrayMap.put(str, new Pair<>(str, activityInfo.name));
                }
            }
        }
    }
}
