package com.oculus.horizon.vr_lifecycle;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.vr_lifecycle.Vr_lifecycleModuledd4d590c;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass065;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class VRLifecycleSessionManagerAutoProvider extends AbstractC008808k<VRLifecycleSessionManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new VRLifecycleSessionManager(AnonymousClass065.A01(this), this, C08530qc.A0I(this, Vr_lifecycleModuledd4d590c.UL_id._UL__ULSEP_com_oculus_horizon_vr_ULUNDERSCORE_lifecycle_VRLifecycleJobScheduler_ULSEP_BINDING_ID));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
