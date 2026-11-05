package com.oculus.headlesshorizon;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.util.constants.OculusConstants;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class String_com_oculus_http_useragent_AppNameInUserAgentMethodAutoProvider extends AbstractC008808k<String> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return OculusConstants.HORIZON_USER_AGENT_APP_NAME;
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
