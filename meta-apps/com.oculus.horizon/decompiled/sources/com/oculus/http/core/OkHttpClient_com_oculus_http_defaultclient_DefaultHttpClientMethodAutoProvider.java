package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import com.oculus.http.core.endpoint.EndpointModule;
import com.oculus.http.core.interceptor.InterceptorModulea86307f0;
import com.oculus.http.core.interceptor.OculusAuthorizationInterceptor;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0BX;
import kotlin.C0UQ;
import kotlin.C0fF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_http_defaultclient_DefaultHttpClientMethodAutoProvider extends AbstractC008808k<C0BX> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            C0BX c0bx = (C0BX) C08570qg.A03(ApiModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_BaseHttpClient_ULSEP_BINDING_ID, this, null);
            String str = (String) C08570qg.A03(EndpointModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_OculusApiEndpoint_ULSEP_BINDING_ID, this, null);
            OculusAuthorizationInterceptor oculusAuthorizationInterceptor = (OculusAuthorizationInterceptor) C08570qg.A03(InterceptorModulea86307f0.UL_id._UL__ULSEP_com_oculus_http_core_interceptor_OculusAuthorizationInterceptor_ULSEP_BINDING_ID, this, null);
            C0fF c0fFA0u = C08520qb.A0u(str, c0bx);
            c0fFA0u.A0N.add(oculusAuthorizationInterceptor);
            return new C0BX(c0fFA0u);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
