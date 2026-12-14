package com.oculus.userserver.net;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.userserver.http.UserServerHttpModule;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0267js;
import kotlin.PF;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OculusUserMethodsAutoProvider extends AnonymousClass98<OculusUserMethods> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return new OculusUserMethods((RestAdapter) C0267js.A00(UserServerHttpModule.UL_id._UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_userserver_http_OculusApi_ULSEP_BINDING_ID, this));
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
