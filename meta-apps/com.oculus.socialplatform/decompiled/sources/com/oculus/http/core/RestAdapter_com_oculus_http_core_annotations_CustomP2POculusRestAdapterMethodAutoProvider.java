package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.endpoint.EndpointModule;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class RestAdapter_com_oculus_http_core_annotations_CustomP2POculusRestAdapterMethodAutoProvider extends C24t<RestAdapter> {
    public RestAdapter get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return ApiModule.provideCustomP2POculusRestAdapter(ApiModule._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_CustomP2PHttpClient_ULSEP_ACCESS_METHOD(this), EndpointModule._UL__ULSEP_com_oculus_http_core_endpoint_DynamicHeadsetEndpoint_ULSEP_com_oculus_http_core_annotations_HeadsetEndpoint_ULSEP_ACCESS_METHOD(this), ApiModule._UL__ULSEP_retrofit_ErrorHandler_ULSEP_ACCESS_METHOD(this), ApiResponseConverter._UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_ACCESS_METHOD(this), ApiModule._UL__ULSEP_retrofit_RestAdapter_LogLevel_ULSEP_ACCESS_METHOD(this));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
