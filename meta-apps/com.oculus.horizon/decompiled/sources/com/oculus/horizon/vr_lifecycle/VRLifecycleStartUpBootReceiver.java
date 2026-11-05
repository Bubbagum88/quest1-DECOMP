package com.oculus.horizon.vr_lifecycle;

import android.content.Context;
import android.content.Intent;
import com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager;
import com.oculus.horizon.vr_lifecycle.query.GraphQLVRLifecycleResponse;
import com.oculus.http.core.base.ApiError;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC06560ly;

/* loaded from: classes2.dex */
public class VRLifecycleStartUpBootReceiver extends OculusPublicBroadcastReceiver {
    public static final String TAG = "VRLifecycleStartUpBootReceiver";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<VRLifecycleJobScheduler> mJobSchedulerLazy;
    public final InterfaceC04230eN<VRLifecycleSessionManager> mVRLifecycleSessionManager;

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
        this.mJobSchedulerLazy = C08530qc.A0H(context, AnonymousClass123.A25);
        if ("android.intent.action.BOOT_COMPLETED".equals(intent.getAction())) {
            this.mVRLifecycleSessionManager.get().A02(new VRLifecycleSessionManager.MarkSessionEndCallback() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleStartUpBootReceiver.1
                @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                public final void A5H(ApiError apiError) {
                    C0Qr.A0I(VRLifecycleStartUpBootReceiver.TAG, "Failed to mark session end.", apiError);
                    VRLifecycleStartUpBootReceiver.this.mJobSchedulerLazy.get().A00();
                }

                @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                public final void A5d() {
                    C0Qr.A0E(VRLifecycleStartUpBootReceiver.TAG, "No session end to mark.");
                }

                @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                public final void A5v(GraphQLVRLifecycleResponse graphQLVRLifecycleResponse) {
                    C0Qr.A0E(VRLifecycleStartUpBootReceiver.TAG, "Marked session end.");
                }

                @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                public final void A5z() {
                    C0Qr.A0E(VRLifecycleStartUpBootReceiver.TAG, "Session ended too recently.");
                    VRLifecycleStartUpBootReceiver.this.mJobSchedulerLazy.get().A00();
                }
            });
        }
    }

    public VRLifecycleStartUpBootReceiver() {
        super(C08530qc.A1b());
        this.mVRLifecycleSessionManager = C08530qc.A0G(AnonymousClass123.A3E);
    }
}
