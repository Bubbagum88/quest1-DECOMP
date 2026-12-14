package com.oculus.http.core.interceptor;

import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.io.IOException;
import kotlin.C0228fR;
import kotlin.GL;
import kotlin.Oe;
import kotlin.PF;
import kotlin.Yh;
import kotlin.Yk;
import kotlin.Yo;
import kotlin.ZU;

@Dependencies({})
/* loaded from: classes2.dex */
public class UserAgentInterceptor implements ZU {
    public Oe _UL_mInjectionContext;
    public final String mUserAgentString;

    @Override // kotlin.ZU
    public final Yo A1X(Yk yk) throws IOException {
        Yh yh = new Yh(yk.A01);
        yh.A02(HttpRequestMultipart.USER_AGENT, this.mUserAgentString);
        return yk.A00(yh.A00());
    }

    @Inject
    public UserAgentInterceptor(GL gl) {
        this.mUserAgentString = (String) PF.A00(null, this._UL_mInjectionContext, C0228fR.A0b);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}
