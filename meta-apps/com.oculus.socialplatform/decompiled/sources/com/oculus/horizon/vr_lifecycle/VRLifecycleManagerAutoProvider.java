package com.oculus.horizon.vr_lifecycle;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.vr_lifecycle.Vr_lifecycleModuledd4d590c;
import kotlin.C1rd;
import kotlin.C1zk;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class VRLifecycleManagerAutoProvider extends C24t<VRLifecycleManager> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public VRLifecycleManager m170get() {
        Context A00 = C24t.A00(this);
        try {
            return new VRLifecycleManager(this, C1zk.A00(this), C1rd.A00(this, Vr_lifecycleModuledd4d590c.UL_id._UL__ULSEP_com_oculus_horizon_vr_ULUNDERSCORE_lifecycle_VRLifecycleSessionManager_ULSEP_BINDING_ID));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
