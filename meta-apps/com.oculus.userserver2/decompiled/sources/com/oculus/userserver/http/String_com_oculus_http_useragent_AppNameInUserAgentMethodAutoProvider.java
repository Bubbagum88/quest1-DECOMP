package com.oculus.userserver.http;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.util.constants.OculusConstants;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class String_com_oculus_http_useragent_AppNameInUserAgentMethodAutoProvider extends AnonymousClass98<String> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return OculusConstants.USER_SERVER_USER_AGENT_APP_NAME;
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
