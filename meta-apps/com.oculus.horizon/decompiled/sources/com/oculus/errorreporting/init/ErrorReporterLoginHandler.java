package com.oculus.errorreporting.init;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.errorreporting.ErrorReporter;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.inject.Provider;
import kotlin.AnonymousClass123;
import kotlin.C009208q;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.C1Ik;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class ErrorReporterLoginHandler implements LoginHandler {
    public C0Tp _UL_mInjectionContext;
    public final Provider<Credentials> mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.errorreporting.init.ErrorReporterLoginHandler.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C08520qb.A0i(ErrorReporterLoginHandler.this._UL_mInjectionContext, AnonymousClass123.A01);
        }
    };
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;

    @Override // com.oculus.auth.handler.LoginHandler
    public final C1Ik<Void> afterLoginAsync() {
        Credentials credentials = this.mCredentialsProvider.get();
        ((C009208q) ((ErrorReporter) C08530qc.A0R(this.mErrorReporter)).mErrorReporter).A05.get().setUserId(credentials != null ? credentials.mUserId : null);
        return C1Ik.A07;
    }

    @Inject
    public ErrorReporterLoginHandler(InterfaceC04240eO interfaceC04240eO) {
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
