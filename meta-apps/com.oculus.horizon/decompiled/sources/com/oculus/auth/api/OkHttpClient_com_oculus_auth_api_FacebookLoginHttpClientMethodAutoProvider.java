package com.oculus.auth.api;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.common.HttpModule;
import com.oculus.http.useragent.UserAgentModule;
import com.oculus.locale.LocaleModule;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass065;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0BX;
import kotlin.C0UQ;
import kotlin.C10N;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_auth_api_FacebookLoginHttpClientMethodAutoProvider extends AbstractC008808k<C0BX> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public C0BX m5get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return ApiModule.provideFacebookLoginHttpClient(HttpModule.A07(this), AnonymousClass065.A01(this), C10N.A00(this), (String) C08570qg.A02(UserAgentModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_UserAgentString_ULSEP_BINDING_ID, this), C08530qc.A0J(this, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID), FacebookAuthorizationInterceptor._UL__ULSEP_com_oculus_auth_api_FacebookAuthorizationInterceptor_ULSEP_ACCESS_METHOD(this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
