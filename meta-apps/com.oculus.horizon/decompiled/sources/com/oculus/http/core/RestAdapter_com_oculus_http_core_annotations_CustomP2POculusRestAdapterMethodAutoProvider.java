package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import com.oculus.http.core.endpoint.DynamicHeadsetEndpoint;
import com.oculus.http.core.endpoint.EndpointModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0BX;
import kotlin.C0UQ;
import kotlin.C1EL;
import retrofit.ErrorHandler;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class RestAdapter_com_oculus_http_core_annotations_CustomP2POculusRestAdapterMethodAutoProvider extends AbstractC008808k<RestAdapter> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            C0BX c0bx = (C0BX) C08570qg.A03(ApiModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_CustomP2PHttpClient_ULSEP_BINDING_ID, this, null);
            DynamicHeadsetEndpoint dynamicHeadsetEndpoint = (DynamicHeadsetEndpoint) C08570qg.A03(EndpointModule.UL_id._UL__ULSEP_com_oculus_http_core_endpoint_DynamicHeadsetEndpoint_ULSEP_com_oculus_http_core_annotations_HeadsetEndpoint_ULSEP_BINDING_ID, this, null);
            ErrorHandler errorHandler = (ErrorHandler) C08570qg.A03(ApiModule.UL_id._UL__ULSEP_retrofit_ErrorHandler_ULSEP_BINDING_ID, this, null);
            ApiResponseConverter apiResponseConverter = (ApiResponseConverter) C08570qg.A03(ApiModule.UL_id._UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_BINDING_ID, this, null);
            RestAdapter.LogLevel logLevel = (RestAdapter.LogLevel) C08570qg.A03(ApiModule.UL_id._UL__ULSEP_retrofit_RestAdapter_LogLevel_ULSEP_BINDING_ID, this, null);
            RestAdapter.Builder builder = new RestAdapter.Builder();
            builder.setEndpoint(dynamicHeadsetEndpoint);
            builder.setErrorHandler(errorHandler);
            builder.setClient(new C1EL(c0bx));
            builder.setConverter(apiResponseConverter);
            builder.setLogLevel(logLevel);
            return builder.build();
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
