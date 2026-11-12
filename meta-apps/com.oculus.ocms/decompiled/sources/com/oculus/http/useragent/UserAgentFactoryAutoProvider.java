package com.oculus.http.useragent;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.http.useragent.UserAgentModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C09a;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class UserAgentFactoryAutoProvider extends C0FC<UserAgentFactory> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            return new UserAgentFactory(C04790l0.A08(this), C09a.A02(this), this, (String) C11i.A02(UserAgentModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_AppNameInUserAgent_ULSEP_BINDING_ID, this), C04790l0.A0D(this));
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
