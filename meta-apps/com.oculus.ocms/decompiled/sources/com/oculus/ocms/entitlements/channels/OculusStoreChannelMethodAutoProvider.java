package com.oculus.ocms.entitlements.channels;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.ocms.entitlements.channels.GeneratedChannelModuleKt;
import com.oculus.ocms.entitlements.policies.OculusStoreChannelPolicy;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C09U;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0Z0;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OculusStoreChannelMethodAutoProvider extends C0FC<OculusStoreChannel> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            OculusStoreChannelPolicy oculusStoreChannelPolicy = (OculusStoreChannelPolicy) C11i.A02(GeneratedChannelModuleKt.UL_id._UL__ULSEP_com_oculus_ocms_entitlements_policies_OculusStoreChannelPolicy_ULSEP_BINDING_ID, this);
            Context contextA01 = C09U.A01(this);
            C0Z0.A07(oculusStoreChannelPolicy, contextA01);
            return new OculusStoreChannel(contextA01, oculusStoreChannelPolicy);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
