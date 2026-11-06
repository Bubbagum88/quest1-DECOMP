package com.oculus.app.standalone;

import android.app.Application;
import android.content.Context;
import com.facebook.acra.ACRA;
import com.facebook.acra.CustomReportDataSupplier;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.config.SafeDefaultAcraConfig;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.app.standalone.MC;
import com.oculus.auth.credentials.Credentials;
import com.oculus.base.app.AppInfo;
import com.oculus.base.app.ApplicationLike;
import com.oculus.common.init.AppInitLock;
import com.oculus.common.init.INeedInit;
import com.oculus.common.init.impl.AppInitializer;
import com.oculus.debug.DebugMode;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.util.thread.ThreadUtils;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01750Nw;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({})
/* loaded from: classes2.dex */
public class StandaloneApplicationLike implements ApplicationLike {
    public C0NL _UL_mInjectionContext;
    public final AppInfo mAppInfo;
    public final AppInitLock mAppInitLock;
    public final Context mContext;
    public final DebugMode mDebugMode = (DebugMode) C02660Uo.A00(C0xV.A1p);
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.app.standalone.StandaloneApplicationLike.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0m(StandaloneApplicationLike.this._UL_mInjectionContext, C0xV.A01);
        }
    };
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    @Override // com.oculus.base.app.ApplicationLike
    public final void A4W(Application application) {
        C0LP.A01(this.mDebugMode.A00() ? 2 : 4);
        AppInitializer appInitializer = (AppInitializer) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A48);
        Context context = this.mContext;
        AppInfo appInfo = this.mAppInfo;
        String str = appInfo.appId;
        String str2 = appInfo.appName;
        String str3 = this.mCredentialsProvider.get() != null ? this.mCredentialsProvider.get().mUserId : null;
        InterfaceC03370bJ<Boolean> interfaceC03370bJ = new InterfaceC03370bJ<Boolean>() { // from class: com.oculus.app.standalone.StandaloneApplicationLike.2
            @Override // kotlin.InterfaceC03370bJ
            public final /* bridge */ /* synthetic */ Boolean get() {
                return Boolean.valueOf(C04780kz.A0N(StandaloneApplicationLike.this.mMobileConfig).A2e(MC.oculus_shared_core.is_trusted_user));
            }
        };
        HashMap mapA0e = AnonymousClass000.A0e();
        String strA06 = AnonymousClass008.A06("https://www.facebook.com/mobile/generic_android_crash_logs/", str);
        HashMap mapA0e2 = AnonymousClass000.A0e();
        ErrorReporter errorReporterInit = ACRA.init(new SafeDefaultAcraConfig(context, strA06) { // from class: com.oculus.errorreporting.ErrorReporter.2
            public AnonymousClass2(Context context2, String strA062) {
                super(context2, strA062, false, false, false, null);
            }

            @Override // com.facebook.acra.config.BaseDefaultAcraConfig, com.facebook.acra.config.AcraReportingConfig
            public final boolean shouldReportUncaughtExceptions() {
                return false;
            }
        });
        ErrorReporter.putCustomData(ErrorReportingConstants.APP_NAME_KEY, str2);
        ErrorReporter.putCustomData(ErrorReportingConstants.FACEBOOK_APP_ID_KEY, str);
        if (str3 != null) {
            errorReporterInit.setUserId(str3);
        }
        Iterator itA0g = AnonymousClass000.A0g(mapA0e);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            ErrorReporter.putCustomData(C04780kz.A0v(entryA0h), entryA0h.getValue() == null ? OculusUserAgent.nullString : C04790l0.A0r(entryA0h));
        }
        Iterator itA0g2 = AnonymousClass000.A0g(mapA0e2);
        while (itA0g2.hasNext()) {
            Map.Entry entryA0h2 = AnonymousClass000.A0h(itA0g2);
            errorReporterInit.putLazyCustomData(C04780kz.A0v(entryA0h2), (CustomReportDataSupplier) entryA0h2.getValue());
        }
        com.oculus.errorreporting.ErrorReporter.A00(interfaceC03370bJ);
        BreakpadManager.start(application);
        UnifiedTelemetryLogger.getInstance().init(application.getApplicationContext());
        String str4 = AppInitializer.TAG;
        C0LP.A0D(Integer.valueOf(appInitializer.mHighPriorityINeedInits.size()), str4, "Initializing %d NeedsHighPriorityInit");
        for (INeedInit iNeedInit : appInitializer.mHighPriorityINeedInits) {
            C0LP.A0D(AnonymousClass000.A0L(iNeedInit), str4, "Initializing module: %s");
            iNeedInit.A3p();
        }
        if (appInitializer.mManagedMode.get().isEnterpriseModeEnabled) {
            C0LP.A0D(Integer.valueOf(appInitializer.mEnterpriseModeINeedInits.size()), str4, "Initializing %d NeedsInitInEnterpriseMode");
            for (INeedInit iNeedInit2 : appInitializer.mEnterpriseModeINeedInits) {
                C0LP.A0D(AnonymousClass000.A0L(iNeedInit2), str4, "Initializing module: %s");
                iNeedInit2.A3p();
            }
        }
        C0LP.A0D(Integer.valueOf(appInitializer.mINeedInits.size()), str4, "Initializing %d INeedInit modules");
        for (INeedInit iNeedInit3 : appInitializer.mINeedInits) {
            C0LP.A0D(AnonymousClass000.A0L(iNeedInit3), str4, "Initializing module: %s");
            iNeedInit3.A3p();
        }
        AppInitLock appInitLock = this.mAppInitLock;
        synchronized (appInitLock) {
            appInitLock.initialized = true;
            appInitLock.notifyAll();
        }
        AppInitLock.AnonymousClass1 anonymousClass1 = new Runnable() { // from class: com.oculus.common.init.AppInitLock.1
            public AnonymousClass1() {
            }

            @Override // java.lang.Runnable
            public final void run() {
                ArrayList<Listener> arrayList;
                AppInitLock appInitLock2 = AppInitLock.this;
                synchronized (appInitLock2) {
                    arrayList = appInitLock2.listeners;
                    appInitLock2.listeners = AnonymousClass000.A0c();
                }
                Iterator<Listener> it = arrayList.iterator();
                if (it.hasNext()) {
                    it.next();
                    throw AnonymousClass000.A0I("onInitialized");
                }
            }
        };
        if (ThreadUtils.A02()) {
            anonymousClass1.run();
        } else {
            C04780kz.A0E().post(anonymousClass1);
        }
    }

    @Inject
    public StandaloneApplicationLike(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = (Context) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A4g);
        this.mAppInfo = (AppInfo) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A4G);
        this.mAppInitLock = (AppInitLock) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A3J);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
