package com.oculus.http.useragent;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.useragent.UserAgentModule;
import com.oculus.locale.LocaleModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;
import kotlin.C10N;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class UserAgentFactoryAutoProvider extends AbstractC008808k<UserAgentFactory> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            return new UserAgentFactory(C08530qc.A06(this), C10N.A00(this), this, (String) C08570qg.A02(UserAgentModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_AppNameInUserAgent_ULSEP_BINDING_ID, this), C08530qc.A0J(this, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
