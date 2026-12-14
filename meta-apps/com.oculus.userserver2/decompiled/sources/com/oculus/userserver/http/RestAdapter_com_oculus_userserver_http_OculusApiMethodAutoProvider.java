package com.oculus.userserver.http;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.userserver.http.UserServerHttpModule;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;
import kotlin.Yn;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class RestAdapter_com_oculus_userserver_http_OculusApiMethodAutoProvider extends AnonymousClass98<RestAdapter> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return Yn.A00(this, UserServerHttpModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_userserver_http_OculusApi_ULSEP_BINDING_ID).build();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
