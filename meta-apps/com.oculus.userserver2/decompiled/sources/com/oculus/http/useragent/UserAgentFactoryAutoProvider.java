package com.oculus.http.useragent;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.useragent.UserAgentModule;
import com.oculus.locale.LocaleModule;
import kotlin.AnonymousClass93;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.C0267js;
import kotlin.C7A;
import kotlin.C7G;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class UserAgentFactoryAutoProvider extends AnonymousClass98<UserAgentFactory> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return new UserAgentFactory(C7A.A01(this), C7G.A01(this), this, (String) C0267js.A00(UserAgentModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_AppNameInUserAgent_ULSEP_BINDING_ID, this), new AnonymousClass93(this, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID));
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
