package com.oculus.horizon.vr_lifecycle;

import android.content.Context;
import android.content.Intent;
import com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager;
import com.oculus.horizon.vr_lifecycle.query.GraphQLVRLifecycleResponse;
import com.oculus.http.core.base.ApiError;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import javax.annotation.Nullable;
import kotlin.C0P1;
import kotlin.C15K;
import kotlin.C1q1;
import kotlin.C1yq;
import kotlin.C1ys;
import kotlin.C1z4;
import kotlin.C24q;

/* loaded from: classes2.dex */
public class VRLifecycleStartUpBootReceiver extends OculusPublicBroadcastReceiver {
    public static final String TAG = "VRLifecycleStartUpBootReceiver";
    public C24q _UL_mInjectionContext;

    @Nullable
    public C1q1<VRLifecycleJobScheduler> mJobSchedulerLazy;
    public final C1q1<VRLifecycleSessionManager> mVRLifecycleSessionManager;

    public VRLifecycleStartUpBootReceiver() {
        super("android.intent.action.BOOT_COMPLETED");
        this.mVRLifecycleSessionManager = C1yq.A00(C1z4.A1z);
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(Context context, Intent intent, C15K c15k) {
        this.mJobSchedulerLazy = new C1ys(context, C1z4.A0T);
        if ("android.intent.action.BOOT_COMPLETED".equals(intent.getAction())) {
            this.mVRLifecycleSessionManager.get().markSessionEndIfNotRecentAndInfoExists(new VRLifecycleSessionManager.MarkSessionEndCallback() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleStartUpBootReceiver.1
                @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                public void onError(ApiError apiError) {
                    C0P1.A05(VRLifecycleStartUpBootReceiver.TAG, "Failed to mark session end.", apiError);
                    VRLifecycleStartUpBootReceiver.this.mJobSchedulerLazy.get().schedule();
                }

                @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                public void onNoSessionInfo() {
                }

                @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                public void onSuccess(GraphQLVRLifecycleResponse graphQLVRLifecycleResponse) {
                }

                @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                public void onTooRecent() {
                    VRLifecycleStartUpBootReceiver.this.mJobSchedulerLazy.get().schedule();
                }
            });
        }
    }
}
