package com.oculus.http.core;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.annotations.Generated;
import com.oculus.http.common.HttpModule;
import com.oculus.http.core.util.CustomApiEndpointValidator;
import com.oculus.http.useragent.UserAgentModule;
import com.oculus.locale.LocaleModule;
import kotlin.AbstractC008808k;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass065;
import kotlin.C04380ee;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08570qg;
import kotlin.C08a;
import kotlin.C08f;
import kotlin.C0BX;
import kotlin.C0UQ;
import kotlin.C0fF;
import kotlin.C10N;
import kotlin.C1Cp;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_http_core_annotations_CustomP2PHttpClientMethodAutoProvider extends AbstractC008808k<C0BX> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            C0BX c0bxA07 = HttpModule.A07(this);
            Context contextA01 = AnonymousClass065.A01(this);
            PackageInfo packageInfoA00 = C10N.A00(this);
            String str = (String) C08570qg.A02(UserAgentModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_UserAgentString_ULSEP_BINDING_ID, this);
            C08a c08aA0J = C08530qc.A0J(this, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID);
            C04380ee c04380eeA05 = HttpModule.A05(this);
            C0fF c0fF = new C0fF(c0bxA07);
            C04380ee[] c04380eeArr = new C04380ee[2];
            c04380eeArr[0] = c04380eeA05;
            c0fF.A06 = AnonymousClass000.A0o(C08540qd.A0v(C04380ee.A04, c04380eeArr, 1));
            CustomApiEndpointValidator.A00(c0fF);
            return C1Cp.A00(contextA01, packageInfoA00, str, c08aA0J, c0fF);
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
