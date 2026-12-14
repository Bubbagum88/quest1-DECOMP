package com.oculus.userserver.http;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.annotations.Generated;
import com.oculus.http.common.HttpModule;
import com.oculus.http.core.interceptor.ApiInterceptor;
import com.oculus.http.useragent.UserAgentModule;
import com.oculus.locale.LocaleModule;
import java.util.List;
import kotlin.AnonymousClass93;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0126Yr;
import kotlin.C0190cM;
import kotlin.C0267js;
import kotlin.C7A;
import kotlin.C7G;
import kotlin.PF;
import kotlin.Yq;
import kotlin.ZU;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_userserver_http_OculusApiMethodAutoProvider extends AnonymousClass98<Yq> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            Yq yq = (Yq) C0267js.A01(HttpModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_BINDING_ID, this, null);
            Context A012 = C7A.A01(this);
            PackageInfo A013 = C7G.A01(this);
            String A02 = C0267js.A02(this, null);
            String str = (String) C0267js.A01(UserAgentModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_UserAgentString_ULSEP_BINDING_ID, this, null);
            AnonymousClass93 anonymousClass93 = new AnonymousClass93(this, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID);
            C0126Yr A014 = C0126Yr.A01(A02, yq);
            ApiInterceptor A00 = ApiInterceptor.A00(A012, A013, str, anonymousClass93);
            List<ZU> list = A014.A0N;
            list.add(A00);
            C0190cM.A00(list);
            return new Yq(A014);
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
