package com.oculus.http.core;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.annotations.Generated;
import com.oculus.http.common.HttpModule;
import com.oculus.http.core.util.CustomApiEndpointValidator;
import com.oculus.http.useragent.UserAgentModule;
import com.oculus.locale.LocaleModule;
import java.util.Arrays;
import kotlin.AnonymousClass93;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0126Yr;
import kotlin.C0162am;
import kotlin.C0267js;
import kotlin.C7A;
import kotlin.C7G;
import kotlin.PF;
import kotlin.Yq;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_http_core_annotations_CustomP2PHttpClientMethodAutoProvider extends AnonymousClass98<Yq> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            Yq yq = (Yq) C0267js.A01(HttpModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_BINDING_ID, this, null);
            Context A012 = C7A.A01(this);
            PackageInfo A013 = C7G.A01(this);
            String str = (String) C0267js.A01(UserAgentModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_UserAgentString_ULSEP_BINDING_ID, this, null);
            AnonymousClass93 anonymousClass93 = new AnonymousClass93(this, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID);
            C0162am c0162am = (C0162am) C0267js.A01(HttpModule.UL_id._UL__ULSEP_okhttp3_ConnectionSpec_ULSEP_BINDING_ID, this, null);
            C0126Yr c0126Yr = new C0126Yr(yq);
            c0126Yr.A06 = C0122Wf.A0I(Arrays.asList(c0162am, C0162am.A04));
            CustomApiEndpointValidator.A00(c0126Yr);
            return C0126Yr.A02(A012, A013, str, anonymousClass93, c0126Yr);
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
