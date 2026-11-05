package com.oculus.horizon.vr_lifecycle;

import android.content.Context;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.vr.VRStateManager;
import com.oculus.horizon.vr_lifecycle.MountStatusBroadcastReceiver;
import com.oculus.horizon.weak_ref_counter.SelfReapingRefCounter;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_horizon_vr_ULUNDERSCORE_lifecycle_VRLifecycleSessionManager_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class VRLifecycleManager extends SelfReapingRefCounter<VRLifecycle> {
    public static final String TAG = "VRLifecycleManager";
    public C0Tp _UL_mInjectionContext;
    public final Context mContext;
    public OculusPublicBroadcastReceiver mSessionEndReceiver;
    public final InterfaceC04230eN<VRLifecycleSessionManager> mSessionManagerLazy;
    public final InterfaceC04230eN<VRStateManager> mVRStateManager = C08530qc.A0G(AnonymousClass123.A5x);
    public final MountStatusBroadcastReceiver mMountStatusBroadcastReceiver = new MountStatusBroadcastReceiver();

    /* renamed from: com.oculus.horizon.vr_lifecycle.VRLifecycleManager$4, reason: invalid class name */
    public class AnonymousClass4 implements MountStatusBroadcastReceiver.Callback {
        public AnonymousClass4() {
        }
    }

    public interface VRLifecycle {
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0eO;Landroid/content/Context;LX/0eN<Lcom/oculus/horizon/vr_lifecycle/VRLifecycleSessionManager;>;)V */
    @Inject
    public VRLifecycleManager(Context context, @ForAppContext InterfaceC04240eO interfaceC04240eO, InterfaceC04230eN interfaceC04230eN) {
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mContext = context;
        this.mSessionManagerLazy = interfaceC04230eN;
    }
}
