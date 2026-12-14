package com.oculus.http.useragent;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.annotations.Generated;
import com.oculus.locale.LocaleModule;
import kotlin.C1re;
import kotlin.C1y2;
import kotlin.C1zk;
import kotlin.C1zo;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class UserAgentFactoryAutoProvider extends C24t<UserAgentFactory> {
    /* renamed from: get, reason: merged with bridge method [inline-methods] */
    public UserAgentFactory m202get() {
        Context A00 = C24t.A00(this);
        try {
            return new UserAgentFactory(this, C1zk.A00(this), UserAgentModule._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_AppNameInUserAgent_ULSEP_ACCESS_METHOD(this), (PackageInfo) C1zo.A00(C1y2.A00, this), C1re.A00(this, LocaleModule.UL_id._UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID));
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
