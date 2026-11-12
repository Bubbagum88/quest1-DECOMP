package com.oculus.http.core.interceptor;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.io.IOException;
import kotlin.C04780kz;
import kotlin.C06641fZ;
import kotlin.C06781fs;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC06741fo;
import kotlin.InterfaceC07331kf;

@Dependencies({})
/* loaded from: classes2.dex */
public class UserAgentInterceptor implements InterfaceC07331kf {
    public C0NL _UL_mInjectionContext;
    public final String mUserAgentString;

    @Override // kotlin.InterfaceC07331kf
    public final C06781fs A3v(InterfaceC06741fo interfaceC06741fo) throws IOException {
        C06641fZ c06641fZ = new C06641fZ(interfaceC06741fo.A01);
        c06641fZ.A03("User-Agent", this.mUserAgentString);
        return interfaceC06741fo.A00(c06641fZ.A00());
    }

    @Inject
    public UserAgentInterceptor(InterfaceC02600Ui interfaceC02600Ui) {
        this.mUserAgentString = (String) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A0W);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
