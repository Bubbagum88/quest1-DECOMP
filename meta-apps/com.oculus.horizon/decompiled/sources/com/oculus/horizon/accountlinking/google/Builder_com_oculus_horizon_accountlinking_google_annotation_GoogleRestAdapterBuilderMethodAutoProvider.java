package com.oculus.horizon.accountlinking.google;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.accountlinking.google.interceptor.GoogleAuthorizationInterceptor;
import com.oculus.horizon.accountlinking.google.interceptor.InterceptorModulebbcf7df1;
import com.oculus.http.common.HttpModule;
import com.oculus.http.core.ApiModule;
import com.oculus.http.core.ApiResponseConverter;
import com.oculus.http.core.interceptor.InterceptorModulea86307f0;
import com.oculus.http.core.interceptor.UserAgentInterceptor;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0BX;
import kotlin.C0UQ;
import retrofit.ErrorHandler;
import retrofit.RestAdapter;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class Builder_com_oculus_horizon_accountlinking_google_annotation_GoogleRestAdapterBuilderMethodAutoProvider extends AbstractC008808k<RestAdapter.Builder> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            C0BX c0bxA07 = HttpModule.A07(this);
            ErrorHandler errorHandler = (ErrorHandler) C08570qg.A03(ApiModule.UL_id._UL__ULSEP_retrofit_ErrorHandler_ULSEP_BINDING_ID, this, null);
            RestAdapter.LogLevel logLevel = (RestAdapter.LogLevel) C08570qg.A03(ApiModule.UL_id._UL__ULSEP_retrofit_RestAdapter_LogLevel_ULSEP_BINDING_ID, this, null);
            UserAgentInterceptor userAgentInterceptor = (UserAgentInterceptor) C08570qg.A03(InterceptorModulea86307f0.UL_id._UL__ULSEP_com_oculus_http_core_interceptor_UserAgentInterceptor_ULSEP_BINDING_ID, this, null);
            return GoogleAPIModule.A00((GoogleAuthorizationInterceptor) C08570qg.A03(InterceptorModulebbcf7df1.UL_id._UL__ULSEP_com_oculus_horizon_accountlinking_google_interceptor_GoogleAuthorizationInterceptor_ULSEP_BINDING_ID, this, null), (ApiResponseConverter) C08570qg.A03(ApiModule.UL_id._UL__ULSEP_com_oculus_http_core_ApiResponseConverter_ULSEP_BINDING_ID, this, null), userAgentInterceptor, c0bxA07, errorHandler, logLevel);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
