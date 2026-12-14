package com.oculus.userserver.managerservice;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.userserver.managerservice.OculusUserManagerModule;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0267js;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OculusUserStoreAutoProvider extends AnonymousClass98<OculusUserStore> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return new OculusUserStore((Context) C0267js.A00(OculusUserManagerModule.UL_id._UL__ULSEP_android_content_Context_ULSEP_com_oculus_userserver_managerservice_ForDeviceProtectedStorage_ULSEP_BINDING_ID, this));
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
