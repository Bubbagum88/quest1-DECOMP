package com.oculus.oculustestsettings;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.oculustestsettings.OculusTestSettingsModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OculusTestSettingsMethodAutoProvider extends C0FC<OculusTestSettings> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return (OculusTestSettingsDefaultImpl) C11i.A02(OculusTestSettingsModule.UL_id._UL__ULSEP_com_oculus_oculustestsettings_OculusTestSettingsDefaultImpl_ULSEP_BINDING_ID, this);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
