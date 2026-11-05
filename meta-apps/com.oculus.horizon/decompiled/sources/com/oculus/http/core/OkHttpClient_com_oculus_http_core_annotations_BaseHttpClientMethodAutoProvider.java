package com.oculus.http.core;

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
import kotlin.C0fF;
import kotlin.C10N;
import kotlin.C1Cp;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_http_core_annotations_BaseHttpClientMethodAutoProvider extends AbstractC008808k<C0BX> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return C1Cp.A00(AnonymousClass065.A01(this), C10N.A00(this), (String) C08570qg.A02(UserAgentModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_UserAgentString_ULSEP_BINDING_ID, this), C08530qc.A0J(this, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID), new C0fF(HttpModule.A07(this)));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
