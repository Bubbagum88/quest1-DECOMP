package com.oculus.mobileconfig.init;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.mobileconfig.init.MobileConfigInitModule;
import kotlin.C01750Nw;
import kotlin.C01840Pj;
import kotlin.C04780kz;
import kotlin.C0F5;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class MobileConfigLogoutHandlerAutoProvider extends C0FC<MobileConfigLogoutHandler> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new MobileConfigLogoutHandler(this, new C0F5(this, MobileConfigInitModule.UL_id._UL__ULSEP_com_oculus_mobileconfig_init_MobileConfigInit_ULSEP_BINDING_ID), new C0F5(this, C01840Pj.A00));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
