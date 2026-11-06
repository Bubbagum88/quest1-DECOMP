package com.oculus.mobileconfig.init;

import android.app.Application;
import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.inject.ForAppContext;
import com.facebook.inject.ScopedOn;
import com.facebook.mobileconfig.MobileConfigDependenciesInFBApps;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.mobileconfig.MobileConfigManagerParamsHolder;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.common.init.INeedInit;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.provider.OculusContent;
import com.oculus.util.device.DeviceUtils;
import com.oculus.xanalytics.OculusXAnalyticsProvider;
import java.io.IOException;
import java.util.Locale;
import java.util.concurrent.Callable;
import kotlin.AnonymousClass008;
import kotlin.AnonymousClass160;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C05061Fk;
import kotlin.C0F1;
import kotlin.C0FQ;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C15n;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_com_facebook_xanalytics_XAnalyticsProvider_ULSEP_BINDING_ID", "_UL__ULSEP_android_content_pm_PackageInfo_ULSEP_BINDING_ID", "_UL__ULSEP_com_facebook_mobileconfig_factory_MobileConfig_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_auth_credentials_Credentials_ULSEP_BINDING_ID", "_UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class MobileConfigInit implements INeedInit {
    public static String TAG;
    public static volatile MobileConfigInit _UL__ULSEP_com_oculus_mobileconfig_init_MobileConfigInit_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContextLazy;
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporterLazy;
    public final InterfaceC03370bJ<Locale> mLocaleProvider;
    public final InterfaceC03370bJ<C0F1> mMobileConfigFactoryProvider;
    public final InterfaceC02590Uh<MobileConfigInitOptions> mMobileConfigInitOptions;
    public final InterfaceC03370bJ<PackageInfo> mPackageInfoProvider;
    public final InterfaceC02590Uh<C0FQ> mXAnalyticsProvider;

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r14v0 com.oculus.mobileconfig.init.MobileConfigInit) */
    public static synchronized MobileConfigManagerHolderImpl A00(Credentials credentials, MobileConfigInit mobileConfigInit) {
        MobileConfigManagerHolderImpl mobileConfigManagerHolderImplCreateManager;
        synchronized (mobileConfigInit) {
            MobileConfigManagerParamsHolder mobileConfigManagerParamsHolder = new MobileConfigManagerParamsHolder();
            mobileConfigManagerParamsHolder.setConsistencyLoggingEnabled(true);
            mobileConfigManagerParamsHolder.setConsistencyLoggingEveryNSec(2592000L);
            mobileConfigManagerParamsHolder.setUniverseType(mobileConfigInit.mMobileConfigInitOptions.get().mUniverseType.getValue());
            mobileConfigManagerParamsHolder.setResponseCompressionEnabled(false);
            mobileConfigManagerParamsHolder.setQueryHashOptimization(false);
            mobileConfigManagerHolderImplCreateManager = new MobileConfigDependenciesInFBApps(null, null, false, ((OculusXAnalyticsProvider) mobileConfigInit.mXAnalyticsProvider.get()).mXAnalyticsAdapter).createManager(C04780kz.A0B(mobileConfigInit.mContextLazy).getFilesDir(), mobileConfigInit.mPackageInfoProvider.get().versionName, DeviceUtils.A02(C04780kz.A0B(mobileConfigInit.mContextLazy)), credentials.mUserId, 2, "", C04780kz.A0B(mobileConfigInit.mContextLazy).getAssets(), false, mobileConfigManagerParamsHolder, C04780kz.A0P(C04790l0.A0F(), OculusContent.Profile.LOCALE, mobileConfigInit.mLocaleProvider.get().toString()));
        }
        return mobileConfigManagerHolderImplCreateManager;
    }

    public final synchronized void A01(C05061Fk c05061Fk, Credentials credentials) {
        if (C15n.A00(c05061Fk.A38()) != null) {
            c05061Fk.A0A(A00(credentials, this));
        }
    }

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() {
        synchronized (this) {
            try {
                C0LP.A0G(TAG, "Trying to initialize MobileConfig");
                C05061Fk c05061FkA00 = AnonymousClass160.A00(this.mMobileConfigFactoryProvider);
                if (c05061FkA00 != null) {
                    final Credentials credentials = this.mCredentialsProvider.get();
                    if (credentials != null) {
                        c05061FkA00.A08();
                        if (!c05061FkA00.A08.get() || c05061FkA00.A38().getLatestHandle() == null) {
                            c05061FkA00.A0A(A00(credentials, this));
                            c05061FkA00.A09();
                        } else {
                            C0HN.A05(new Callable<Void>() { // from class: com.oculus.mobileconfig.init.MobileConfigInit.1
                                @Override // java.util.concurrent.Callable
                                public final /* bridge */ /* synthetic */ Void call() throws Exception {
                                    C05061Fk c05061FkA002 = AnonymousClass160.A00(this.mMobileConfigFactoryProvider);
                                    if (c05061FkA002 != null) {
                                        this.A01(c05061FkA002, credentials);
                                    }
                                    return null;
                                }
                            }, C0HN.A0C);
                        }
                    }
                    C0LP.A0E(Boolean.valueOf(c05061FkA00.A38().isValid()), TAG, "MobileConfig enabled : %s");
                }
            } catch (Exception e) {
                if (!(e instanceof IOException)) {
                    C04780kz.A0Y(this.mErrorReporterLazy).A6R(TAG, e.getMessage(), e);
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Inject
    public MobileConfigInit(InterfaceC02600Ui interfaceC02600Ui, @ForAppContext InterfaceC02590Uh<Context> interfaceC02590Uh, InterfaceC02590Uh<C0FQ> interfaceC02590Uh2, InterfaceC02590Uh<PackageInfo> interfaceC02590Uh3, InterfaceC03370bJ<C0F1> interfaceC03370bJ, InterfaceC03370bJ<Credentials> interfaceC03370bJ2, InterfaceC03370bJ<Locale> interfaceC03370bJ3, InterfaceC02590Uh<IErrorReporter> interfaceC02590Uh4) {
        this.mMobileConfigInitOptions = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4F);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        TAG = AnonymousClass008.A06(this.mMobileConfigInitOptions.get().mTagPrefix, "MobileConfigInit");
        this.mContextLazy = interfaceC02590Uh;
        this.mXAnalyticsProvider = interfaceC02590Uh2;
        this.mPackageInfoProvider = interfaceC02590Uh3;
        this.mMobileConfigFactoryProvider = interfaceC03370bJ2;
        this.mCredentialsProvider = interfaceC03370bJ3;
        this.mLocaleProvider = interfaceC02590Uh4;
        this.mErrorReporterLazy = interfaceC03370bJ;
    }
}
