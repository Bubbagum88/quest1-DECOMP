package com.oculus.http.core;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.core.ApiModule;
import com.oculus.http.core.endpoint.EndpointModule;
import com.oculus.http.defaultclient.DefaultClientModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;
import kotlin.C1cS;
import kotlin.C1fh;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class RestAdapter_com_oculus_http_core_annotations_MetaGraphRestAdapterMethodAutoProvider extends C0FC<RestAdapter> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            C1fh c1fh = (C1fh) C11i.A03(DefaultClientModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_com_oculus_http_defaultclient_DefaultHttpClient_ULSEP_BINDING_ID, this, null);
            String strA04 = C11i.A04(EndpointModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_core_annotations_MetaGraphEndpoint_ULSEP_BINDING_ID, this, null);
            RestAdapter.LogLevel logLevel = (RestAdapter.LogLevel) C11i.A03(ApiModule.UL_id._UL__ULSEP_retrofit_RestAdapter_LogLevel_ULSEP_BINDING_ID, this, null);
            LoggingErrorHandler loggingErrorHandler = (LoggingErrorHandler) C11i.A03(ApiModule.UL_id._UL__ULSEP_com_oculus_http_core_LoggingErrorHandler_ULSEP_BINDING_ID, this, null);
            ApiResponseConverter apiResponseConverter = (ApiResponseConverter) C11i.A03(ApiModule.UL_id._UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_BINDING_ID, this, null);
            RestAdapter.Builder builder = new RestAdapter.Builder();
            builder.setEndpoint(strA04);
            builder.setErrorHandler(loggingErrorHandler);
            builder.setClient(new C1cS(c1fh));
            builder.setConverter(apiResponseConverter);
            builder.setLogLevel(logLevel);
            return builder.build();
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
