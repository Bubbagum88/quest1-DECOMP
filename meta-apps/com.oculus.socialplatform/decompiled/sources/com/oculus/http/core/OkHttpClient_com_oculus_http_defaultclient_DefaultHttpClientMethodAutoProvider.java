package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.endpoint.EndpointModule;
import com.oculus.http.core.interceptor.OculusAuthorizationInterceptor;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;
import okhttp3.OkHttpClient;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_http_defaultclient_DefaultHttpClientMethodAutoProvider extends C24t<OkHttpClient> {
    public OkHttpClient get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return ApiModule.provideDefaultHttpClient(ApiModule._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_BaseHttpClient_ULSEP_ACCESS_METHOD(this), EndpointModule._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_OculusApiEndpoint_ULSEP_ACCESS_METHOD(this), OculusAuthorizationInterceptor._UL__ULSEP_com_oculus_http_core_interceptor_OculusAuthorizationInterceptor_ULSEP_ACCESS_METHOD(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
