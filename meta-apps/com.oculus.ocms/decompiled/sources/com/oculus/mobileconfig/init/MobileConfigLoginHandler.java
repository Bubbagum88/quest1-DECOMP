package com.oculus.mobileconfig.init;

import com.facebook.mobileconfig.MobileConfigDependenciesInFBApps;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.tigon.oktigon.OkTigonServiceHolder;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.errorreporting.ErrorReporter;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import java.io.IOException;
import java.util.Locale;
import java.util.concurrent.Callable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.AnonymousClass160;
import kotlin.C01360In;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C05061Fk;
import kotlin.C0F1;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0Im;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0PN;
import kotlin.C0xV;
import kotlin.C16c;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({})
/* loaded from: classes2.dex */
public class MobileConfigLoginHandler implements LoginHandler {
    public static final int SYNC_UPDATE_WAIT_TIME_MS = 3000;
    public static String TAG;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<MobileConfigInitOptions> mMobileConfigInitOptions;
    public final C16c mMobileConfigApi = (C16c) C02660Uo.A00(C0xV.A3f);
    public final InterfaceC02590Uh<MobileConfigInit> mMobileConfigInit = C04780kz.A0J(C0xV.A3F);
    public final InterfaceC03370bJ<C0F1> mMobileConfigFactoryProvider = new InterfaceC03370bJ<C0F1>() { // from class: com.oculus.mobileconfig.init.MobileConfigLoginHandler.1
        /* JADX WARN: Type inference failed for: r0v1, types: [X.0F1, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ C0F1 get() {
            return C02660Uo.A00(C0xV.A1W);
        }
    };
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.mobileconfig.init.MobileConfigLoginHandler.2
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0m(MobileConfigLoginHandler.this._UL_mInjectionContext, C0xV.A01);
        }
    };
    public final InterfaceC03370bJ<OkTigonServiceHolder> mOkTigonServiceHolderProvider = new InterfaceC03370bJ<OkTigonServiceHolder>() { // from class: com.oculus.mobileconfig.init.MobileConfigLoginHandler.3
        /* JADX WARN: Type inference failed for: r0v1, types: [com.facebook.tigon.oktigon.OkTigonServiceHolder, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ OkTigonServiceHolder get() {
            return C02660Uo.A00(C0xV.A0y);
        }
    };

    @Override // com.oculus.auth.handler.LoginHandler
    public final C0HN<Void> afterLoginAsync() {
        return C0HN.A05(new Callable<Void>() { // from class: com.oculus.mobileconfig.init.MobileConfigLoginHandler.5
            @Override // java.util.concurrent.Callable
            public final /* bridge */ /* synthetic */ Void call() throws Exception {
                C0PN c0pnA38 = MobileConfigLoginHandler.this.mMobileConfigApi.A38();
                C0LP.A0J(MobileConfigLoginHandler.TAG, "Setting Tigon service");
                MobileConfigInit mobileConfigInit = MobileConfigLoginHandler.this.mMobileConfigInit.get();
                Credentials credentials = MobileConfigLoginHandler.this.mCredentialsProvider.get();
                OkTigonServiceHolder okTigonServiceHolder = MobileConfigLoginHandler.this.mOkTigonServiceHolderProvider.get();
                synchronized (mobileConfigInit) {
                    if (credentials != null) {
                        C05061Fk c05061FkA00 = AnonymousClass160.A00(mobileConfigInit.mMobileConfigFactoryProvider);
                        if (c05061FkA00 != null) {
                            c05061FkA00.A08();
                            MobileConfigManagerHolderImpl mobileConfigManagerHolderImplA00 = MobileConfigInit.A00(credentials, mobileConfigInit);
                            c05061FkA00.A0A(mobileConfigManagerHolderImplA00);
                            if (MobileConfigDependenciesInFBApps.setNetworkServiceInternal(mobileConfigManagerHolderImplA00, okTigonServiceHolder, true)) {
                                mobileConfigManagerHolderImplA00.SET_NETWORK_SERVICE_SIGNAL.countDown();
                            }
                            C0LP.A0D(Boolean.valueOf(c05061FkA00.A38().isValid()), MobileConfigInit.TAG, "Initialized MobileConfigManager after login - valid: %s");
                        }
                    }
                }
                C05061Fk c05061FkA002 = AnonymousClass160.A00(MobileConfigLoginHandler.this.mMobileConfigFactoryProvider);
                if (c05061FkA002 != null) {
                    c05061FkA002.A09();
                    if (MobileConfigLoginHandler.this.mMobileConfigInitOptions.get().mShouldFetchOnLogin) {
                        C0LP.A0J(MobileConfigLoginHandler.TAG, "Updating MobileConfig on login");
                        boolean zTryUpdateConfigsSynchronously = c0pnA38.tryUpdateConfigsSynchronously(3000);
                        C0LP.A0F(Boolean.valueOf(zTryUpdateConfigsSynchronously), MobileConfigLoginHandler.TAG, "Update completed or timed out - sync fetched: %s");
                        if (!zTryUpdateConfigsSynchronously && c0pnA38.isFetchNeeded()) {
                            Locale locale = Locale.US;
                            Object[] objArr = new Object[1];
                            AnonymousClass000.A16(objArr, 3000, 0);
                            C0LP.A0H(MobileConfigLoginHandler.TAG, String.format(locale, "Unable to finish downloading config values after: %d ms", objArr));
                        }
                    }
                }
                return null;
            }
        }, C0HN.A0C).A08(new C0HF<Void, C0HN<Void>>() { // from class: com.oculus.mobileconfig.init.MobileConfigLoginHandler.4
            @Override // kotlin.C0HF
            public final /* bridge */ /* synthetic */ C0HN<Void> then(C0HN<Void> c0hn) throws Exception {
                if (!c0hn.A0H() || (c0hn.A0C() instanceof IOException)) {
                    return c0hn;
                }
                Exception excA0C = c0hn.A0C();
                IErrorReporter iErrorReporterA0Y = C04780kz.A0Y(MobileConfigLoginHandler.this.mErrorReporter);
                String str = MobileConfigLoginHandler.TAG;
                String message = excA0C.getMessage();
                C0Im c0Im = ((ErrorReporter) iErrorReporterA0Y).mErrorReporter;
                C0LP.A0H(str, message);
                c0Im.A6S(new C01360In(str, message, excA0C, 1, true));
                return null;
            }
        });
    }

    @Inject
    public MobileConfigLoginHandler(InterfaceC02600Ui interfaceC02600Ui) {
        this.mMobileConfigInitOptions = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4F);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        TAG = AnonymousClass008.A06(this.mMobileConfigInitOptions.get().mTagPrefix, "MobileConfigLoginHandler");
    }
}
