package com.oculus.http.core;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.annotations.Generated;
import com.oculus.http.common.HttpModule;
import com.oculus.http.core.endpoint.EndpointModule;
import com.oculus.http.core.interceptor.ApiInterceptor;
import com.oculus.http.core.interceptor.GzipInterceptor;
import com.oculus.http.core.interceptor.InterceptorModulea86307f0;
import com.oculus.http.core.interceptor.OculusAuthorizationInterceptor;
import com.oculus.locale.LocaleModule;
import java.util.List;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass065;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08570qg;
import kotlin.C08a;
import kotlin.C08f;
import kotlin.C0BX;
import kotlin.C0UQ;
import kotlin.C0fF;
import kotlin.C10N;
import kotlin.C1Cp;
import kotlin.InterfaceC04590f5;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_http_customuseragentclient_CustomUserAgentHttpClientMethodAutoProvider extends AbstractC008808k<C0BX> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            C0BX c0bxA07 = HttpModule.A07(this);
            Context contextA01 = AnonymousClass065.A01(this);
            PackageInfo packageInfoA00 = C10N.A00(this);
            String str = (String) C08570qg.A03(EndpointModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_OculusApiEndpoint_ULSEP_BINDING_ID, this, null);
            C08a c08aA0J = C08530qc.A0J(this, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID);
            OculusAuthorizationInterceptor oculusAuthorizationInterceptor = (OculusAuthorizationInterceptor) C08570qg.A03(InterceptorModulea86307f0.UL_id._UL__ULSEP_com_oculus_http_core_interceptor_OculusAuthorizationInterceptor_ULSEP_BINDING_ID, this, null);
            C0fF c0fFA0u = C08520qb.A0u(str, c0bxA07);
            ApiInterceptor apiInterceptorA00 = ApiInterceptor.A00(contextA01, packageInfoA00, null, c08aA0J);
            List<InterfaceC04590f5> list = c0fFA0u.A0N;
            list.add(apiInterceptorA00);
            list.add(oculusAuthorizationInterceptor);
            C1Cp.A01(new GzipInterceptor(), list);
            return new C0BX(c0fFA0u);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
