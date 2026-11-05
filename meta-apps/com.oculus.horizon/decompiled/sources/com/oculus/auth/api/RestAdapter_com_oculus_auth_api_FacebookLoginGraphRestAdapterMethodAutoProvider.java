package com.oculus.auth.api;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import com.oculus.http.core.ApiResponseConverter;
import com.oculus.http.core.LoggingErrorHandler;
import com.oculus.http.core.endpoint.EndpointModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class RestAdapter_com_oculus_auth_api_FacebookLoginGraphRestAdapterMethodAutoProvider extends AbstractC008808k<RestAdapter> {
    public RestAdapter get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return ApiModule.provideFacebookLoginGraphRestAdapter(ApiModule._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_auth_api_FacebookLoginHttpClient_ULSEP_ACCESS_METHOD(this), (String) C08570qg.A03(EndpointModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_FacebookGraphEndpoint_ULSEP_BINDING_ID, this, null), (RestAdapter.LogLevel) C08570qg.A03(ApiModule.UL_id._UL__ULSEP_retrofit_RestAdapter_LogLevel_ULSEP_BINDING_ID, this, null), (LoggingErrorHandler) C08570qg.A03(ApiModule.UL_id._UL__ULSEP_com_oculus_http_core_LoggingErrorHandler_ULSEP_BINDING_ID, this, null), (ApiResponseConverter) C08570qg.A03(ApiModule.UL_id._UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_BINDING_ID, this, null));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
