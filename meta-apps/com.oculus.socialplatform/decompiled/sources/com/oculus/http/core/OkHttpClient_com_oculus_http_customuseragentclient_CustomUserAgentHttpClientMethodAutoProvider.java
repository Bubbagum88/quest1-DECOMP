package com.oculus.http.core;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.annotations.Generated;
import com.oculus.http.common.HttpModule;
import com.oculus.http.core.endpoint.EndpointModule;
import com.oculus.http.core.interceptor.OculusAuthorizationInterceptor;
import com.oculus.locale.LocaleModule;
import kotlin.C1re;
import kotlin.C1y2;
import kotlin.C1zk;
import kotlin.C1zo;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;
import okhttp3.OkHttpClient;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_http_customuseragentclient_CustomUserAgentHttpClientMethodAutoProvider extends C24t<OkHttpClient> {
    public OkHttpClient get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return ApiModule.provideCustomUserAgentHttpClient(HttpModule._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_ACCESS_METHOD(this), C1zk.A01(this), (PackageInfo) C1zo.A00(C1y2.A00, this), EndpointModule._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_OculusApiEndpoint_ULSEP_ACCESS_METHOD(this), C1re.A00(this, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID), OculusAuthorizationInterceptor._UL__ULSEP_com_oculus_http_core_interceptor_OculusAuthorizationInterceptor_ULSEP_ACCESS_METHOD(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
