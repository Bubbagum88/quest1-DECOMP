package com.oculus.ocms.entitlements.channels;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.ocms.entitlements.channels.GeneratedChannelModuleKt;
import com.oculus.ocms.entitlements.policies.Q4bChannelPolicy;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C09U;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0Z0;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class Q4bChannelMethodAutoProvider extends C0FC<Q4bChannel> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            Q4bChannelPolicy q4bChannelPolicy = (Q4bChannelPolicy) C11i.A02(GeneratedChannelModuleKt.UL_id._UL__ULSEP_com_oculus_ocms_entitlements_policies_Q4bChannelPolicy_ULSEP_BINDING_ID, this);
            Context contextA01 = C09U.A01(this);
            C0Z0.A07(q4bChannelPolicy, contextA01);
            return new Q4bChannel(contextA01, q4bChannelPolicy);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
