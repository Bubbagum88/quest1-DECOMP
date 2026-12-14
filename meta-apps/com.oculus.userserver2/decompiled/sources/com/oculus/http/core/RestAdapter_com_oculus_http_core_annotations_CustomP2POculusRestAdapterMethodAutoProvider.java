package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import com.oculus.http.core.endpoint.DynamicHeadsetEndpoint;
import com.oculus.http.core.endpoint.EndpointModule;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0267js;
import kotlin.PF;
import kotlin.Yn;
import kotlin.Yq;
import retrofit.ErrorHandler;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class RestAdapter_com_oculus_http_core_annotations_CustomP2POculusRestAdapterMethodAutoProvider extends AnonymousClass98<RestAdapter> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            Yq yq = (Yq) C0267js.A01(ApiModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_core_annotations_CustomP2PHttpClient_ULSEP_BINDING_ID, this, null);
            DynamicHeadsetEndpoint dynamicHeadsetEndpoint = (DynamicHeadsetEndpoint) C0267js.A01(EndpointModule.UL_id._UL__ULSEP_com_oculus_http_core_endpoint_DynamicHeadsetEndpoint_ULSEP_com_oculus_http_core_annotations_HeadsetEndpoint_ULSEP_BINDING_ID, this, null);
            ErrorHandler errorHandler = (ErrorHandler) C0267js.A01(ApiModule.UL_id._UL__ULSEP_retrofit_ErrorHandler_ULSEP_BINDING_ID, this, null);
            ApiResponseConverter apiResponseConverter = (ApiResponseConverter) C0267js.A01(ApiModule.UL_id._UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_BINDING_ID, this, null);
            RestAdapter.LogLevel logLevel = (RestAdapter.LogLevel) C0267js.A01(ApiModule.UL_id._UL__ULSEP_retrofit_RestAdapter_LogLevel_ULSEP_BINDING_ID, this, null);
            RestAdapter.Builder builder = new RestAdapter.Builder();
            builder.setEndpoint(dynamicHeadsetEndpoint);
            builder.setErrorHandler(errorHandler);
            builder.setClient(new Yn(yq));
            builder.setConverter(apiResponseConverter);
            builder.setLogLevel(logLevel);
            return builder.build();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
