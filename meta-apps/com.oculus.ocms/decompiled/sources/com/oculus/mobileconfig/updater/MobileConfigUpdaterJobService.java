package com.oculus.mobileconfig.updater;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Context;
import android.content.IntentFilter;
import com.oculus.logging.utils.EventManager;
import com.oculus.mobileconfig.init.MobileConfigConfiguration;
import com.oculus.mobileconfig.init.MobileConfigInitOptions;
import com.oculus.util.network.NetworkUtils;
import java.util.concurrent.Callable;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C09R;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class MobileConfigUpdaterJobService extends JobService {
    public static final String EVENT_MOBILE_CONFIG_REFRESH = "oc_mobileconfig_refresh_started";
    public static String TAG = null;
    public static final int WIFI_CHECK_LATCH_TIMEOUT = 30;
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<EventManager> mEventManager;

    @Nullable
    public InterfaceC02590Uh<MobileConfigConfiguration> mMobileConfigConfiguration;

    @Nullable
    public InterfaceC02590Uh<MobileConfigInitOptions> mMobileConfigInitOptions;

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        return false;
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        C0LP.A0J(TAG, "Job started");
        C04780kz.A0e(this.mEventManager).A1r(EVENT_MOBILE_CONFIG_REFRESH).A4F();
        final Context applicationContext = getApplicationContext();
        C0HN.A05(new Callable<Void>() { // from class: com.oculus.mobileconfig.updater.MobileConfigUpdaterJobService.2
            @Override // java.util.concurrent.Callable
            public final /* bridge */ /* synthetic */ Void call() throws Exception {
                boolean zA01 = NetworkUtils.A01(this.getApplicationContext());
                String str = MobileConfigUpdaterJobService.TAG;
                if (!zA01) {
                    C0LP.A0G(str, "register connectivity broadcast listener");
                    Context context = applicationContext;
                    String str2 = this.mMobileConfigInitOptions.get().mTagPrefix;
                    IntentFilter intentFilter = new IntentFilter();
                    intentFilter.addAction("android.net.conn.CONNECTIVITY_CHANGE");
                    context.registerReceiver(new MobileConfigConnectivityChecker(str2), intentFilter);
                    MobileConfigConnectivityChecker.wifiCheckCountDownLatch.await(30L, TimeUnit.SECONDS);
                    return null;
                }
                C0LP.A0G(str, "isWifiConnected is true");
                boolean zA00 = NetworkUtils.A00();
                String str3 = MobileConfigUpdaterJobService.TAG;
                if (zA00) {
                    C0LP.A0G(str3, "isOculusAddressReachable is true");
                    return null;
                }
                C0LP.A0G(str3, "isOculusAddressReachable is false");
                new MobileConfigConnectivityChecker(this.mMobileConfigInitOptions.get().mTagPrefix).A00(applicationContext, C04780kz.A0E(), 5);
                MobileConfigConnectivityChecker.wifiCheckCountDownLatch.await();
                return null;
            }
        }, C0HN.A0C).A07(new C0HF<Void, Void>() { // from class: com.oculus.mobileconfig.updater.MobileConfigUpdaterJobService.1
            @Override // kotlin.C0HF
            public final /* bridge */ /* synthetic */ Void then(C0HN<Void> c0hn) throws Exception {
                this.mMobileConfigConfiguration.get().fetchAsync().A07(new C0HF<Void, Void>() { // from class: com.oculus.mobileconfig.updater.MobileConfigUpdaterJobService.1.1
                    @Override // kotlin.C0HF
                    public final /* bridge */ /* synthetic */ Void then(C0HN<Void> c0hn2) throws Exception {
                        AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                        this.jobFinished(jobParameters, false);
                        return null;
                    }
                });
                return null;
            }
        });
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mMobileConfigConfiguration = C04790l0.A0C(this, C0xV.A1X);
        this.mEventManager = C04790l0.A0C(this, C0xV.A2s);
        C09R c09rA0C = C04790l0.A0C(this, C0xV.A4F);
        this.mMobileConfigInitOptions = c09rA0C;
        TAG = AnonymousClass008.A06(((MobileConfigInitOptions) c09rA0C.get()).mTagPrefix, "MobileConfigUpdaterJobService");
    }
}
