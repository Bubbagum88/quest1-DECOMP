package com.oculus.horizon.service_media;

import android.app.Notification;
import android.app.PendingIntent;
import android.content.ComponentCallbacks2;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.graphics.drawable.Icon;
import android.os.Build;
import android.os.Bundle;
import android.os.IBinder;
import android.os.ResultReceiver;
import com.facebook.infer.annotation.Initializer;
import com.google.common.collect.ImmutableList;
import com.oculus.aidl.OVRMediaServiceInterface;
import com.oculus.appmanager.verifier.TrustedAppVerifier;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.horizon.R;
import com.oculus.horizon.cast.CastServerManager;
import com.oculus.horizon.cast.CastStartSource;
import com.oculus.horizon.cast.CastStopSource;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.horizon.service.CallerUtils;
import com.oculus.horizon.service_media.AppSwitchManager;
import com.oculus.horizon.service_media.ForegroundAppChecker;
import com.oculus.horizon.service_media.ForegroundAppChecker.TopWindowManager;
import com.oculus.horizon.service_media.contract.OVRMediaServiceContract;
import com.oculus.horizon.service_media.vrcast.VrCastBundleConverter;
import com.oculus.horizon.service_media.vrcast.VrCastManager;
import com.oculus.horizon.service_media.vrcast.VrCastServicePackageVerifier;
import com.oculus.os.SettingsManager;
import com.oculus.security.basecomponent.OculusPublicService;
import com.oculus.vrcast.VrCastController;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import java.util.HashSet;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass062;
import kotlin.AnonymousClass123;
import kotlin.C06080l8;
import kotlin.C06280lV;
import kotlin.C06290lW;
import kotlin.C06470lp;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08f;
import kotlin.C08m;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C0l7;
import kotlin.C0m1;
import kotlin.C1Ik;
import kotlin.C1Iu;
import kotlin.InterfaceC04230eN;
import org.json.JSONException;

/* loaded from: classes2.dex */
public class OVRMediaService extends OculusPublicService implements ForegroundServiceInterface, ComponentCallbacks2 {
    public static final String ACCEPT_LIVESTREAM_AUTOMATION_INTENTS_KEY = "ovr.livestream.accept_automation_intents";
    public static final String COMMAND_LINE_MEDIA_CAPTURE_KEY = "debug.oculus.command_line_media_capture";
    public static final int NOTIFICATION_ID = 135234;
    public static final String TAG = "OVRMediaService";
    public static final C06290lW mOculusAssistantTrustedApp;
    public static final C06290lW mShellHomeTrustedApp;
    public static final C06290lW mSocialPlatformTrustedApp;
    public static final C06290lW mSystemDriverTrustedApp;
    public static final C06290lW mSystemUXTrustedApp;
    public static final C06290lW mVrShellTrustedApp;
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<AppSwitchManager> mAppSwitchManager;

    @Nullable
    public InterfaceC04230eN<CallerUtils> mCallerUtils;

    @Nullable
    public InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;

    @Nullable
    public InterfaceC04230eN<HorizonCallerPackageVerifier> mHorizonPackageVerifier;
    public boolean mInitialized;
    public OVRMediaServiceManager mOVRMediaServiceManager;

    @Nullable
    public InterfaceC04230eN<OVRMediaServiceManagerProvider> mOVRMediaServiceManagerProvider;

    @Nullable
    public InterfaceC04230eN<OVRMediaServiceNotification> mOVRMediaServiceNotification;
    public SettingsManager mSettingsManager;

    @Nullable
    public InterfaceC04230eN<TrustedAppVerifier> mTrustedAppVerifier;

    @Nullable
    public InterfaceC04230eN<VrCastServicePackageVerifier> mVrCastServicePackageVerifier;
    public final InterfaceC04230eN<ForegroundAppChecker> mForegroundAppChecker = C08530qc.A0G(AnonymousClass123.A1a);
    public final AppSwitchManager.AppSwitchListener mAppSwitchListener = new AppSwitchManager.AppSwitchListener() { // from class: com.oculus.horizon.service_media.OVRMediaService.1
        @Override // com.oculus.horizon.service_media.AppSwitchManager.AppSwitchListener
        public final void onAppSwitch(String str) throws JSONException {
            OVRMediaServiceManager oVRMediaServiceManager = OVRMediaService.this.mOVRMediaServiceManager;
            oVRMediaServiceManager.mPackageName = str;
            oVRMediaServiceManager.mPackageUid = oVRMediaServiceManager.mForegroundAppChecker.get().A00(str);
            C08520qb.A17(oVRMediaServiceManager);
            OVRMediaService.this.mAppSwitchManager.get().A02(str);
        }

        @Override // com.oculus.horizon.service_media.AppSwitchManager.AppSwitchListener
        public final void onForegroundAppUpdate() throws JSONException {
            AppSwitchManager appSwitchManager = OVRMediaService.this.mAppSwitchManager.get();
            appSwitchManager.A02(appSwitchManager.mPackageName);
        }
    };
    public final OVRMediaServiceInterface.Stub mBinder = new OVRMediaServiceInterface.Stub() { // from class: com.oculus.horizon.service_media.OVRMediaService.2
        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
        /* JADX WARN: Removed duplicated region for block: B:180:0x0377  */
        /* JADX WARN: Removed duplicated region for block: B:190:0x03a8 A[Catch: all -> 0x0425, TryCatch #3 {all -> 0x0425, blocks: (B:168:0x0317, B:170:0x031f, B:171:0x032e, B:173:0x0336, B:174:0x0345, B:176:0x0358, B:178:0x036b, B:182:0x037a, B:184:0x0383, B:186:0x0389, B:188:0x0391, B:190:0x03a8, B:192:0x03ac, B:194:0x03b0, B:196:0x03ba, B:198:0x03c0, B:200:0x03c6, B:201:0x03cd, B:195:0x03b5, B:204:0x03d6, B:205:0x03da, B:206:0x03dd, B:207:0x03e0, B:208:0x03e8, B:209:0x03ee, B:210:0x0412, B:212:0x041a, B:213:0x041d), top: B:369:0x0317, outer: #12 }] */
        /* JADX WARN: Removed duplicated region for block: B:211:0x0418  */
        /* JADX WARN: Removed duplicated region for block: B:321:0x05ef A[Catch: all -> 0x066d, TryCatch #7 {all -> 0x066d, blocks: (B:289:0x0573, B:291:0x0579, B:293:0x0581, B:295:0x0585, B:297:0x0593, B:302:0x05aa, B:300:0x05a7, B:350:0x066a, B:303:0x05ab, B:316:0x05e5, B:319:0x05eb, B:321:0x05ef, B:322:0x05f5, B:324:0x05f9, B:325:0x0601, B:327:0x0605, B:329:0x0608, B:332:0x0612, B:334:0x0628, B:335:0x0644, B:331:0x060d, B:349:0x0669, B:336:0x064a, B:338:0x064e, B:339:0x0656, B:343:0x065e, B:344:0x065f, B:318:0x05e9, B:304:0x05ae, B:305:0x05b2, B:314:0x05e2, B:317:0x05e8, B:346:0x0666, B:306:0x05b3, B:308:0x05b7, B:310:0x05bb, B:311:0x05cd, B:313:0x05d1, B:298:0x0594, B:326:0x0602, B:340:0x0657, B:342:0x065b), top: B:375:0x0573, inners: #2, #4, #5, #6 }] */
        /* JADX WARN: Removed duplicated region for block: B:322:0x05f5 A[Catch: all -> 0x066d, TryCatch #7 {all -> 0x066d, blocks: (B:289:0x0573, B:291:0x0579, B:293:0x0581, B:295:0x0585, B:297:0x0593, B:302:0x05aa, B:300:0x05a7, B:350:0x066a, B:303:0x05ab, B:316:0x05e5, B:319:0x05eb, B:321:0x05ef, B:322:0x05f5, B:324:0x05f9, B:325:0x0601, B:327:0x0605, B:329:0x0608, B:332:0x0612, B:334:0x0628, B:335:0x0644, B:331:0x060d, B:349:0x0669, B:336:0x064a, B:338:0x064e, B:339:0x0656, B:343:0x065e, B:344:0x065f, B:318:0x05e9, B:304:0x05ae, B:305:0x05b2, B:314:0x05e2, B:317:0x05e8, B:346:0x0666, B:306:0x05b3, B:308:0x05b7, B:310:0x05bb, B:311:0x05cd, B:313:0x05d1, B:298:0x0594, B:326:0x0602, B:340:0x0657, B:342:0x065b), top: B:375:0x0573, inners: #2, #4, #5, #6 }] */
        @Override // com.oculus.aidl.OVRMediaServiceInterface
        @javax.annotation.Nullable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final android.os.Bundle sendCommandToMediaService(android.os.Bundle r12) throws android.os.RemoteException {
            /*
                Method dump skipped, instructions count: 1796
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.OVRMediaService.AnonymousClass2.sendCommandToMediaService(android.os.Bundle):android.os.Bundle");
        }

        @Override // com.oculus.aidl.OVRMediaServiceInterface
        public final Bundle sendLivestreamingRawPCMData(Bundle bundle) {
            AudioCapture audioCapture;
            AppSwitchManager appSwitchManager = OVRMediaService.this.mAppSwitchManager.get();
            short[] shortArray = bundle.getShortArray(AudioCapture.PCM_DATA);
            int i = bundle.getInt("num_channels", 2);
            int i2 = bundle.getInt("samples_per_second", 48000);
            int i3 = bundle.getInt("bits_per_sample", 16);
            float f = bundle.getFloat("volume_float", 1.0f);
            long j = bundle.getLong("track_id", 0L);
            int callingUid = OVRMediaServiceInterface.Stub.getCallingUid();
            Integer num = appSwitchManager.mPackageNameUid;
            if (num == null) {
                return null;
            }
            if (!num.equals(Integer.valueOf(callingUid)) && ((!appSwitchManager.mForegroundAppChecker.get().A01(callingUid) || !appSwitchManager.mForegroundAppChecker.get().A01(num.intValue())) && !C08530qc.A1Y(appSwitchManager.mForegroundAppChecker))) {
                return null;
            }
            OVRMediaServiceManager oVRMediaServiceManager = appSwitchManager.mOVRMediaServiceManager;
            synchronized (oVRMediaServiceManager) {
                FileCapture fileCapture = oVRMediaServiceManager.mFileCapture.get();
                synchronized (fileCapture.mLock) {
                    try {
                        audioCapture = fileCapture.mAudioCapture;
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                if (audioCapture != null) {
                    synchronized (audioCapture.mLock) {
                        try {
                            PlatformPluginManager.nativeCapturedAudioRenderer_StorePCM(audioCapture.mNativeAudioRenderer, shortArray, shortArray.length, i2, i, f, j, i3);
                        } catch (Throwable th2) {
                            throw th2;
                        }
                    }
                }
                if (oVRMediaServiceManager.A0o() && !oVRMediaServiceManager.mLivestreamingManager.mIsPaused && (oVRMediaServiceManager.mForegroundAppChecker.get().A02(oVRMediaServiceManager.mPackageUid) || C08530qc.A1Y(oVRMediaServiceManager.mForegroundAppChecker))) {
                    C08530qc.A0U(oVRMediaServiceManager).A04(oVRMediaServiceManager);
                    C08530qc.A0U(oVRMediaServiceManager);
                    PlatformPluginManager.nativeSetCapturedPCM(shortArray, i2, i, f, j, i3);
                }
            }
            return null;
        }
    };

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 com.oculus.horizon.service_media.OVRMediaService) */
    public static synchronized void A06(OVRMediaService oVRMediaService) {
        synchronized (oVRMediaService) {
            if (!oVRMediaService.mInitialized) {
                oVRMediaService.mAppSwitchManager.get().A01(oVRMediaService, oVRMediaService.mSettingsManager);
                oVRMediaService.mInitialized = true;
            }
        }
    }

    public static boolean A07(Context context, @Nullable C06470lp c06470lp, C06290lW c06290lW, String str) {
        String strA01;
        if (c06470lp != null && (strA01 = c06470lp.A01()) != null && str.equals(strA01)) {
            if (!C06290lW.A03(context, strA01)) {
                return c06290lW.A05(context, C06290lW.A01(context, c06470lp.A00));
            }
            if (!Build.FINGERPRINT.endsWith("/release-keys") || ((context.getApplicationInfo().flags & 2) != 0 && C06290lW.A03(context, context.getPackageName()))) {
                return true;
            }
        }
        return false;
    }

    static {
        C0l7 c0l7 = C06080l8.A0m;
        HashSet hashSetA0q = C08530qc.A0q(c0l7);
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "com.oculus.vrshell";
        mVrShellTrustedApp = C06280lV.A01(hashSetA0q, C08520qb.A0r("com.oculus.shellenv", strArrA1b, 1));
        mShellHomeTrustedApp = C06280lV.A01(C08530qc.A0q(c0l7), C08530qc.A0q("com.oculus.vrshell.home"));
        mSocialPlatformTrustedApp = C06280lV.A01(C08530qc.A0q(c0l7), C08530qc.A0q("com.oculus.socialplatform"));
        mSystemDriverTrustedApp = C06280lV.A01(C08530qc.A0q(c0l7), C08530qc.A0q("com.oculus.systemdriver"));
        mSystemUXTrustedApp = C06280lV.A01(C08530qc.A0q(C06080l8.A0n), C08530qc.A0q("com.oculus.systemux"));
        mOculusAssistantTrustedApp = C06280lV.A01(C08530qc.A0q(C06080l8.A0a), C08530qc.A0q("com.oculus.assistant"));
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static void A05(Intent intent, final OVRMediaService oVRMediaService, String str) {
        C1Ik<ImmutableList<VrCastController.VrShellCastDevice>> c1IkDiscoverAsync;
        if (str != null) {
            char c = 65535;
            switch (str.hashCode()) {
                case -1891332664:
                    if (str.equals(OVRMediaServiceContract.VRCAST_START_CASTING_ACTION)) {
                        c = 3;
                        break;
                    }
                    break;
                case -1654417069:
                    if (str.equals(OVRMediaServiceContract.VRCAST_DISCOVER_ACTION)) {
                        c = 2;
                        break;
                    }
                    break;
                case 464908817:
                    if (str.equals(OVRMediaServiceContract.STOP_CAST_SERVER)) {
                        oVRMediaService.mOVRMediaServiceManager.A0k(CastStopSource.TWILIGHT);
                        return;
                    }
                    break;
                case 1171459638:
                    if (str.equals(OVRMediaServiceContract.VRCAST_STOP_CASTING_ACTION)) {
                        c = 4;
                        break;
                    }
                    break;
                case 1236415694:
                    if (str.equals(OVRMediaServiceContract.VRCAST_CASTING_STATUS_ACTION)) {
                        c = 5;
                        break;
                    }
                    break;
                case 1345639067:
                    if (str.equals(OVRMediaServiceContract.START_CAST_SERVER)) {
                        oVRMediaService.mOVRMediaServiceManager.A0h(intent, CastServerManager.CastClientType.MOBILE_DEVICE, CastStartSource.TWILIGHT, null);
                        return;
                    }
                    break;
            }
            if (c == 2) {
                final ResultReceiver resultReceiverA0G = C08540qd.A0G(intent, "result_receiver");
                if (resultReceiverA0G != null) {
                    OVRMediaServiceManager oVRMediaServiceManager = oVRMediaService.mOVRMediaServiceManager;
                    synchronized (oVRMediaServiceManager) {
                        VrCastManager vrCastManager = oVRMediaServiceManager.mVrCastManager;
                        if (vrCastManager == null) {
                            vrCastManager = (VrCastManager) C08520qb.A0i(oVRMediaServiceManager._UL_mInjectionContext, AnonymousClass123.A0v);
                            vrCastManager.mErrorCallback = oVRMediaServiceManager;
                            oVRMediaServiceManager.mVrCastManager = vrCastManager;
                        }
                        c1IkDiscoverAsync = vrCastManager.discoverAsync("twilight");
                    }
                    C1Ik.A00(new C1Iu<ImmutableList<VrCastController.VrShellCastDevice>, Void>() { // from class: com.oculus.horizon.service_media.OVRMediaService.4
                        @Override // kotlin.C1Iu
                        public final /* bridge */ /* synthetic */ Void then(C1Ik<ImmutableList<VrCastController.VrShellCastDevice>> c1Ik) throws Exception {
                            ImmutableList<VrCastController.VrShellCastDevice> immutableListA08 = c1Ik.A08();
                            if (c1Ik.A0C() || immutableListA08 == null) {
                                resultReceiverA0G.send(1, null);
                                return null;
                            }
                            immutableListA08.size();
                            resultReceiverA0G.send(0, VrCastBundleConverter.devicesToBundle(immutableListA08));
                            return null;
                        }
                    }, c1IkDiscoverAsync, C1Ik.A0A);
                    return;
                }
                return;
            }
            if (c == 3) {
                String stringExtra = intent.getStringExtra(OVRMediaServiceContract.KEY_DEVICE_ID);
                final ResultReceiver resultReceiverA0G2 = C08540qd.A0G(intent, "result_receiver");
                OVRMediaServiceManager oVRMediaServiceManager2 = oVRMediaService.mOVRMediaServiceManager;
                if (resultReceiverA0G2 == null) {
                    oVRMediaServiceManager2.A0Z(stringExtra, "twilight");
                    return;
                } else {
                    C1Ik.A00(new C1Iu<Void, Void>() { // from class: com.oculus.horizon.service_media.OVRMediaService.5
                        @Override // kotlin.C1Iu
                        public final /* bridge */ /* synthetic */ Void then(C1Ik<Void> c1Ik) throws Exception {
                            resultReceiverA0G2.send(AnonymousClass000.A1M(c1Ik.A0C() ? 1 : 0) ? 1 : 0, null);
                            return null;
                        }
                    }, oVRMediaServiceManager2.A0Z(stringExtra, "twilight"), C1Ik.A0A);
                    return;
                }
            }
            if (c == 4) {
                oVRMediaService.mOVRMediaServiceManager.A0m("twilight");
                return;
            }
            if (c == 5) {
                VrCastController.VrShellCastDevice vrShellCastDeviceA0a = oVRMediaService.mOVRMediaServiceManager.A0a();
                if (vrShellCastDeviceA0a == null) {
                    vrShellCastDeviceA0a = new VrCastController.VrShellCastDevice("Invalid", "invalid_id", VrCastController.VrShellCastDevice.State.INVALID, VrCastController.DeviceType.Chromecast);
                }
                ResultReceiver resultReceiverA0G3 = C08540qd.A0G(intent, "result_receiver");
                if (resultReceiverA0G3 != null) {
                    resultReceiverA0G3.send(0, VrCastBundleConverter.deviceWithStatusToBundle(vrShellCastDeviceA0a));
                }
            }
        }
    }

    public static boolean A08(OVRMediaService oVRMediaService) {
        if (!oVRMediaService.mOVRMediaServiceManager.A0p()) {
            return true;
        }
        OVRMediaServiceNotification oVRMediaServiceNotification = oVRMediaService.mOVRMediaServiceNotification.get();
        OVRMediaServiceNotification.A02(oVRMediaServiceNotification, AbstractVrNotifBuilder.ClientTrackingId.MS_PHOTO_CAPTURE_DISABLED, C08520qb.A0A(oVRMediaServiceNotification.mContext).getString(R.string.capture_disabled_title), null);
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.security.basecomponent.OculusPublicService, kotlin.C1Gz
    @Initializer
    public final void doCreate() {
        C0Qr.A0E(TAG, "doCreate");
        super.doCreate();
        this.mDeviceConfigClient = C08530qc.A0H(this, AnonymousClass123.A3n);
        AnonymousClass062 anonymousClass062A0H = C08530qc.A0H(this, AnonymousClass123.A03);
        this.mOVRMediaServiceManagerProvider = anonymousClass062A0H;
        this.mCallerUtils = C08530qc.A0H(this, AnonymousClass123.A09);
        this.mVrCastServicePackageVerifier = C08530qc.A0H(this, AnonymousClass123.A3H);
        this.mTrustedAppVerifier = C08530qc.A0H(this, AnonymousClass123.A0t);
        this.mHorizonPackageVerifier = C08530qc.A0H(this, AnonymousClass123.A5j);
        this.mAppSwitchManager = C08530qc.A0H(this, AnonymousClass123.A2R);
        this.mOVRMediaServiceNotification = C08530qc.A0H(this, AnonymousClass123.A56);
        C08m c08m = (C08m) anonymousClass062A0H.get();
        Context contextA08 = C08520qb.A08(c08m);
        try {
            C0UQ.A03(c08m);
            OVRMediaServiceManager oVRMediaServiceManager = new OVRMediaServiceManager(c08m, this);
            C0UQ.A02();
            C08f.A01(contextA08);
            this.mOVRMediaServiceManager = oVRMediaServiceManager;
            oVRMediaServiceManager.mLifecycleManager.get().A01(oVRMediaServiceManager);
            ForegroundAppChecker foregroundAppChecker = this.mForegroundAppChecker.get();
            foregroundAppChecker.mAppSwitchListener = this.mAppSwitchListener;
            if (foregroundAppChecker.mTopWindowManager == null) {
                ForegroundAppChecker.TopWindowManager topWindowManager = foregroundAppChecker.new TopWindowManager();
                foregroundAppChecker.mTopWindowManager = topWindowManager;
                topWindowManager.A00();
            }
            this.mAppSwitchManager.get().mOVRMediaServiceManager = this.mOVRMediaServiceManager;
            this.mSettingsManager = new SettingsManager();
        } catch (Throwable th) {
            C0UQ.A02();
            C08f.A01(contextA08);
            throw th;
        }
    }

    @Override // kotlin.C1Gz
    public final int doStartCommand(final Intent intent, final int i, final int i2) {
        if (intent == null || !intent.hasExtra("message_type")) {
            C0Qr.A0F(TAG, "Invalid intent in onStartCommand");
            return 2;
        }
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.horizon.service_media.-$$Lambda$OVRMediaService$pnHs7MOhrEwl85n-lJ0tNEoZSTA
            /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
            /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
            /* JADX WARN: Removed duplicated region for block: B:13:0x006f  */
            /* JADX WARN: Removed duplicated region for block: B:147:0x03c4  */
            /* JADX WARN: Removed duplicated region for block: B:150:0x03cc  */
            /* JADX WARN: Removed duplicated region for block: B:155:0x03de  */
            /* JADX WARN: Removed duplicated region for block: B:161:0x0400  */
            /* JADX WARN: Removed duplicated region for block: B:167:0x041d  */
            /* JADX WARN: Removed duplicated region for block: B:177:0x0447  */
            /* JADX WARN: Removed duplicated region for block: B:181:0x045f  */
            /* JADX WARN: Removed duplicated region for block: B:67:0x01ee A[ADDED_TO_REGION] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() throws org.json.JSONException, java.io.IOException {
                /*
                    Method dump skipped, instructions count: 1910
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.$$Lambda$OVRMediaService$pnHs7MOhrEwl85nlJ0tNEoZSTA.run():void");
            }
        });
        return 1;
    }

    @Override // com.oculus.horizon.service_media.ForegroundServiceInterface
    public final void A4m() {
        Intent intentA0B = C08540qd.A0B();
        intentA0B.setComponent(new ComponentName(this, (Class<?>) OVRMediaService.class));
        intentA0B.putExtra("message_type", OVRMediaServiceContract.KILL_SERVICE);
        C0m1 c0m1 = new C0m1();
        c0m1.A03(intentA0B, getClassLoader());
        PendingIntent service = PendingIntent.getService(this, 0, C0m1.A01(this, c0m1), C0m1.A00(c0m1, 0));
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(getApplicationContext());
        vrNotifBuilder.mAppIcon = Icon.createWithResource(getApplicationContext(), R.drawable.app_icon);
        vrNotifBuilder.mTitle = getString(R.string.livestreaming_notification_title);
        vrNotifBuilder.mMessage = getString(R.string.livestreaming_notification_subtitle);
        vrNotifBuilder.mBodyClickAction = service;
        vrNotifBuilder.mWantsToast = false;
        vrNotifBuilder.mWantsFeed = false;
        vrNotifBuilder.A04(new Consumer() { // from class: com.oculus.horizon.service_media.-$$Lambda$OVRMediaService$7SdjtFWNNA8FoYYS0_dZbgYfQzk
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.startForeground(OVRMediaService.NOTIFICATION_ID, ((Notification.Builder) obj).build());
            }
        });
    }

    @Override // kotlin.C1Gz
    public final void doDestroy() {
        super.doDestroy();
        C0Qr.A0E(TAG, "OnDestroy()");
        OVRMediaServiceManager oVRMediaServiceManager = this.mOVRMediaServiceManager;
        oVRMediaServiceManager.mLifecycleManager.get().A02(oVRMediaServiceManager);
    }

    @Override // kotlin.C1Gz
    public final IBinder doBind(Intent intent) {
        return this.mBinder;
    }

    @Override // android.app.Service, android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
    }
}
