package com.oculus.horizon.vr_lifecycle;

import android.content.Context;
import android.content.Intent;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C15K;

/* loaded from: classes2.dex */
public class MountStatusBroadcastReceiver {
    public static final String ACTION_MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
    public static final String STATE_BUNDLE_KEY = "state";
    public static final String TAG = "MountStatusBroadcastReceiver";

    @Nullable
    public OculusPublicBroadcastReceiver mBroadcastReceiver = null;

    @Nullable
    public Context mContext = null;

    public interface Callback {
        void onMountStatusChanged(boolean z);
    }

    public boolean isRunning() {
        return AnonymousClass001.A1W(this.mBroadcastReceiver);
    }

    public void start(Context context, final Callback callback) {
        String str;
        String str2;
        if (this.mBroadcastReceiver != null) {
            str = TAG;
            str2 = "Attempting to call start when broadcast receiver is already registered.";
        } else if (context == null) {
            str = TAG;
            str2 = "Null context, bailing";
        } else {
            if (callback != null) {
                this.mContext = context;
                OculusPublicBroadcastReceiver oculusPublicBroadcastReceiver = new OculusPublicBroadcastReceiver(new String[]{ACTION_MOUNT_STATE_CHANGED}) { // from class: com.oculus.horizon.vr_lifecycle.MountStatusBroadcastReceiver.1
                    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
                    public void onReceive(Context context2, Intent intent, C15K c15k) {
                        if (!intent.getAction().equals(MountStatusBroadcastReceiver.ACTION_MOUNT_STATE_CHANGED)) {
                            C0P1.A0A(MountStatusBroadcastReceiver.TAG, "Unknown action: %s", intent.getAction());
                        } else {
                            callback.onMountStatusChanged(intent.getBooleanExtra("state", true));
                        }
                    }
                };
                this.mBroadcastReceiver = oculusPublicBroadcastReceiver;
                oculusPublicBroadcastReceiver.registerReceiver(this.mContext);
                return;
            }
            str = TAG;
            str2 = "Null callback.  Aborting start, this would have no effect";
        }
        C0P1.A01(str, str2);
    }

    public void teardown() {
        OculusPublicBroadcastReceiver oculusPublicBroadcastReceiver;
        Context context = this.mContext;
        if (context != null && (oculusPublicBroadcastReceiver = this.mBroadcastReceiver) != null) {
            context.unregisterReceiver(oculusPublicBroadcastReceiver);
        }
        this.mBroadcastReceiver = null;
        this.mContext = null;
    }
}
