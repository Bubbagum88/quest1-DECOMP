package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import com.oculus.http.core.interceptor.InterceptorModulea86307f0;
import com.oculus.http.core.interceptor.OculusAuthorizationInterceptor;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0267js;
import kotlin.PF;
import kotlin.Yq;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_http_ocmsclient_OcmsHttpClientMethodAutoProvider extends AnonymousClass98<Yq> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            Yq yq = (Yq) C0267js.A01(ApiModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_BaseHttpClient_ULSEP_BINDING_ID, this, null);
            return ApiModule.A00((OculusAuthorizationInterceptor) C0267js.A01(InterceptorModulea86307f0.UL_id._UL__ULSEP_com_oculus_http_core_interceptor_OculusAuthorizationInterceptor_ULSEP_BINDING_ID, this, null), C0267js.A02(this, null), yq);
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
