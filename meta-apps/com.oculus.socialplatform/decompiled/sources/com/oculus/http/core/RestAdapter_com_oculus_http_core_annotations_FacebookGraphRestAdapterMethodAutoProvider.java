package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.endpoint.EndpointModule;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;
import kotlin.C2Ee;
import okhttp3.OkHttpClient;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class RestAdapter_com_oculus_http_core_annotations_FacebookGraphRestAdapterMethodAutoProvider extends C24t<RestAdapter> {
    public RestAdapter get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            OkHttpClient _UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_BaseHttpClient_ULSEP_ACCESS_METHOD = ApiModule._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_BaseHttpClient_ULSEP_ACCESS_METHOD(this);
            String _UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_FacebookGraphEndpoint_ULSEP_ACCESS_METHOD = EndpointModule._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_FacebookGraphEndpoint_ULSEP_ACCESS_METHOD(this);
            ApiResponseConverter _UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_ACCESS_METHOD = ApiResponseConverter._UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_ACCESS_METHOD(this);
            return C2Ee.A03(_UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_FacebookGraphEndpoint_ULSEP_ACCESS_METHOD, _UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_BaseHttpClient_ULSEP_ACCESS_METHOD, LoggingErrorHandler._UL__ULSEP_com_oculus_http_core_LoggingErrorHandler_ULSEP_ACCESS_METHOD(this), ApiModule._UL__ULSEP_retrofit_RestAdapter_LogLevel_ULSEP_ACCESS_METHOD(this), _UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_ACCESS_METHOD);
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
