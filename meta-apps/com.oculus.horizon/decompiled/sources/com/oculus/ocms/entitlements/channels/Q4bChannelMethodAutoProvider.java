package com.oculus.ocms.entitlements.channels;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.ocms.entitlements.channels.GeneratedChannelModuleKt;
import com.oculus.ocms.entitlements.policies.Q4bChannelPolicy;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass065;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class Q4bChannelMethodAutoProvider extends AbstractC008808k<Q4bChannel> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            Q4bChannelPolicy q4bChannelPolicy = (Q4bChannelPolicy) C08570qg.A02(GeneratedChannelModuleKt.UL_id._UL__ULSEP_com_oculus_ocms_entitlements_policies_Q4bChannelPolicy_ULSEP_BINDING_ID, this);
            Context contextA01 = AnonymousClass065.A01(this);
            C03900dT.A07(q4bChannelPolicy, contextA01);
            return new Q4bChannel(contextA01, q4bChannelPolicy);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
