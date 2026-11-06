package com.oculus.mobileconfig.init;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.auth.credentials.CredentialsModule;
import com.oculus.errorreporting.interfaces.InterfacesModule;
import com.oculus.mobileconfig.init.MobileConfigInitModule;
import com.oculus.xanalytics.OculusXAnalyticsModule;
import kotlin.C01750Nw;
import kotlin.C01840Pj;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C09O;
import kotlin.C0F5;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C0N0;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class MobileConfigInitAutoProvider extends C0FC<MobileConfigInit> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return new MobileConfigInit(this, new C09O(this, C0N0.A00), new C09O(this, OculusXAnalyticsModule.UL_id._UL__ULSEP_com_facebook_xanalytics_XAnalyticsProvider_ULSEP_BINDING_ID), new C0F5(this, MobileConfigInitModule.UL_id._UL__ULSEP_android_content_pm_PackageInfo_ULSEP_BINDING_ID), new C09O(this, InterfacesModule.UL_id._UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID), new C0F5(this, C01840Pj.A00), CredentialsModule._UL__ULSEP_javax_inject_Provider_ULLT_com_oculus_auth_credentials_Credentials_ULGT__ULSEP_ACCESS_METHOD(this), C04790l0.A0D(this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
