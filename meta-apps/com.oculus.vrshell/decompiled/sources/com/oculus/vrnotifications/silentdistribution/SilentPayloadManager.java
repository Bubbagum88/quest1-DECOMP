package com.oculus.vrnotifications.silentdistribution;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.os.Parcelable;
import android.util.ArrayMap;
import android.util.Pair;
import com.facebook.debug.log.BLog;
import java.util.List;

/* loaded from: classes.dex */
public class SilentPayloadManager {
    private static final String TAG = "SilentPayloadManager";
    private final Context mContext;
    private final PackageManager mPackageManager;
    private final ArrayMap<String, Pair<String, String>> mPackageToReceiverMap = new ArrayMap<>();

    public SilentPayloadManager(Context context) throws PackageManagerNonExistentException {
        this.mContext = context;
        PackageManager packageManager = this.mContext.getPackageManager();
        if (packageManager != null) {
            this.mPackageManager = packageManager;
            List<ResolveInfo> listQueryBroadcastReceivers = this.mPackageManager.queryBroadcastReceivers(new Intent("com.oculus.vrnotifications.intent.action.SILENT_PAYLOAD"), 64);
            if (listQueryBroadcastReceivers != null) {
                for (ResolveInfo resolveInfo : listQueryBroadcastReceivers) {
                    if (resolveInfo != null && resolveInfo.activityInfo != null) {
                        this.mPackageToReceiverMap.put(resolveInfo.activityInfo.packageName, new Pair<>(resolveInfo.activityInfo.packageName, resolveInfo.activityInfo.name));
                    }
                }
                return;
            }
            return;
        }
        throw new PackageManagerNonExistentException();
    }

    public final boolean sendTo(Parcelable parcelable, String str) {
        BLog.v(TAG, "Attempting to send to %s", str);
        if (!packageWantsSilentNotifs(str)) {
            return false;
        }
        Intent intent = new Intent("com.oculus.vrnotifications.intent.action.SILENT_PAYLOAD");
        intent.setPackage(str);
        intent.putExtra("data_payload", parcelable);
        if (this.mPackageToReceiverMap.containsKey(str)) {
            intent.setComponent(new ComponentName((String) this.mPackageToReceiverMap.get(str).first, (String) this.mPackageToReceiverMap.get(str).second));
            try {
                this.mContext.sendBroadcast(intent);
                BLog.v(TAG, "Successfully sent payload to %s", str);
                return true;
            } catch (Exception e) {
                BLog.e(TAG, "Exception in sending silent data payload broadcast", e);
            }
        }
        return false;
    }

    private boolean packageWantsSilentNotifs(String str) {
        ActivityInfo receiverInfo;
        try {
            if (!this.mPackageToReceiverMap.containsKey(str) || (receiverInfo = this.mPackageManager.getReceiverInfo(new ComponentName((String) this.mPackageToReceiverMap.get(str).first, (String) this.mPackageToReceiverMap.get(str).second), 128)) == null || receiverInfo.metaData == null) {
                return false;
            }
            return receiverInfo.metaData.getBoolean("com.oculus.vrnotifications.datanotifications");
        } catch (PackageManager.NameNotFoundException e) {
            BLog.e(TAG, "Silent payload receiver was not found to have proper metadata tag", e);
            return false;
        }
    }

    public class PackageManagerNonExistentException extends Exception {
        public PackageManagerNonExistentException() {
            super("Package Manager is not found in the current app");
        }
    }
}
