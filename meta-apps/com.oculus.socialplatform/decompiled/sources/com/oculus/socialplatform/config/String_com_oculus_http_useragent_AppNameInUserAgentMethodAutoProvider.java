package com.oculus.socialplatform.config;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.util.constants.OculusConstants;
import kotlin.C24n;
import kotlin.C24t;
import kotlin.C24y;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class String_com_oculus_http_useragent_AppNameInUserAgentMethodAutoProvider extends C24t<String> {
    public String get() {
        Context A00 = C24t.A00(this);
        try {
            C24n.A03(this);
            return OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME;
        } finally {
            C24n.A02();
            C24y.A00(A00);
        }
    }
}
