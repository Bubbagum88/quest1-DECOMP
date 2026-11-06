package com.oculus.mobileconfig.dumper;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.mobileconfig.init.MobileConfigConfiguration;
import com.oculus.mobileconfig.init.MobileConfigInitModule;
import kotlin.AnonymousClass167;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C09U;
import kotlin.C0F5;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;
import kotlin.C13x;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class MobileConfigDumperPluginAutoProvider extends C0FC<MobileConfigDumperPlugin> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new MobileConfigDumperPlugin(C09U.A03(this), this, (AnonymousClass167) C11i.A03(C13x.A00, this, null), (MobileConfigConfiguration) C11i.A03(MobileConfigInitModule.UL_id._UL__ULSEP_com_oculus_mobileconfig_init_MobileConfigConfiguration_ULSEP_BINDING_ID, this, null), new C0F5(this, MobileConfigInitModule.UL_id._UL__ULSEP_com_facebook_mobileconfig_factory_MobileConfig_ULSEP_BINDING_ID));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
