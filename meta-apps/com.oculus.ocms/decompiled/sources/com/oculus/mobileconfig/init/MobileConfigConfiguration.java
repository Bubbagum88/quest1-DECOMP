package com.oculus.mobileconfig.init;

import com.facebook.mobileconfig.MobileConfigDependenciesInFBApps;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.tigon.oktigon.OkTigonServiceHolder;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.config.interfaces.Configuration;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import java.util.concurrent.Callable;
import kotlin.AnonymousClass008;
import kotlin.AnonymousClass160;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C05061Fk;
import kotlin.C0F1;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0PN;
import kotlin.C0xV;
import kotlin.C15n;
import kotlin.C16c;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({"_UL__ULSEP_com_oculus_mobileconfig_init_MobileConfigInitOptions_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class MobileConfigConfiguration implements Configuration {
    public static final String EVENT_MOBILE_CONFIG_FETCH_RESULT = "oculus_mobile_config_fetch";
    public static final String EXTRA_FETCH_RESULT = "fetch_result";
    public static String TAG;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<EventManager> mEventMigrationHelper;
    public final C16c mMobileConfigApi = (C16c) C02660Uo.A00(C0xV.A3f);
    public final InterfaceC02590Uh<MobileConfigInit> mMobileConfigInit = C04780kz.A0J(C0xV.A3F);
    public final InterfaceC03370bJ<C0F1> mMobileConfigFactoryProvider = new InterfaceC03370bJ<C0F1>() { // from class: com.oculus.mobileconfig.init.MobileConfigConfiguration.1
        /* JADX WARN: Type inference failed for: r0v1, types: [X.0F1, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ C0F1 get() {
            return C02660Uo.A00(C0xV.A1W);
        }
    };
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.mobileconfig.init.MobileConfigConfiguration.2
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0m(MobileConfigConfiguration.this._UL_mInjectionContext, C0xV.A01);
        }
    };
    public final InterfaceC03370bJ<OkTigonServiceHolder> mOkTigonServiceHolderProvider = new InterfaceC03370bJ<OkTigonServiceHolder>() { // from class: com.oculus.mobileconfig.init.MobileConfigConfiguration.3
        /* JADX WARN: Type inference failed for: r0v1, types: [com.facebook.tigon.oktigon.OkTigonServiceHolder, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ OkTigonServiceHolder get() {
            return C02660Uo.A00(C0xV.A0y);
        }
    };

    @Override // com.oculus.config.interfaces.Configuration
    public final C0HN<Void> fetchAsync() {
        final C0PN c0pnA38 = this.mMobileConfigApi.A38();
        return c0pnA38 == null ? C0HN.A07 : C0HN.A05(new Callable<Void>() { // from class: com.oculus.mobileconfig.init.MobileConfigConfiguration.4
            @Override // java.util.concurrent.Callable
            public final /* bridge */ /* synthetic */ Void call() throws Exception {
                MobileConfigConfiguration mobileConfigConfiguration = this;
                C0PN c0pn = c0pnA38;
                C05061Fk c05061FkA00 = AnonymousClass160.A00(mobileConfigConfiguration.mMobileConfigFactoryProvider);
                if (c05061FkA00 != null) {
                    mobileConfigConfiguration.mMobileConfigInit.get().A01(c05061FkA00, mobileConfigConfiguration.mCredentialsProvider.get());
                }
                C0PN c0pn2 = c0pn;
                while (c0pn2 instanceof C15n) {
                    C15n c15n = (C15n) c0pn2;
                    synchronized (c15n) {
                        c0pn2 = c15n.A01;
                    }
                }
                if (!MobileConfigManagerHolderImpl.class.isInstance(c0pn2)) {
                    c0pn2 = null;
                }
                MobileConfigManagerHolderImpl mobileConfigManagerHolderImpl = (MobileConfigManagerHolderImpl) c0pn2;
                if (mobileConfigManagerHolderImpl != null && !mobileConfigManagerHolderImpl.isNetworkServiceSet() && MobileConfigDependenciesInFBApps.setNetworkServiceInternal(mobileConfigManagerHolderImpl, mobileConfigConfiguration.mOkTigonServiceHolderProvider.get(), true)) {
                    mobileConfigManagerHolderImpl.SET_NETWORK_SERVICE_SIGNAL.countDown();
                }
                C0LP.A0J(MobileConfigConfiguration.TAG, "Force updating MobileConfig in background");
                boolean zA6u = c0pn.A6u();
                Event eventA1r = C04780kz.A0e(mobileConfigConfiguration.mEventMigrationHelper).A1r(MobileConfigConfiguration.EVENT_MOBILE_CONFIG_FETCH_RESULT);
                eventA1r.A1B(MobileConfigConfiguration.EXTRA_FETCH_RESULT, zA6u);
                eventA1r.A4F();
                C0LP.A0F(Boolean.valueOf(zA6u), MobileConfigConfiguration.TAG, "Updated config result: %s");
                return null;
            }
        }, C0HN.A0C);
    }

    @Inject
    public MobileConfigConfiguration(InterfaceC02600Ui interfaceC02600Ui, MobileConfigInitOptions mobileConfigInitOptions) {
        this.mEventMigrationHelper = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        TAG = AnonymousClass008.A06(mobileConfigInitOptions.mTagPrefix, "MobileConfigConfiguration");
    }
}
