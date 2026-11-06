package com.oculus.ocms.app;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.util.constants.OculusConstants;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class String_com_oculus_http_useragent_AppNameInUserAgentMethodAutoProvider extends C0FC<String> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            return OculusConstants.OCMS_USER_AGENT_APP_NAME;
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
