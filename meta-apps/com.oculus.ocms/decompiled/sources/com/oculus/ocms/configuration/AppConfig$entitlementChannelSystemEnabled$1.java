package com.oculus.ocms.configuration;

import android.content.Context;
import kotlin.C0A5;
import kotlin.C0IU;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0004\b\u0002\u0010\u0003"}, d2 = {"<anonymous>", "", "invoke", "()Ljava/lang/Boolean;"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AppConfig$entitlementChannelSystemEnabled$1 extends C0A5 implements C0IU<Boolean> {
    public final /* synthetic */ Context $context;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AppConfig$entitlementChannelSystemEnabled$1(Context context) {
        super(0);
        this.$context = context;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0029  */
    @Override // kotlin.C0IU
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Boolean invoke() {
        /*
            r5 = this;
            int r2 = kotlin.C0xV.A3x
            android.content.Context r1 = r5.$context
            r0 = 1
            kotlin.C0Z0.A06(r1, r0)
            java.lang.Object r4 = kotlin.C04780kz.A0k(r1, r2)
            com.oculus.ocms.configuration.MobileConfigWrapper r4 = (com.oculus.ocms.configuration.MobileConfigWrapper) r4
            X.0F1 r2 = com.oculus.ocms.configuration.MobileConfigWrapper.A00(r4)
            long r0 = com.oculus.ocms.configuration.MC.oculus_library.enable_installer2
            X.0Pd r3 = kotlin.C0Pd.A03
            boolean r0 = r2.A2f(r3, r0)
            if (r0 == 0) goto L29
            X.0F1 r2 = com.oculus.ocms.configuration.MobileConfigWrapper.A00(r4)
            long r0 = com.oculus.ocms.configuration.MC.oculus_library.entitlement_channel_system_enabled
            boolean r1 = r2.A2f(r3, r0)
            r0 = 1
            if (r1 != 0) goto L2a
        L29:
            r0 = 0
        L2a:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.configuration.AppConfig$entitlementChannelSystemEnabled$1.invoke():java.lang.Object");
    }
}
