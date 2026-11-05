package com.oculus.errorreporting.init;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.handler.LogoutHandler;
import com.oculus.errorreporting.ErrorReporter;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import kotlin.AnonymousClass123;
import kotlin.C009208q;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class ErrorReporterLogoutHandler implements LogoutHandler {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;

    @Override // com.oculus.auth.handler.LogoutHandler
    public final void beforeLogout() {
        ((C009208q) ((ErrorReporter) C08530qc.A0R(this.mErrorReporter)).mErrorReporter).A05.get().setUserId(null);
    }

    @Inject
    public ErrorReporterLogoutHandler(InterfaceC04240eO interfaceC04240eO) {
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
