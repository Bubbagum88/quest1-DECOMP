package com.oculus.app.standalone;

import android.app.Application;
import android.content.Context;
import com.facebook.acra.ACRA;
import com.facebook.acra.CustomReportDataSupplier;
import com.facebook.acra.ErrorReporter;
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
import com.oculus.errorreporting.ErrorReporter;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.inject.Provider;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC08630ra;

@Dependencies({})
/* loaded from: classes2.dex */
public class StandaloneApplicationLike implements ApplicationLike {
    public C0Tp _UL_mInjectionContext;
    public final AppInfo mAppInfo;
    public final AppInitLock mAppInitLock;
    public final Context mContext;
    public final DebugMode mDebugMode = (DebugMode) C04570f1.A00(AnonymousClass123.A1D);
    public final Provider<Credentials> mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.app.standalone.StandaloneApplicationLike.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C08520qb.A0i(StandaloneApplicationLike.this._UL_mInjectionContext, AnonymousClass123.A01);
        }
    };
    public final InterfaceC04230eN<InterfaceC08630ra> mMobileConfig = C08530qc.A0G(AnonymousClass123.A4b);

    @Override // com.oculus.base.app.ApplicationLike
    public final void A5E(Application application) {
        C0Qr.A00(this.mDebugMode.A4M() ? 2 : 4);
        AppInitializer appInitializer = (AppInitializer) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A6J);
        Context context = this.mContext;
        AppInfo appInfo = this.mAppInfo;
        String str = appInfo.appId;
        String str2 = appInfo.appName;
        String str3 = this.mCredentialsProvider.get() != null ? this.mCredentialsProvider.get().mUserId : null;
        Provider<Boolean> provider = new Provider<Boolean>() { // from class: com.oculus.app.standalone.StandaloneApplicationLike.2
            @Override // javax.inject.Provider
            public final /* bridge */ /* synthetic */ Boolean get() {
                return Boolean.valueOf(StandaloneApplicationLike.this.mMobileConfig.get().A2b(MC.oculus_shared_core.is_trusted_user));
            }
        };
        HashMap mapA0l = AnonymousClass000.A0l();
        String strA02 = C003303x.A02("https://www.facebook.com/mobile/generic_android_crash_logs/", str);
        HashMap mapA0l2 = AnonymousClass000.A0l();
        ErrorReporter errorReporterInit = ACRA.init(new ErrorReporter.AnonymousClass2(context, strA02));
        com.facebook.acra.ErrorReporter.putCustomData(ErrorReportingConstants.APP_NAME_KEY, str2);
        com.facebook.acra.ErrorReporter.putCustomData("fb_app_id", str);
        if (str3 != null) {
            errorReporterInit.setUserId(str3);
        }
        Iterator itA0n = AnonymousClass000.A0n(mapA0l);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            com.facebook.acra.ErrorReporter.putCustomData(AnonymousClass000.A0a(entryA0p), entryA0p.getValue() == null ? OculusUserAgent.nullString : AnonymousClass001.A02(entryA0p));
        }
        Iterator itA0n2 = AnonymousClass000.A0n(mapA0l2);
        while (itA0n2.hasNext()) {
            Map.Entry entryA0p2 = AnonymousClass000.A0p(itA0n2);
            errorReporterInit.putLazyCustomData(AnonymousClass000.A0a(entryA0p2), (CustomReportDataSupplier) entryA0p2.getValue());
        }
        com.oculus.errorreporting.ErrorReporter.A00(provider);
        BreakpadManager.start(application);
        UnifiedTelemetryLogger.getInstance().init(application.getApplicationContext());
        appInitializer.mHighPriorityINeedInits.size();
        Iterator<INeedInit> it = appInitializer.mHighPriorityINeedInits.iterator();
        while (it.hasNext()) {
            it.next().init();
        }
        if (appInitializer.mManagedMode.get().isEnterpriseModeEnabled) {
            appInitializer.mEnterpriseModeINeedInits.size();
            Iterator<INeedInit> it2 = appInitializer.mEnterpriseModeINeedInits.iterator();
            while (it2.hasNext()) {
                it2.next().init();
            }
        }
        appInitializer.mINeedInits.size();
        Iterator<INeedInit> it3 = appInitializer.mINeedInits.iterator();
        while (it3.hasNext()) {
            it3.next().init();
        }
        this.mAppInitLock.A00();
    }

    @Inject
    public StandaloneApplicationLike(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = (Context) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A6o);
        this.mAppInfo = (AppInfo) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A6P);
        this.mAppInitLock = (AppInitLock) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A5l);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
