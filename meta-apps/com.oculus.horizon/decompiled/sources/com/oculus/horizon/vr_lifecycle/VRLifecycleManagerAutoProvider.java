package com.oculus.horizon.vr_lifecycle;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.vr_lifecycle.Vr_lifecycleModuledd4d590c;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class VRLifecycleManagerAutoProvider extends AbstractC008808k<VRLifecycleManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new VRLifecycleManager(C08530qc.A06(this), this, C08540qd.A0L(this, Vr_lifecycleModuledd4d590c.UL_id._UL__ULSEP_com_oculus_horizon_vr_ULUNDERSCORE_lifecycle_VRLifecycleSessionManager_ULSEP_BINDING_ID));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
