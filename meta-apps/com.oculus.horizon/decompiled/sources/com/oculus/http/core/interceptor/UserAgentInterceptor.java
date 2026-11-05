package com.oculus.http.core.interceptor;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.io.IOException;
import kotlin.AnonymousClass123;
import kotlin.C04660fM;
import kotlin.C08520qb;
import kotlin.C0BM;
import kotlin.C0Tp;
import kotlin.C0fI;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC04580f4;
import kotlin.InterfaceC04590f5;

@Dependencies({})
/* loaded from: classes2.dex */
public class UserAgentInterceptor implements InterfaceC04590f5 {
    public C0Tp _UL_mInjectionContext;
    public final String mUserAgentString;

    @Override // kotlin.InterfaceC04590f5
    public final C04660fM intercept(InterfaceC04580f4 interfaceC04580f4) throws IOException {
        C0fI c0fI = new C0fI(((C0BM) interfaceC04580f4).A01);
        c0fI.A03("User-Agent", this.mUserAgentString);
        return interfaceC04580f4.A6N(c0fI.A00());
    }

    @Inject
    public UserAgentInterceptor(InterfaceC04240eO interfaceC04240eO) {
        this.mUserAgentString = (String) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A3k);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
