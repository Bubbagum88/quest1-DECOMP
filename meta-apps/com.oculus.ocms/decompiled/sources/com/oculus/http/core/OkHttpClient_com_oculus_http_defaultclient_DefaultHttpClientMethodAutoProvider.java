package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import com.oculus.http.core.endpoint.EndpointModule;
import com.oculus.http.core.interceptor.InterceptorModulea86307f0;
import com.oculus.http.core.interceptor.OculusAuthorizationInterceptor;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;
import kotlin.C1fh;
import kotlin.C1fj;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_http_defaultclient_DefaultHttpClientMethodAutoProvider extends C0FC<C1fh> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            C1fh c1fh = (C1fh) C11i.A03(ApiModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_BaseHttpClient_ULSEP_BINDING_ID, this, null);
            String strA04 = C11i.A04(EndpointModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_OculusApiEndpoint_ULSEP_BINDING_ID, this, null);
            OculusAuthorizationInterceptor oculusAuthorizationInterceptor = (OculusAuthorizationInterceptor) C11i.A03(InterceptorModulea86307f0.UL_id._UL__ULSEP_com_oculus_http_core_interceptor_OculusAuthorizationInterceptor_ULSEP_BINDING_ID, this, null);
            C1fj c1fjA01 = C1fj.A01(strA04, c1fh);
            c1fjA01.A0N.add(oculusAuthorizationInterceptor);
            return new C1fh(c1fjA01);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
