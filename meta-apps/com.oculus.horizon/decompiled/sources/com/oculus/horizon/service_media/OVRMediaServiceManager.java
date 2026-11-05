package com.oculus.horizon.service_media;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Message;
import android.os.RemoteException;
import android.os.ResultReceiver;
import android.text.TextUtils;
import android.util.Base64;
import android.util.Log;
import android.view.Surface;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.Assisted;
import com.facebook.quicklog.reliability.UserFlowConfig;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableMap;
import com.oculus.debug.DebugMode;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.horizon.R;
import com.oculus.horizon.abuse_prevention.AbuseAVCapture;
import com.oculus.horizon.abuse_prevention.AbuseReportFileUtils;
import com.oculus.horizon.api.ApiRequestManager;
import com.oculus.horizon.api.common.WebRTCHandshake;
import com.oculus.horizon.api.media.CreateEmptyCastSessionRequest;
import com.oculus.horizon.api.media.CreateEmptyCastSessionResponse;
import com.oculus.horizon.api.media.GetIsAnswererReadyRequest;
import com.oculus.horizon.api.media.GetIsAnswererReadyResponse;
import com.oculus.horizon.capture.SurfaceBroadcast;
import com.oculus.horizon.cast.CastDataChannelManager;
import com.oculus.horizon.cast.CastServerManager;
import com.oculus.horizon.cast.CastServerManagerProvider;
import com.oculus.horizon.cast.CastSessionAnalytics;
import com.oculus.horizon.cast.CastSessionAnalyticsProvider;
import com.oculus.horizon.cast.CastStartSource;
import com.oculus.horizon.cast.CastStopSource;
import com.oculus.horizon.cast.CastWwwSignaling;
import com.oculus.horizon.cast.CastingUserFlowLogger;
import com.oculus.horizon.cast.DataChannelProtocol;
import com.oculus.horizon.cast.Message;
import com.oculus.horizon.cast.VRCameraModeSwitcher;
import com.oculus.horizon.cast.VideoSpec;
import com.oculus.horizon.cast.httpserver.CastAnalytics;
import com.oculus.horizon.cast.httpserver.CastHTTPServerBase;
import com.oculus.horizon.cast.httpserver.CastHTTPServerForWeb;
import com.oculus.horizon.cast.httpserver.CastHTTPServerManager;
import com.oculus.horizon.fbconnect.FBConnectHelper;
import com.oculus.horizon.logging.contract.FunnelContract;
import com.oculus.horizon.media_session.MediaSessionCallback;
import com.oculus.horizon.media_session.MediaSessionLifecycleManager;
import com.oculus.horizon.platform.PresenceManager;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.horizon.service.ExternalPlatformLocal;
import com.oculus.horizon.service_media.AbstractLiveStreamingManager;
import com.oculus.horizon.service_media.CompanionServerCastBroadcastReceiver;
import com.oculus.horizon.service_media.FileCapture;
import com.oculus.horizon.service_media.contract.OVRMediaServiceContract;
import com.oculus.horizon.service_media.screenshot.ScreenshotManager;
import com.oculus.horizon.service_media.sharing.VrSharingNotificationReceiver;
import com.oculus.horizon.service_media.vrcast.VrCastManager;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import com.oculus.live.CastDataChannelProtocol;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.managed.ManagedMode;
import com.oculus.mediaupload.api.MediaUploaderMetadataHelper;
import com.oculus.mediaupload.io.FileUtils;
import com.oculus.mediaupload.io.MediaUploaderDB;
import com.oculus.mediaupload.model.MediaMetadata;
import com.oculus.metacam.client.MetaCamClient;
import com.oculus.metacam.client.MetaCamClientHolder;
import com.oculus.metacam.client.OnServiceConnected;
import com.oculus.metacam.ipc.ICaptureServiceBinder;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.perflogger.QplHolder;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.util.network.NetworkUtils;
import com.oculus.vrcast.VrCastController;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStreamWriter;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C06710mL;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08f;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C1Ik;
import kotlin.C1YE;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC06560ly;
import org.json.JSONException;
import org.json.JSONObject;

@Dependencies({})
/* loaded from: classes2.dex */
public class OVRMediaServiceManager implements MediaSessionCallback, VrCastManager.ErrorCallback, PlatformPluginManager.Client {
    public static final String CASTING_MIC_STATUS_CHANGE = "enable_mic_for_casting";
    public static final String CASTING_TO_WEB_WITH_MIC_MC = "casting_to_web_with_mic_mc";
    public static final int CAST_WWW_ANSWER_POLL_INTERVAL_MS = 1000;
    public static final int CAST_WWW_ANSWER_POLL_MAX_ATTEMPT = 20;
    public static final String CONTROL_CAST_FBPERMISSION = "com.oculus.fbpermission.CONTROL_CAST";
    public static final double DEFAULT_SCREENSHOT_DELAY = 5.0d;
    public static final int DEFAULT_SCREENSHOT_HEIGHT = 1024;
    public static final int DEFAULT_SCREENSHOT_WIDTH = 1024;
    public static final String EXTERNAL_STORAGE_PERMISSION = "android.permission.WRITE_EXTERNAL_STORAGE";
    public static final String HMD_SYSTEM_MIC_MUTED = "hmd_system_mic_muted";
    public static final String LIVESTREAMING_STATUS_CHANGE = "com.oculus.livestreaming_status_change";
    public static final String LS_STATUS_IS_PAUSED_INTENT_KEY = "is_paused";
    public static final String LS_STATUS_LIVESTREAMING_ENABLED_INTENT_KEY = "livestreaming_enabled";
    public static final String LS_STATUS_LIVESTREAMING_TYPE_INTENT_KEY = "livestreaming_type";
    public static final String LS_STATUS_MIC_ENABLED_INTENT_KEY = "mic_enabled";
    public static final int PORT = 8889;
    public static final Set<String> PRIVILEGED_COMMANDS;
    public static final double SCREENSHOT_SHORTCUT_DELAY = 0.0d;
    public static final long SWITCH_SOURCE_DELAY = 300;
    public static final String TAG = "OVRMediaServiceManager";
    public static final String VRCAMERA_CASTING_STATUS_CHANGE = "com.oculus.vrcamera_casting_status_change";
    public static final String VRCAMERA_METADATA_CHANGE = "com.oculus.vrcamera_metadata_change";
    public static final String VRCAMERA_SURFACE_CHANGE = "com.oculus.vrcamera_surface_change";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<AbuseAVCapture> mAbuseAVCapture;
    public final InterfaceC04230eN<ApiRequestManager> mApiRequestManager;
    public final CastAnalytics mCastAnalytics;

    @Nullable
    public CastHTTPServerManager mCastHttpServerManager;

    @Nullable
    public CastServerManager mCastServerManager;
    public final InterfaceC04230eN<CastServerManagerProvider> mCastServerManagerProvider;

    @Nullable
    public String mCastSessionHandshakeId;

    @Nullable
    public Handler mCastWWWAnswerPoller;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;
    public final InterfaceC04230eN<EventManager> mEventManager;
    public final ForegroundServiceInterface mForegroundService;
    public boolean mInitialized;
    public volatile boolean mIsWwwSignalingEnabled;
    public final InterfaceC04230eN<OVRLivestreamingErrorUtility> mLivestreamingErrorUtility;

    @Nullable
    public AbstractLiveStreamingManager mLivestreamingManager;
    public final InterfaceC04230eN<MediaUploaderMetadataHelper> mMediaUploaderMetadataHelper;
    public final InterfaceC04230eN<OVRMediaServiceNotification> mOVRMediaServiceNotification;

    @Nullable
    public String mPackageName;

    @Nullable
    public Integer mPackageUid;
    public final InterfaceC04230eN<PlatformPluginManager> mPlatformPluginManager;

    @Nullable
    public PreferencesManager mPreferencesManager;
    public final InterfaceC04230eN<ScreenshotManager> mScreenshotManager;
    public final InterfaceC04230eN<SurfaceCapture> mSurfaceCapture;
    public final InterfaceC04230eN<VRCameraAppAllowlist> mVRCameraAppAllowlist;

    @Nullable
    public boolean mVideoCaptureIncludeMicAudio;

    @Nullable
    public VrCastManager mVrCastManager;
    public final InterfaceC04230eN<VrSharingNotificationReceiver> mVrSharingNotificationReceiver;
    public final InterfaceC04230eN<WebRTCCapture> mWebRTCCapture;
    public final InterfaceC04230eN<UserProfileHelper> mUserProfileHelper = C08530qc.A0G(AnonymousClass123.A4H);
    public final InterfaceC04230eN<ExternalPlatformLocal> mExternalPlatformLocal = C08530qc.A0G(AnonymousClass123.A3N);
    public final InterfaceC04230eN<PresenceManager> mPresenceManager = C08530qc.A0G(AnonymousClass123.A27);
    public final InterfaceC04230eN<FileCapture> mFileCapture = C08530qc.A0G(AnonymousClass123.A3u);
    public final InterfaceC04230eN<MediaSessionLifecycleManager> mLifecycleManager = C08530qc.A0G(AnonymousClass123.A39);
    public final InterfaceC04230eN<FBConnectHelper> mFBConnectHelper = C08530qc.A0G(AnonymousClass123.A5V);
    public final InterfaceC04230eN<ForegroundAppChecker> mForegroundAppChecker = C08530qc.A0G(AnonymousClass123.A1a);
    public final InterfaceC04230eN<ManagedMode> mManagedMode = C08530qc.A0G(AnonymousClass123.A5o);
    public final InterfaceC04230eN<DebugMode> mDebugMode = C08530qc.A0G(AnonymousClass123.A1D);
    public VideoCaptureStatus mDefaultCaptureStatus = VideoCaptureStatus.OFF;
    public int mPollCounter = 0;
    public FileCapture.CaptureEntryPoint mVideoCaptureEntryPoint = FileCapture.CaptureEntryPoint.UNKNOWN;
    public final AtomicBoolean mIsDataChannelEnabled = new AtomicBoolean(false);
    public final AtomicBoolean mIsTwilightDataChannelReady = new AtomicBoolean(false);
    public CastToBrowserStatus mCastToBrowserStatus = CastToBrowserStatus.NOT_INITIATED;
    public final CastBroadcastReceiver mCaptureReceiver = new CastBroadcastReceiver();
    public final ScreenshotManager.ScreenshotListener mScreenshotListener = new AnonymousClass1();

    /* renamed from: com.oculus.horizon.service_media.OVRMediaServiceManager$1, reason: invalid class name */
    public class AnonymousClass1 implements ScreenshotManager.ScreenshotListener {
        public AnonymousClass1() {
        }
    }

    /* renamed from: com.oculus.horizon.service_media.OVRMediaServiceManager$7, reason: invalid class name */
    public class AnonymousClass7 implements CastDataChannelManager.DataChannelHandlerDependencies {
        public AnonymousClass7() {
        }

        @Override // com.oculus.horizon.cast.CastDataChannelManager.DataChannelHandlerDependencies
        public final boolean A33() {
            return new SettingsManager().getBoolean("mic_muted", false);
        }
    }

    /* renamed from: com.oculus.horizon.service_media.OVRMediaServiceManager$8, reason: invalid class name */
    public class AnonymousClass8 implements CastServerManager.StopCastCallback {
        public AnonymousClass8() {
        }
    }

    /* renamed from: com.oculus.horizon.service_media.OVRMediaServiceManager$9, reason: invalid class name */
    public class AnonymousClass9 implements CastServerManager.CastErrorCallback {
        public AnonymousClass9() {
        }
    }

    public enum CaptureErrorType {
        STOPPED_BY_ANOTHER_CAPTURE,
        GENERIC
    }

    public class CastBroadcastReceiver extends OculusPublicBroadcastReceiver {
        public CastBroadcastReceiver() {
            super(OVRMediaServiceContract.GET_CAPTURE_STATE_ACTION, OVRMediaServiceContract.START_CAST_SERVER, OVRMediaServiceContract.STOP_CAST_SERVER);
        }

        @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
            String action = intent.getAction();
            if (action == null) {
                C0Qr.A0D(OVRMediaServiceManager.TAG, "Capture receiver got null action!");
                return;
            }
            if (action.equals(OVRMediaServiceContract.GET_CAPTURE_STATE_ACTION)) {
                OVRMediaServiceManager oVRMediaServiceManager = OVRMediaServiceManager.this;
                C08530qc.A0X(oVRMediaServiceManager).A02();
                OVRMediaServiceManager.A0D(oVRMediaServiceManager);
            } else if (!action.equals(OVRMediaServiceContract.START_CAST_SERVER)) {
                if (action.equals(OVRMediaServiceContract.STOP_CAST_SERVER)) {
                    OVRMediaServiceManager.this.A0k(CastStopSource.BROADCAST);
                }
            } else {
                OVRMediaServiceManager oVRMediaServiceManager2 = OVRMediaServiceManager.this;
                CastStartSource castStartSource = CastStartSource.BROADCAST;
                oVRMediaServiceManager2.mIsWwwSignalingEnabled = false;
                OVRMediaServiceManager.A0F(oVRMediaServiceManager2);
                oVRMediaServiceManager2.A0c();
                OVRMediaServiceManager.A01(oVRMediaServiceManager2).A00(intent, castStartSource, CastHTTPServerManager.CastServerType.MOBILE_DEVICE);
            }
        }
    }

    public enum CastToBrowserStatus {
        NOT_INITIATED,
        INITIATED,
        POLLING_WWW_ANSWER,
        TIME_OUT,
        CASTING_TO_BROWSER
    }

    public interface OnSessionIdAvailable {
    }

    public enum VideoCaptureStatus {
        OFF,
        ON,
        WAITING
    }

    static {
        String[] strArr = new String[7];
        strArr[0] = OVRMediaServiceContract.START_PARTY_VIDEO_STREAMING;
        strArr[1] = OVRMediaServiceContract.STOP_FACEBOOK_STREAMING;
        strArr[2] = OVRMediaServiceContract.STOP_PARTY_VIDEO_STREAMING;
        strArr[3] = OVRMediaServiceContract.UPDATE_LIVESTREAMING_MICROPHONE;
        strArr[4] = "permission_status";
        strArr[5] = OVRMediaServiceContract.BROADCAST_CAPTURE_SURFACE;
        PRIVILEGED_COMMANDS = C08520qb.A0r(OVRMediaServiceContract.GET_IS_LIVESTREAMING_ENABLED, strArr, 6);
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r8v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    public static synchronized CastServerManager A00(OVRMediaServiceManager oVRMediaServiceManager) {
        CastServerManager castServerManager;
        synchronized (oVRMediaServiceManager) {
            castServerManager = oVRMediaServiceManager.mCastServerManager;
            if (castServerManager == null) {
                CastServerManagerProvider castServerManagerProvider = oVRMediaServiceManager.mCastServerManagerProvider.get();
                Context contextA0A = C08520qb.A0A(oVRMediaServiceManager.mContext);
                AnonymousClass7 anonymousClass7 = oVRMediaServiceManager.new AnonymousClass7();
                AnonymousClass8 anonymousClass8 = oVRMediaServiceManager.new AnonymousClass8();
                AnonymousClass9 anonymousClass9 = oVRMediaServiceManager.new AnonymousClass9();
                Context contextA08 = C08520qb.A08(castServerManagerProvider);
                try {
                    C0UQ.A03(castServerManagerProvider);
                    castServerManager = new CastServerManager(contextA0A, castServerManagerProvider, anonymousClass7, anonymousClass9, anonymousClass8);
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    oVRMediaServiceManager.mCastServerManager = castServerManager;
                } catch (Throwable th) {
                    C0UQ.A02();
                    C08f.A01(contextA08);
                    throw th;
                }
            }
        }
        return castServerManager;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r5v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    public static synchronized CastHTTPServerManager A01(final OVRMediaServiceManager oVRMediaServiceManager) {
        CastHTTPServerManager castHTTPServerManager;
        synchronized (oVRMediaServiceManager) {
            castHTTPServerManager = oVRMediaServiceManager.mCastHttpServerManager;
            if (castHTTPServerManager == null) {
                HandlerThread handlerThread = new HandlerThread("NetworkHandlerThreader");
                handlerThread.start();
                Handler handler = new Handler(handlerThread.getLooper()) { // from class: com.oculus.horizon.service_media.OVRMediaServiceManager.10
                    @Override // android.os.Handler
                    public final void handleMessage(Message message) {
                        int i = message.what;
                        if (i != 1) {
                            if (i != 2) {
                                if (i == 3 && OVRMediaServiceManager.A0S(oVRMediaServiceManager)) {
                                    oVRMediaServiceManager.A0V();
                                    OVRMediaServiceManager.A0B(CaptureErrorType.GENERIC, oVRMediaServiceManager);
                                    return;
                                }
                                return;
                            }
                            boolean zA0S = OVRMediaServiceManager.A0S(oVRMediaServiceManager);
                            OVRMediaServiceManager oVRMediaServiceManager2 = oVRMediaServiceManager;
                            if (!zA0S) {
                                OVRMediaServiceManager.A0G(oVRMediaServiceManager2);
                                return;
                            }
                            oVRMediaServiceManager2.A0V();
                            oVRMediaServiceManager.mIsTwilightDataChannelReady.set(false);
                            oVRMediaServiceManager.mIsDataChannelEnabled.set(false);
                            return;
                        }
                        Object obj = message.obj;
                        if (obj == null) {
                            C0Qr.A0D(OVRMediaServiceManager.TAG, "No parameters passed to CAST_EVENT_MESSAGE_ID_START");
                            return;
                        }
                        CastHTTPServerManager.StartCastParams startCastParams = (CastHTTPServerManager.StartCastParams) obj;
                        boolean z = startCastParams.enableDataChannel;
                        OVRMediaServiceManager.A0A(startCastParams.spec, oVRMediaServiceManager, startCastParams.endpoint, startCastParams.sessionId, "unknown", 5000, z, startCastParams.enableMicrophone);
                        oVRMediaServiceManager.mIsDataChannelEnabled.set(startCastParams.enableDataChannel);
                        if (oVRMediaServiceManager.mIsDataChannelEnabled.get()) {
                            return;
                        }
                        OVRMediaServiceManager oVRMediaServiceManager3 = oVRMediaServiceManager;
                        if (oVRMediaServiceManager3.mCastHttpServerManager != null) {
                            ExternalPlatformLocal.AppMediaCapabilities appMediaCapabilitiesCheckAppMediaCapabilityGranted = C08540qd.A0V(oVRMediaServiceManager3.mExternalPlatformLocal).checkAppMediaCapabilityGranted(oVRMediaServiceManager.mPackageName);
                            OVRMediaServiceManager oVRMediaServiceManager4 = oVRMediaServiceManager;
                            CastHTTPServerManager castHTTPServerManager2 = oVRMediaServiceManager4.mCastHttpServerManager;
                            String str = oVRMediaServiceManager4.mPackageName;
                            if (str == null) {
                                str = "";
                            }
                            castHTTPServerManager2.A03("castingStart", str, appMediaCapabilitiesCheckAppMediaCapabilityGranted.mAllowScreenRecording, appMediaCapabilitiesCheckAppMediaCapabilityGranted.mAllowVrCasting);
                        }
                    }
                };
                castHTTPServerManager = new CastHTTPServerManager(C08520qb.A0A(oVRMediaServiceManager.mContext), handler, oVRMediaServiceManager.mDebugMode.get(), oVRMediaServiceManager.mCastAnalytics);
                oVRMediaServiceManager.mCastHttpServerManager = castHTTPServerManager;
            }
        }
        return castHTTPServerManager;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r1v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    public static synchronized String A02(OVRMediaServiceManager oVRMediaServiceManager) {
        String strA01;
        synchronized (oVRMediaServiceManager) {
            strA01 = oVRMediaServiceManager.mIsWwwSignalingEnabled ? A00(oVRMediaServiceManager).mSessionId : A01(oVRMediaServiceManager).A01();
        }
        return strA01;
    }

    @TargetApi(29)
    @VisibleForTesting(otherwise = 2)
    private final synchronized void A04(final Context context) {
        MetaCamClientHolder.INSTANCE.A00(context).captureServiceConnectionHandler.A06(new OnServiceConnected() { // from class: com.oculus.horizon.service_media.-$$Lambda$OVRMediaServiceManager$_baAHqqWooFTYdaSDZUq2DmEW-k
            @Override // com.oculus.metacam.client.OnServiceConnected
            public final void onConnected() {
                OVRMediaServiceManager oVRMediaServiceManager = this;
                Context context2 = context;
                if (C08530qc.A0P(oVRMediaServiceManager.mDeviceConfigClient).A0G("oculus_casting:is_metacam_enabled_for_video_capture") && OVRMediaServiceManager.A0O(context2)) {
                    OVRMediaServiceManager.A05(context2, oVRMediaServiceManager);
                }
            }
        });
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r3v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    @TargetApi(29)
    @VisibleForTesting(otherwise = 2)
    public static final synchronized void A05(Context context, OVRMediaServiceManager oVRMediaServiceManager) {
        synchronized (oVRMediaServiceManager) {
            ICaptureServiceBinder iCaptureServiceBinder = (ICaptureServiceBinder) MetaCamClientHolder.INSTANCE.A00(context).captureServiceConnectionHandler.serviceBinder;
            if (iCaptureServiceBinder == null) {
                Log.w(MetaCamClient.TAG, "stopCapturing() called without connected service.");
            } else {
                try {
                    iCaptureServiceBinder.A8G();
                } catch (RemoteException e) {
                    Log.e(MetaCamClient.TAG, "ICaptureServiceBinder.stopCapturing() throws", e);
                }
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r3v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    @VisibleForTesting(otherwise = 2)
    public static final synchronized void A06(Context context, OVRMediaServiceManager oVRMediaServiceManager, boolean z) {
        synchronized (oVRMediaServiceManager) {
            if (oVRMediaServiceManager.mDeviceConfigClient.get().A0G("oculus_casting:is_metacam_enabled_for_video_capture")) {
                oVRMediaServiceManager.A08(context, z);
            } else if (C08530qc.A0X(oVRMediaServiceManager).A03()) {
                C08520qb.A0c(C08520qb.A0b(oVRMediaServiceManager.mEventManager), OVRMediaServiceContract.CONTROLLER_VIDEO_STOP_SHORTCUT_TRIGGERED).A4g();
                oVRMediaServiceManager.A0q();
            } else {
                C08520qb.A0c(C08520qb.A0b(oVRMediaServiceManager.mEventManager), OVRMediaServiceContract.CONTROLLER_VIDEO_START_SHORTCUT_TRIGGERED).A4g();
                if (oVRMediaServiceManager.A0r(FileCapture.CaptureEntryPoint.SHORTCUT, z)) {
                    if (z) {
                        C08520qb.A0a(oVRMediaServiceManager).A06();
                    } else {
                        C08520qb.A0a(oVRMediaServiceManager).A05();
                    }
                }
            }
        }
    }

    @TargetApi(29)
    @VisibleForTesting(otherwise = 2)
    private final synchronized void A08(final Context context, final boolean z) {
        MetaCamClientHolder.INSTANCE.A00(context).captureServiceConnectionHandler.A06(new OnServiceConnected() { // from class: com.oculus.horizon.service_media.-$$Lambda$OVRMediaServiceManager$IrrdMQulwWEtIZTuDgLD5tvZuP0
            @Override // com.oculus.metacam.client.OnServiceConnected
            public final void onConnected() {
                OVRMediaServiceManager oVRMediaServiceManager = this;
                Context context2 = context;
                boolean z2 = z;
                if (OVRMediaServiceManager.A0O(context2)) {
                    C08520qb.A0c(C08520qb.A0b(oVRMediaServiceManager.mEventManager), OVRMediaServiceContract.CONTROLLER_VIDEO_STOP_SHORTCUT_TRIGGERED).A4g();
                    OVRMediaServiceManager.A05(context2, oVRMediaServiceManager);
                    return;
                }
                boolean zA03 = C08530qc.A0X(oVRMediaServiceManager).A03();
                InterfaceC04230eN<EventManager> interfaceC04230eN = oVRMediaServiceManager.mEventManager;
                if (zA03) {
                    C08520qb.A0c(C08520qb.A0b(interfaceC04230eN), OVRMediaServiceContract.CONTROLLER_VIDEO_STOP_SHORTCUT_TRIGGERED).A4g();
                    oVRMediaServiceManager.A0q();
                    return;
                }
                C08520qb.A0c(C08520qb.A0b(interfaceC04230eN), OVRMediaServiceContract.CONTROLLER_VIDEO_START_SHORTCUT_TRIGGERED).A4g();
                if (OVRMediaServiceManager.A0Q(context2, oVRMediaServiceManager, z2)) {
                    OVRMediaServiceNotification oVRMediaServiceNotificationA0a = C08520qb.A0a(oVRMediaServiceManager);
                    if (z2) {
                        oVRMediaServiceNotificationA0a.A06();
                    } else {
                        oVRMediaServiceNotificationA0a.A05();
                    }
                }
            }
        });
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r10v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    public static final synchronized void A09(Bundle bundle, OVRMediaServiceManager oVRMediaServiceManager) {
        synchronized (oVRMediaServiceManager) {
            AbstractLiveStreamingManager abstractLiveStreamingManager = oVRMediaServiceManager.mLivestreamingManager;
            if (abstractLiveStreamingManager == null) {
                AbstractLiveStreamingManager.A00(LivestreamStartStatus.NO_PACKAGE_SET);
            } else {
                if (abstractLiveStreamingManager instanceof CastNativeReceiverManager) {
                    CastNativeReceiverManager castNativeReceiverManager = (CastNativeReceiverManager) abstractLiveStreamingManager;
                    String str = castNativeReceiverManager.mEndpoint;
                    VideoSpec videoSpec = castNativeReceiverManager.mVideoSpec;
                    PlatformPluginManager.nativeInitializeForCastingNativeReceiver(str, "", "", videoSpec.mWidth, videoSpec.mHeight, videoSpec.mFps, 5000);
                    castNativeReceiverManager.mIsInitialized = true;
                } else {
                    CastLiveStreamingManager castLiveStreamingManager = (CastLiveStreamingManager) abstractLiveStreamingManager;
                    String str2 = castLiveStreamingManager.mEndpoint;
                    String str3 = castLiveStreamingManager.mSessionId;
                    VideoSpec videoSpec2 = castLiveStreamingManager.mVideoSpec;
                    PlatformPluginManager.nativeInitializeForCastingWithTurnServers(str2, "", str3, videoSpec2.mHeight, videoSpec2.mWidth, videoSpec2.mFps, castLiveStreamingManager.mBitrate);
                    castLiveStreamingManager.mIsInitialized = true;
                }
                oVRMediaServiceManager.A0i(bundle);
                ExternalPlatformLocal.AppMediaCapabilities appMediaCapabilitiesA0Z = C08520qb.A0Z(oVRMediaServiceManager);
                A0M(oVRMediaServiceManager, appMediaCapabilitiesA0Z.mAllowLivestreaming, appMediaCapabilitiesA0Z.mAllowVrCasting);
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r10v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    public static synchronized void A0A(VideoSpec videoSpec, OVRMediaServiceManager oVRMediaServiceManager, String str, String str2, String str3, int i, boolean z, boolean z2) {
        synchronized (oVRMediaServiceManager) {
            C08530qc.A0U(oVRMediaServiceManager).A04(oVRMediaServiceManager);
            oVRMediaServiceManager.mLivestreamingManager = new CastLiveStreamingManager(videoSpec, C08530qc.A0U(oVRMediaServiceManager), str, str2, i, z);
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putInt("microphone_status", z2 ? LiveStreamingMicrophoneStatus.MICROPHONE_ON.getValue() : LiveStreamingMicrophoneStatus.MICROPHONE_OFF.getValue());
            QplHolder.A00().markerStart(1071582939);
            QplHolder.A00().markerAnnotate(1071582939, "revision", 2L);
            QplHolder.A00().markerAnnotate(1071582939, "is_metacam", false);
            QplHolder.A00().markerAnnotate(1071582939, "transport_type", str.isEmpty() ? "graph_ql_polling" : "local_http_server");
            QplHolder.A00().markerAnnotate(1071582939, "remote_surface_type", str3);
            A09(bundleA06, oVRMediaServiceManager);
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    public static synchronized void A0B(CaptureErrorType captureErrorType, OVRMediaServiceManager oVRMediaServiceManager) {
        synchronized (oVRMediaServiceManager) {
            String string = captureErrorType.ordinal() != 0 ? C08520qb.A0A(oVRMediaServiceManager.mContext).getString(R.string.streaming_error_notification_message) : C08520qb.A0A(oVRMediaServiceManager.mContext).getString(R.string.stopped_by_another_capture_notification_message);
            OVRMediaServiceNotification oVRMediaServiceNotificationA0a = C08520qb.A0a(oVRMediaServiceManager);
            OVRMediaServiceNotification.A02(oVRMediaServiceNotificationA0a, AbstractVrNotifBuilder.ClientTrackingId.MS_STREAMING_ERROR, C08520qb.A0A(oVRMediaServiceNotificationA0a.mContext).getString(R.string.streaming_error_notification_title), string);
            A0E(oVRMediaServiceManager);
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r5v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0018  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void A0G(com.oculus.horizon.service_media.OVRMediaServiceManager r5) {
        /*
            monitor-enter(r5)
            java.lang.String r0 = "com.oculus.systemactivities.LOCAL_STREAM_STATE_UPDATE"
            android.content.Intent r4 = kotlin.C08530qc.A07(r0)     // Catch: java.lang.Throwable -> L3a
            java.lang.String r3 = "is_capture_running"
            com.oculus.horizon.service_media.AbstractLiveStreamingManager r2 = r5.mLivestreamingManager     // Catch: java.lang.Throwable -> L3a
            if (r2 == 0) goto L18
            com.oculus.horizon.service_media.AbstractLiveStreamingManager$StreamingType r1 = r2.mStreamingType     // Catch: java.lang.Throwable -> L3a
            com.oculus.horizon.service_media.AbstractLiveStreamingManager$StreamingType r0 = com.oculus.horizon.service_media.AbstractLiveStreamingManager.StreamingType.CAST     // Catch: java.lang.Throwable -> L3a
            if (r1 != r0) goto L18
            boolean r1 = r2.mIsLivestreaming     // Catch: java.lang.Throwable -> L3a
            r0 = 1
            if (r1 != 0) goto L19
        L18:
            r0 = 0
        L19:
            r4.putExtra(r3, r0)     // Catch: java.lang.Throwable -> L3a
            java.lang.String r0 = "com.oculus.vrshell"
            r4.setPackage(r0)     // Catch: java.lang.Throwable -> L3a
            X.0eN<android.content.Context> r0 = r5.mContext     // Catch: java.lang.Throwable -> L3a
            android.content.Context r0 = kotlin.C08520qb.A0A(r0)     // Catch: java.lang.Throwable -> L3a
            r0.sendBroadcast(r4)     // Catch: java.lang.Throwable -> L3a
            java.lang.String r0 = "com.oculus.systemux"
            r4.setPackage(r0)     // Catch: java.lang.Throwable -> L3a
            X.0eN<android.content.Context> r0 = r5.mContext     // Catch: java.lang.Throwable -> L3a
            android.content.Context r0 = kotlin.C08520qb.A0A(r0)     // Catch: java.lang.Throwable -> L3a
            r0.sendBroadcast(r4)     // Catch: java.lang.Throwable -> L3a
            monitor-exit(r5)
            return
        L3a:
            r0 = move-exception
            monitor-exit(r5)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.OVRMediaServiceManager.A0G(com.oculus.horizon.service_media.OVRMediaServiceManager):void");
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r9v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    @VisibleForTesting(otherwise = 2)
    public static final synchronized void A0H(OVRMediaServiceManager oVRMediaServiceManager) {
        synchronized (oVRMediaServiceManager) {
            if (oVRMediaServiceManager.mPackageName == null) {
                OVRMediaServiceNotification oVRMediaServiceNotificationA0a = C08520qb.A0a(oVRMediaServiceManager);
                OVRMediaServiceNotification.A02(oVRMediaServiceNotificationA0a, AbstractVrNotifBuilder.ClientTrackingId.MS_PHOTO_CAPTURE_DISABLED, C08520qb.A0A(oVRMediaServiceNotificationA0a.mContext).getString(R.string.capture_disabled_title), null);
            } else {
                C08520qb.A0c(C08520qb.A0b(oVRMediaServiceManager.mEventManager), OVRMediaServiceContract.CONTROLLER_SCREENSHOT_SHORTCUT_TRIGGERED).A4g();
                if (C08520qb.A0Z(oVRMediaServiceManager).mAllowScreenRecording) {
                    oVRMediaServiceManager.mScreenshotManager.get().A00(oVRMediaServiceManager.mScreenshotListener, oVRMediaServiceManager.mPackageName, "controller_shortcut", SCREENSHOT_SHORTCUT_DELAY, 1024, 1024, true);
                } else {
                    OVRMediaServiceNotification oVRMediaServiceNotificationA0a2 = C08520qb.A0a(oVRMediaServiceManager);
                    OVRMediaServiceNotification.A02(oVRMediaServiceNotificationA0a2, AbstractVrNotifBuilder.ClientTrackingId.MS_PHOTO_CAPTURE_DISABLED_FOR_APP, C08520qb.A0A(oVRMediaServiceNotificationA0a2.mContext).getString(R.string.photo_capture_disabled_message), null);
                }
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    public static synchronized void A0I(OVRMediaServiceManager oVRMediaServiceManager, String str) {
        synchronized (oVRMediaServiceManager) {
            if (oVRMediaServiceManager.A0o()) {
                oVRMediaServiceManager.mLivestreamingManager.mIsPaused = true;
                OVRMediaServiceNotification oVRMediaServiceNotificationA0a = C08520qb.A0a(oVRMediaServiceManager);
                String str2 = oVRMediaServiceManager.mPackageName;
                if (str2 != null && !oVRMediaServiceNotificationA0a.mBlacklistLivestreamingPackages.contains(str2)) {
                    OVRMediaServiceNotification.A01(oVRMediaServiceNotificationA0a, AbstractVrNotifBuilder.ClientTrackingId.MS_STREAMING_UNSUPPORTED_APP, C08520qb.A0A(oVRMediaServiceNotificationA0a.mContext).getString(R.string.livestreaming_unsupported_application_title), C08520qb.A0A(oVRMediaServiceNotificationA0a.mContext).getString(R.string.livestreaming_unsupported_application_message));
                }
                oVRMediaServiceManager.mWebRTCCapture.get().A00(null, str, false);
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r3v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    public static synchronized void A0J(OVRMediaServiceManager oVRMediaServiceManager, String str) {
        synchronized (oVRMediaServiceManager) {
            if (oVRMediaServiceManager.A0o()) {
                oVRMediaServiceManager.mLivestreamingManager.mIsPaused = false;
                WebRTCCapture webRTCCapture = oVRMediaServiceManager.mWebRTCCapture.get();
                synchronized (webRTCCapture) {
                    Surface surface = webRTCCapture.mSurface;
                    if (surface != null) {
                        webRTCCapture.A00(surface, str, false);
                    }
                }
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r9v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    public static final synchronized void A0M(OVRMediaServiceManager oVRMediaServiceManager, boolean z, boolean z2) {
        synchronized (oVRMediaServiceManager) {
            if (TextUtils.isEmpty(oVRMediaServiceManager.mPackageName)) {
                C0Qr.A0D(TAG, "No packagename set");
                AbstractLiveStreamingManager.A00(LivestreamStartStatus.NO_PACKAGE_SET);
            } else if (oVRMediaServiceManager.A0o()) {
                if (oVRMediaServiceManager.mLivestreamingManager.mStreamingType == AbstractLiveStreamingManager.StreamingType.CAST) {
                    z = z2;
                }
                if (!z) {
                    if (oVRMediaServiceManager.A0o() && !oVRMediaServiceManager.mLivestreamingManager.mIsPaused) {
                        A0I(oVRMediaServiceManager, oVRMediaServiceManager.mPackageName);
                    }
                    oVRMediaServiceManager.mLivestreamingManager.mIsLivestreaming = false;
                    AbstractLiveStreamingManager.A00(LivestreamStartStatus.SUCCESS);
                } else if (oVRMediaServiceManager.mForegroundAppChecker.get().A02(oVRMediaServiceManager.mPackageUid) || C08530qc.A1Y(oVRMediaServiceManager.mForegroundAppChecker)) {
                    C08540qd.A0V(oVRMediaServiceManager.mExternalPlatformLocal).getAppName(oVRMediaServiceManager.mPackageName);
                    if (oVRMediaServiceManager.A0o() && oVRMediaServiceManager.mLivestreamingManager.mIsPaused) {
                        A0J(oVRMediaServiceManager, oVRMediaServiceManager.mPackageName);
                    }
                    AbstractLiveStreamingManager abstractLiveStreamingManager = oVRMediaServiceManager.mLivestreamingManager;
                    oVRMediaServiceManager.mContext.get();
                    PlatformPluginManager.nativeStartLiveStreaming(oVRMediaServiceManager.mPackageName);
                    abstractLiveStreamingManager.mIsLivestreaming = true;
                    AbstractLiveStreamingManager.A00(LivestreamStartStatus.SUCCESS);
                    AbstractLiveStreamingManager abstractLiveStreamingManager2 = oVRMediaServiceManager.mLivestreamingManager;
                    if (abstractLiveStreamingManager2.mIsLivestreaming && abstractLiveStreamingManager2.mStreamingType == AbstractLiveStreamingManager.StreamingType.FACEBOOK) {
                        OVRMediaServiceNotification oVRMediaServiceNotificationA0a = C08520qb.A0a(oVRMediaServiceManager);
                        String str = oVRMediaServiceManager.mPackageName;
                        if (str != null && !oVRMediaServiceNotificationA0a.mBlacklistNowStreamingPackages.contains(str)) {
                            String appName = C08540qd.A0V(oVRMediaServiceNotificationA0a.mExternalPlatformLocal).getAppName(str);
                            String string = C08520qb.A0A(oVRMediaServiceNotificationA0a.mContext).getString(R.string.livestreaming_new_application_title);
                            Context contextA0A = C08520qb.A0A(oVRMediaServiceNotificationA0a.mContext);
                            Object[] objArr = new Object[1];
                            if (appName != null) {
                                str = appName;
                            }
                            objArr[0] = str;
                            OVRMediaServiceNotification.A02(oVRMediaServiceNotificationA0a, AbstractVrNotifBuilder.ClientTrackingId.MS_NOW_STREAMING, string, contextA0A.getString(R.string.livestreaming_new_application_message, objArr));
                        }
                    }
                } else {
                    String str2 = TAG;
                    Object[] objArrA1a = C08540qd.A1a();
                    objArrA1a[0] = oVRMediaServiceManager.mPackageName;
                    objArrA1a[1] = oVRMediaServiceManager.mForegroundAppChecker.get().mForegroundAppPackageName;
                    objArrA1a[2] = oVRMediaServiceManager.mForegroundAppChecker.get().mForegroundAppUid;
                    C0Qr.A0Q(str2, "Current package: %s is not the foregrounded app. Foregrounded package: %s, uid = %s", objArrA1a);
                    AbstractLiveStreamingManager.A00(LivestreamStartStatus.MISSING_PARAMETERS);
                }
                A0D(oVRMediaServiceManager);
                oVRMediaServiceManager.mPresenceManager.get().mIsLivestreaming = oVRMediaServiceManager.mLivestreamingManager.mIsLivestreaming;
            } else {
                C0Qr.A0D(TAG, "LivestreamingManager Not initialized");
                AbstractLiveStreamingManager.A00(LivestreamStartStatus.MISSING_PARAMETERS);
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    @TargetApi(29)
    @VisibleForTesting(otherwise = 2)
    public static final synchronized boolean A0Q(Context context, OVRMediaServiceManager oVRMediaServiceManager, boolean z) {
        boolean zBooleanValue;
        synchronized (oVRMediaServiceManager) {
            ICaptureServiceBinder iCaptureServiceBinder = (ICaptureServiceBinder) MetaCamClientHolder.INSTANCE.A00(context).captureServiceConnectionHandler.serviceBinder;
            boolean zA86 = false;
            if (iCaptureServiceBinder == null) {
                Log.w(MetaCamClient.TAG, "startCapturingToDisk() called without connected service.");
            } else {
                try {
                    zA86 = iCaptureServiceBinder.A86(z, "UNKNOWN");
                } catch (RemoteException e) {
                    Log.e(MetaCamClient.TAG, "ICaptureServiceBinder.startCapturingToDisk() throws", e);
                }
            }
            zBooleanValue = Boolean.valueOf(zA86).booleanValue();
        }
        return zBooleanValue;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r3v0 com.oculus.horizon.service_media.OVRMediaServiceManager) */
    /* JADX WARN: Removed duplicated region for block: B:7:0x000c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized boolean A0S(com.oculus.horizon.service_media.OVRMediaServiceManager r3) {
        /*
            monitor-enter(r3)
            com.oculus.horizon.service_media.AbstractLiveStreamingManager r0 = r3.mLivestreamingManager     // Catch: java.lang.Throwable -> Lf
            if (r0 == 0) goto Lc
            com.oculus.horizon.service_media.AbstractLiveStreamingManager$StreamingType r2 = r0.mStreamingType     // Catch: java.lang.Throwable -> Lf
            com.oculus.horizon.service_media.AbstractLiveStreamingManager$StreamingType r1 = com.oculus.horizon.service_media.AbstractLiveStreamingManager.StreamingType.CAST     // Catch: java.lang.Throwable -> Lf
            r0 = 1
            if (r2 == r1) goto Ld
        Lc:
            r0 = 0
        Ld:
            monitor-exit(r3)
            return r0
        Lf:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.OVRMediaServiceManager.A0S(com.oculus.horizon.service_media.OVRMediaServiceManager):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0036  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized android.os.Bundle A0U() {
        /*
            r6 = this;
            monitor-enter(r6)
            android.os.Bundle r3 = kotlin.AnonymousClass000.A06()     // Catch: java.lang.Throwable -> L5b
            java.lang.String r4 = "mic_enabled"
            com.oculus.horizon.platformplugin.PlatformPluginManager r1 = kotlin.C08530qc.A0U(r6)     // Catch: java.lang.Throwable -> L5b
            boolean r0 = r1.A06()     // Catch: java.lang.Throwable -> L5b
            r2 = 0
            if (r0 == 0) goto L21
            java.lang.Object r1 = r1.mNativeCodeLock     // Catch: java.lang.Throwable -> L5b
            monitor-enter(r1)     // Catch: java.lang.Throwable -> L5b
            boolean r0 = com.oculus.horizon.platformplugin.PlatformPluginManager.nativeGetIsLivestreamingMicrophoneMuted()     // Catch: java.lang.Throwable -> L1e
            if (r0 != 0) goto L1c
            r2 = 1
        L1c:
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L1e
            goto L21
        L1e:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L1e
            throw r0     // Catch: java.lang.Throwable -> L5b
        L21:
            r3.putBoolean(r4, r2)     // Catch: java.lang.Throwable -> L5b
            java.lang.String r5 = "livestreaming_enabled"
            com.oculus.horizon.service_media.AbstractLiveStreamingManager r4 = r6.mLivestreamingManager     // Catch: java.lang.Throwable -> L5b
            r2 = 1
            if (r4 == 0) goto L36
            com.oculus.horizon.service_media.AbstractLiveStreamingManager$StreamingType r1 = r4.mStreamingType     // Catch: java.lang.Throwable -> L5b
            com.oculus.horizon.service_media.AbstractLiveStreamingManager$StreamingType r0 = com.oculus.horizon.service_media.AbstractLiveStreamingManager.StreamingType.CAST     // Catch: java.lang.Throwable -> L5b
            if (r1 == r0) goto L36
            boolean r1 = r4.mIsLivestreaming     // Catch: java.lang.Throwable -> L5b
            r0 = 1
            if (r1 != 0) goto L37
        L36:
            r0 = 0
        L37:
            r3.putBoolean(r5, r0)     // Catch: java.lang.Throwable -> L5b
            java.lang.String r1 = "livestreaming_type"
            com.oculus.horizon.service_media.AbstractLiveStreamingManager r0 = r6.mLivestreamingManager     // Catch: java.lang.Throwable -> L5b
            if (r0 != 0) goto L42
            r0 = 0
            goto L46
        L42:
            com.oculus.horizon.service_media.AbstractLiveStreamingManager$StreamingType r0 = r0.mStreamingType     // Catch: java.lang.Throwable -> L5b
            int r0 = r0.mVal     // Catch: java.lang.Throwable -> L5b
        L46:
            r3.putInt(r1, r0)     // Catch: java.lang.Throwable -> L5b
            java.lang.String r1 = "is_paused"
            com.oculus.horizon.service_media.AbstractLiveStreamingManager r0 = r6.mLivestreamingManager     // Catch: java.lang.Throwable -> L5b
            if (r0 == 0) goto L57
            boolean r0 = r0.mIsPaused     // Catch: java.lang.Throwable -> L5b
            if (r0 == 0) goto L57
        L53:
            r3.putBoolean(r1, r2)     // Catch: java.lang.Throwable -> L5b
            goto L59
        L57:
            r2 = 0
            goto L53
        L59:
            monitor-exit(r6)
            return r3
        L5b:
            r0 = move-exception
            monitor-exit(r6)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.OVRMediaServiceManager.A0U():android.os.Bundle");
    }

    @Nullable
    public final synchronized Bundle A0V() {
        Bundle bundleA06;
        OVRMediaService oVRMediaService = (OVRMediaService) this.mForegroundService;
        C0Qr.A0E(OVRMediaService.TAG, "teardownService(), destroy enqueued");
        oVRMediaService.stopForeground(true);
        oVRMediaService.stopSelf();
        bundleA06 = AnonymousClass000.A06();
        if (A0o()) {
            AbstractLiveStreamingManager abstractLiveStreamingManager = this.mLivestreamingManager;
            C08520qb.A0A(this.mContext);
            if (abstractLiveStreamingManager instanceof CastNativeReceiverManager) {
                CastNativeReceiverManager castNativeReceiverManager = (CastNativeReceiverManager) abstractLiveStreamingManager;
                VrCastManager vrCastManager = castNativeReceiverManager.mVrCastManager;
                if (vrCastManager != null) {
                    vrCastManager.stopCast(null);
                }
                PlatformPluginManager.nativeStopLiveStreaming();
                castNativeReceiverManager.mIsLivestreaming = false;
                bundleA06 = AnonymousClass000.A06();
            } else {
                PlatformPluginManager.nativeStopLiveStreaming();
                abstractLiveStreamingManager.mIsLivestreaming = false;
                bundleA06 = AnonymousClass000.A06();
            }
            this.mLivestreamingManager = null;
        }
        A0D(this);
        this.mPresenceManager.get().mIsLivestreaming = false;
        return bundleA06;
    }

    public final synchronized Bundle A0W(Bundle bundle) {
        Bundle bundleA06;
        String string = bundle.getString("package_name");
        bundleA06 = AnonymousClass000.A06();
        bundleA06.putBoolean(OVRMediaServiceContract.INTENT_KEY_STREAMING_ENABLED, C08540qd.A0V(this.mExternalPlatformLocal).checkAppMediaCapabilityGranted(string).mAllowLivestreaming);
        return bundleA06;
    }

    public final synchronized C1Ik<Void> A0Z(String str, String str2) {
        VrCastManager vrCastManager;
        vrCastManager = this.mVrCastManager;
        if (vrCastManager == null) {
            vrCastManager = (VrCastManager) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A0v);
            vrCastManager.mErrorCallback = this;
            this.mVrCastManager = vrCastManager;
        }
        A0F(this);
        A0c();
        return vrCastManager.startCastingWithTimeoutAsync(str, str2);
    }

    @Nullable
    public final synchronized VrCastController.VrShellCastDevice A0a() {
        VrCastManager vrCastManager;
        vrCastManager = this.mVrCastManager;
        return vrCastManager == null ? null : vrCastManager.getCastingDevice();
    }

    public final synchronized void A0e() {
        if (!this.mInitialized) {
            C0Qr.A0E(TAG, "setupMediaService");
            this.mForegroundService.A4m();
            VrSharingNotificationReceiver vrSharingNotificationReceiver = this.mVrSharingNotificationReceiver.get();
            if (!vrSharingNotificationReceiver.mIsRegistered) {
                C06710mL.A00();
                Context contextA0A = C08520qb.A0A(vrSharingNotificationReceiver.mContext);
                VrSharingNotificationReceiver.AdapterBroadcastReceiver adapterBroadcastReceiver = vrSharingNotificationReceiver.mAdapterBroadcastReceiver;
                Iterator<IntentFilter> it = adapterBroadcastReceiver.mIntentFilterList.iterator();
                while (it.hasNext()) {
                    contextA0A.registerReceiver(adapterBroadcastReceiver, it.next());
                }
                vrSharingNotificationReceiver.mIsRegistered = true;
            }
            this.mInitialized = true;
        }
    }

    public final synchronized void A0f(final Context context) {
        AbstractLiveStreamingManager abstractLiveStreamingManager = this.mLivestreamingManager;
        if (abstractLiveStreamingManager != null && abstractLiveStreamingManager.mStreamingType == AbstractLiveStreamingManager.StreamingType.CAST && abstractLiveStreamingManager.mIsLivestreaming) {
            C08520qb.A0a(this).A03();
        } else if (A0R(this)) {
            A07(context, new OnServiceConnected() { // from class: com.oculus.horizon.service_media.-$$Lambda$OVRMediaServiceManager$ZyThVBQbaFOn3-Oqads3h4cx4Ug
                @Override // com.oculus.metacam.client.OnServiceConnected
                public final void onConnected() {
                    OVRMediaServiceManager oVRMediaServiceManager = this;
                    if (OVRMediaServiceManager.A0P(context)) {
                        C08520qb.A0a(oVRMediaServiceManager).A03();
                    } else {
                        OVRMediaServiceManager.A0H(oVRMediaServiceManager);
                    }
                }
            });
        } else {
            A0H(this);
        }
    }

    public final void A0h(final Intent intent, final CastServerManager.CastClientType castClientType, CastStartSource castStartSource, @Nullable final OnSessionIdAvailable onSessionIdAvailable) {
        CastServerManager castServerManagerA00;
        CastServerManager.CastClientType castClientType2;
        boolean zA0G;
        this.mIsWwwSignalingEnabled = true;
        A0F(this);
        A0c();
        CastServerManager.StartCastCallback startCastCallback = new CastServerManager.StartCastCallback() { // from class: com.oculus.horizon.service_media.OVRMediaServiceManager.2

            /* renamed from: com.oculus.horizon.service_media.OVRMediaServiceManager$2$1, reason: invalid class name */
            public class AnonymousClass1 implements Runnable {
                public final /* synthetic */ AnonymousClass2 this$1;
                public final /* synthetic */ CountDownLatch val$ppmReadyLatch;
                public final /* synthetic */ String val$sessionId;
                public final /* synthetic */ VideoSpec val$vs;

                /* renamed from: com.oculus.horizon.service_media.OVRMediaServiceManager$2$1$1, reason: invalid class name and collision with other inner class name */
                public class C00071 implements PlatformPluginManager.InitiailizationStateChanged {
                    public C00071() {
                    }
                }

                public AnonymousClass1(VideoSpec videoSpec, AnonymousClass2 anonymousClass2, String str, CountDownLatch countDownLatch) {
                    this.this$1 = anonymousClass2;
                    this.val$ppmReadyLatch = countDownLatch;
                    this.val$sessionId = str;
                    this.val$vs = videoSpec;
                }

                @Override // java.lang.Runnable
                public final void run() throws InterruptedException {
                    PlatformPluginManager platformPluginManagerA0U = C08530qc.A0U(this);
                    C00071 c00071 = new C00071();
                    synchronized (platformPluginManagerA0U) {
                        platformPluginManagerA0U.mInitiailizationStateChanged = c00071;
                    }
                    try {
                        this.val$ppmReadyLatch.await(5L, TimeUnit.SECONDS);
                    } catch (InterruptedException e) {
                        C0Qr.A0J(OVRMediaServiceManager.TAG, "Await PPM ready latch interrupted", e);
                    }
                    if (this.val$ppmReadyLatch.getCount() > 0) {
                        this.val$ppmReadyLatch.countDown();
                    }
                    PlatformPluginManager platformPluginManagerA0U2 = C08530qc.A0U(this);
                    synchronized (platformPluginManagerA0U2) {
                        platformPluginManagerA0U2.mInitiailizationStateChanged = null;
                    }
                    AnonymousClass2 anonymousClass2 = this.this$1;
                    OVRMediaServiceManager.A0A(this.val$vs, this, "", this.val$sessionId, castClientType == CastServerManager.CastClientType.MOBILE_DEVICE ? "twilight" : "browser", OVRMediaServiceContract.DEFAULT_PHONE_CASTING_BITRATE, true, false);
                }
            }

            @Override // com.oculus.horizon.cast.CastServerManager.StartCastCallback
            public final void A5q(String str) {
                ResultReceiver resultReceiver;
                VideoSpec videoSpec = CastServerManager.CAST_WWW_DEFAULT_VIDEO_SPEC;
                Intent intent2 = intent;
                if (intent2 != null) {
                    int intExtra = intent2.getIntExtra("video_height", 0);
                    int intExtra2 = intent.getIntExtra("video_width", 0);
                    int intExtra3 = intent.getIntExtra("video_fps", 0);
                    if (intExtra != 0 && intExtra2 != 0 && intExtra3 != 0) {
                        videoSpec = new VideoSpec(intExtra, intExtra2, intExtra3);
                    }
                    Bundle extras = intent.getExtras();
                    if (extras != null && (resultReceiver = (ResultReceiver) extras.getParcelable("RESULT_RECEIVER")) != null) {
                        Bundle bundleA06 = AnonymousClass000.A06();
                        bundleA06.putString("cast_server_url", "");
                        bundleA06.putString("cast_session_id", str);
                        resultReceiver.send(0, bundleA06);
                    }
                    if (onSessionIdAvailable != null) {
                        CompanionServerCastBroadcastReceiver.OnInitResultAvailable onInitResultAvailable = CompanionServerCastBroadcastReceiver.sOnInitResultAvailable;
                        if (onInitResultAvailable == null) {
                            C0Qr.A0D(OVRMediaService.TAG, "OnInitResultAvailable callback is not available on CompanionServerCastBroadcastReceiver.");
                        } else {
                            CompanionServerCastBroadcastReceiver.AnonymousClass1 anonymousClass1 = (CompanionServerCastBroadcastReceiver.AnonymousClass1) onInitResultAvailable;
                            Context context = anonymousClass1.val$context;
                            Bundle bundleA062 = AnonymousClass000.A06();
                            bundleA062.putString(CompanionServerCastBroadcastReceiver.KEY_RESPONDING_PACKAGE, context.getPackageName());
                            bundleA062.putString("cast_server_url", "");
                            bundleA062.putString("cast_session_id", str);
                            bundleA062.putBoolean(CompanionServerCastBroadcastReceiver.KEY_IS_ALREADY_HANDLED, true);
                            anonymousClass1.val$pendingResult.setResult(-1, null, bundleA062);
                            anonymousClass1.val$pendingResult.finish();
                        }
                    }
                    if (C08530qc.A0U(this).A06()) {
                        OVRMediaServiceManager.A0A(videoSpec, this, "", str, castClientType == CastServerManager.CastClientType.MOBILE_DEVICE ? "twilight" : "browser", OVRMediaServiceContract.DEFAULT_PHONE_CASTING_BITRATE, true, false);
                        return;
                    }
                    final CountDownLatch countDownLatchA0s = C08530qc.A0s();
                    OculusThreadExecutor.A00().execute(new AnonymousClass1(videoSpec, this, str, countDownLatchA0s));
                    OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.horizon.service_media.OVRMediaServiceManager.2.2
                        @Override // java.lang.Runnable
                        public final void run() throws InterruptedException {
                            while (countDownLatchA0s.getCount() > 0) {
                                try {
                                    C08530qc.A0U(this).A04(this);
                                    Thread.sleep(500L);
                                } catch (InterruptedException e) {
                                    C0Qr.A0J(OVRMediaServiceManager.TAG, "Sleep wait for PPM ready latch interrupted", e);
                                    return;
                                }
                            }
                        }
                    });
                }
            }
        };
        switch (castClientType.ordinal()) {
            case 0:
                castServerManagerA00 = A00(this);
                castClientType2 = CastServerManager.CastClientType.MOBILE_DEVICE;
                zA0G = false;
                break;
            case 1:
                String stringExtra = intent.getStringExtra(OVRMediaServiceContract.CAST_OPTION_WWW_ALLOWED_ANSWERER);
                if (Build.VERSION.SDK_INT < 25) {
                    C0Qr.A0D(TAG, "Android version is less than expected version, so cannot cast");
                    return;
                }
                castServerManagerA00 = A00(this);
                castServerManagerA00.mAllowedAnswerer = stringExtra;
                castClientType2 = CastServerManager.CastClientType.BROWSER;
                zA0G = C08530qc.A0P(this.mDeviceConfigClient).A0G("oculus_casting:enable_wait_for_answerer_ready");
                break;
            default:
                return;
        }
        castServerManagerA00.A00(CastStopSource.NEW_START);
        castServerManagerA00.mSessionId = C08530qc.A0g();
        castServerManagerA00.mCastStartSource = castStartSource;
        castServerManagerA00.mCastClientType = castClientType2;
        CastSessionAnalyticsProvider castSessionAnalyticsProvider = castServerManagerA00.mCastSessionAnalyticsProvider.get();
        String str = castServerManagerA00.mSessionId;
        CastingUserFlowLogger castingUserFlowLogger = CastingUserFlowLogger.sInstance;
        if (castingUserFlowLogger == null) {
            castingUserFlowLogger = new CastingUserFlowLogger();
            CastingUserFlowLogger.sInstance = castingUserFlowLogger;
        }
        Context contextA08 = C08520qb.A08(castSessionAnalyticsProvider);
        try {
            C0UQ.A03(castSessionAnalyticsProvider);
            CastSessionAnalytics castSessionAnalytics = new CastSessionAnalytics(castSessionAnalyticsProvider, castClientType2, castingUserFlowLogger, str);
            C0UQ.A02();
            C08f.A01(contextA08);
            castServerManagerA00.mCastAnalytics = castSessionAnalytics;
            CastWwwSignaling castWwwSignaling = castServerManagerA00.mCastWwwSignaling.get();
            CastSessionAnalytics castSessionAnalytics2 = castServerManagerA00.mCastAnalytics;
            castWwwSignaling.mCastAnalytics = castSessionAnalytics2;
            String name = castServerManagerA00.mCastStartSource.getName();
            synchronized (castSessionAnalytics2) {
                CastingUserFlowLogger castingUserFlowLogger2 = castSessionAnalytics2.mCastingUserFlowLogger;
                int i = castSessionAnalytics2.mMarkerId;
                String str2 = castSessionAnalytics2.mSessionId;
                long jGenerateNewFlowId = castingUserFlowLogger2.mUserFlowLogger.generateNewFlowId(i);
                castingUserFlowLogger2.mUserFlowId = jGenerateNewFlowId;
                castingUserFlowLogger2.mUserFlowLogger.flowStart(jGenerateNewFlowId, new UserFlowConfig(name, false));
                castingUserFlowLogger2.mUserFlowLogger.flowAnnotate(castingUserFlowLogger2.mUserFlowId, "session_id", str2);
                castSessionAnalytics2.mCastingUserFlowLogger.A00("start_cast", ImmutableMap.A01("start_cast_source", name));
            }
            castServerManagerA00.mCastDataChannelManager = new CastDataChannelManager(castServerManagerA00.mDataChannelHandlerDependencies, castClientType2, castServerManagerA00.mCastAnalytics);
            if (!NetworkUtils.A01(castServerManagerA00.mContext)) {
                C0Qr.A0D(CastServerManager.TAG, "Wifi is not connected");
                CastSessionAnalytics castSessionAnalytics3 = castServerManagerA00.mCastAnalytics;
                synchronized (castSessionAnalytics3) {
                    CastingUserFlowLogger castingUserFlowLogger3 = castSessionAnalytics3.mCastingUserFlowLogger;
                    long j = castingUserFlowLogger3.mUserFlowId;
                    if (j != 0) {
                        castingUserFlowLogger3.mUserFlowLogger.flowMarkError(j, "server_invalid_network", "Wifi is not connected");
                    }
                }
                castServerManagerA00.A01("Wifi not connected error");
                return;
            }
            if (!zA0G) {
                startCastCallback.A5q(castServerManagerA00.mSessionId);
                return;
            }
            final CastWwwSignaling castWwwSignaling2 = castServerManagerA00.mCastWwwSignaling.get();
            final CastServerManager.AnonymousClass1 anonymousClass1 = new CastServerManager.AnonymousClass1(startCastCallback, castServerManagerA00);
            Context context = castServerManagerA00.mContext;
            CastWwwSignaling.A01(CastWwwSignaling.SignalingStatus.CREATING_CAST_SESSION_HANDSHAKE, castWwwSignaling2);
            C08540qd.A0S(castWwwSignaling2.mApiRequestManager).post(new CreateEmptyCastSessionRequest(), new ApiCallback<CreateEmptyCastSessionResponse>() { // from class: com.oculus.horizon.cast.CastWwwSignaling.4
                @Override // com.oculus.http.core.base.ApiCallback
                public final void onError(ApiError apiError) {
                    CastWwwSignaling.A02(CastWwwSignaling.this, C003303x.A02("Create empty cast session failed: ", apiError.getMessage()), true);
                }

                @Override // com.oculus.http.core.base.ApiCallback
                public final /* bridge */ /* synthetic */ void onResponse(CreateEmptyCastSessionResponse createEmptyCastSessionResponse) {
                    CastWwwSignaling.this.mCastSessionHandshakeId = createEmptyCastSessionResponse.id;
                }
            });
            castWwwSignaling2.mCastWWWEntPollingScheduler = new ScheduledThreadPoolExecutor(2);
            CastWwwSignaling.A00(context, null, true);
            castWwwSignaling2.mCastWWWEntPollingScheduler.scheduleAtFixedRate(new Runnable() { // from class: com.oculus.horizon.cast.CastWwwSignaling.1
                @Override // java.lang.Runnable
                public final void run() {
                    C08540qd.A0S(castWwwSignaling2.mApiRequestManager).post(new GetIsAnswererReadyRequest(), new ApiCallback<GetIsAnswererReadyResponse>() { // from class: com.oculus.horizon.cast.CastWwwSignaling.1.1
                        @Override // com.oculus.http.core.base.ApiCallback
                        public final void onError(ApiError apiError) {
                            CastWwwSignaling.A02(castWwwSignaling2, C003303x.A02("Failed to wait for answerer ready: %s", apiError.getMessage()), false);
                        }

                        @Override // com.oculus.http.core.base.ApiCallback
                        public final /* bridge */ /* synthetic */ void onResponse(GetIsAnswererReadyResponse getIsAnswererReadyResponse) {
                            WebRTCHandshake webRTCHandshake;
                            GetIsAnswererReadyResponse getIsAnswererReadyResponse2 = getIsAnswererReadyResponse;
                            if (castWwwSignaling2.mIsAnswererReady || (webRTCHandshake = getIsAnswererReadyResponse2.mCastSessionHandshake) == null || !webRTCHandshake.mIsAnswererReady) {
                                return;
                            }
                            CastWwwSignaling castWwwSignaling3 = castWwwSignaling2;
                            castWwwSignaling3.mCastSessionHandshakeId = webRTCHandshake.id;
                            castWwwSignaling3.mIsAnswererReady = true;
                            CastServerManager.AnonymousClass1 anonymousClass12 = (CastServerManager.AnonymousClass1) anonymousClass1;
                            anonymousClass12.val$startCastCallback.A5q(anonymousClass12.this$0.mSessionId);
                            if (castWwwSignaling2.mCastWWWEntPollingScheduler != null) {
                                castWwwSignaling2.mCastWWWEntPollingScheduler.shutdownNow();
                            }
                        }
                    });
                }
            }, 0L, 500L, TimeUnit.MILLISECONDS);
            castWwwSignaling2.mCastWWWEntPollingScheduler.schedule(new Runnable() { // from class: com.oculus.horizon.cast.CastWwwSignaling.2
                @Override // java.lang.Runnable
                public final void run() throws InterruptedException {
                    CastWwwSignaling.A01(SignalingStatus.WAIT_FOR_ANSWERER_READY, castWwwSignaling2);
                    try {
                        if (castWwwSignaling2.mCastWWWEntPollingScheduler != null) {
                            castWwwSignaling2.mCastWWWEntPollingScheduler.wait();
                        }
                        if (!castWwwSignaling2.mIsAnswererReady) {
                            ((CastServerManager.AnonymousClass1) anonymousClass1).this$0.A01("Failed to wait answerer ready");
                        }
                        if (castWwwSignaling2.mCastWWWEntPollingScheduler != null) {
                            castWwwSignaling2.mCastWWWEntPollingScheduler.shutdownNow();
                        }
                    } catch (InterruptedException e) {
                        if (castWwwSignaling2.mIsAnswererReady) {
                            return;
                        }
                        CastWwwSignaling.A02(castWwwSignaling2, C003303x.A02("Poll is_answerer_ready interrupted: ", e.getMessage()), true);
                    }
                }
            }, 0L, TimeUnit.SECONDS);
        } catch (Throwable th) {
            C0UQ.A02();
            C08f.A01(contextA08);
            throw th;
        }
    }

    public final synchronized void A0m(String str) {
        VrCastManager vrCastManager = this.mVrCastManager;
        if (vrCastManager != null) {
            vrCastManager.stopCast(str);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x000a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A0o() {
        /*
            r2 = this;
            monitor-enter(r2)
            com.oculus.horizon.service_media.AbstractLiveStreamingManager r0 = r2.mLivestreamingManager     // Catch: java.lang.Throwable -> Ld
            if (r0 == 0) goto La
            boolean r1 = r0.mIsInitialized     // Catch: java.lang.Throwable -> Ld
            r0 = 1
            if (r1 != 0) goto Lb
        La:
            r0 = 0
        Lb:
            monitor-exit(r2)
            return r0
        Ld:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.OVRMediaServiceManager.A0o():boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A0p() {
        /*
            r2 = this;
            monitor-enter(r2)
            com.oculus.horizon.service_media.AbstractLiveStreamingManager r1 = r2.mLivestreamingManager     // Catch: java.lang.Throwable -> L11
            if (r1 == 0) goto Le
            boolean r0 = r1.mIsInitialized     // Catch: java.lang.Throwable -> L11
            if (r0 == 0) goto Le
            boolean r1 = r1.mIsLivestreaming     // Catch: java.lang.Throwable -> L11
            r0 = 1
            if (r1 != 0) goto Lf
        Le:
            r0 = 0
        Lf:
            monitor-exit(r2)
            return r0
        L11:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.OVRMediaServiceManager.A0p():boolean");
    }

    public final synchronized boolean A0q() {
        boolean z;
        try {
            z = false;
            if (this.mDefaultCaptureStatus == VideoCaptureStatus.ON) {
                VideoCaptureStatus videoCaptureStatus = VideoCaptureStatus.OFF;
                FileCapture.CaptureEntryPoint captureEntryPoint = FileCapture.CaptureEntryPoint.UNKNOWN;
                String.valueOf(videoCaptureStatus);
                this.mDefaultCaptureStatus = videoCaptureStatus;
                this.mVideoCaptureIncludeMicAudio = false;
                this.mVideoCaptureEntryPoint = captureEntryPoint;
            }
            A04(C08520qb.A0A(this.mContext));
            if (C08530qc.A0X(this).A03() && C08530qc.A0X(this).A01() == FileCapture.Mode.CAPTURE_TO_DISK) {
                FileCapture fileCaptureA0X = C08530qc.A0X(this);
                String str = this.mPackageName;
                synchronized (fileCaptureA0X.mLock) {
                    try {
                        fileCaptureA0X.mNotifyMediaReady = true;
                        fileCaptureA0X.A8E(str);
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                z = true;
            } else {
                C08530qc.A0X(this).A02();
            }
        } catch (Throwable th2) {
            throw th2;
        }
        return z;
    }

    public final synchronized boolean A0r(FileCapture.CaptureEntryPoint captureEntryPoint, boolean z) {
        boolean z2;
        File file;
        VideoCaptureStatus videoCaptureStatus;
        boolean z3 = z;
        FileCapture.CaptureEntryPoint captureEntryPoint2 = captureEntryPoint;
        synchronized (this) {
            z2 = false;
            if (TextUtils.isEmpty(this.mPackageName)) {
                C0Qr.A0D(TAG, "No package name set");
            } else {
                A0F(this);
                A0c();
                if (C08520qb.A0Z(this).mAllowScreenRecording) {
                    FileCapture.A00(captureEntryPoint2, FileCapture.Mode.CAPTURE_TO_DISK, C08530qc.A0X(this), null, this.mPackageName, z3);
                    FileCapture fileCaptureA0X = C08530qc.A0X(this);
                    synchronized (fileCaptureA0X) {
                        file = fileCaptureA0X.mRecordingFile;
                    }
                    if (file == null) {
                        C0Qr.A0D(TAG, "Null media file when saving screen capture metadata.");
                    } else {
                        A0l(file, false);
                    }
                    z2 = true;
                    videoCaptureStatus = VideoCaptureStatus.ON;
                    String.valueOf(videoCaptureStatus);
                    this.mDefaultCaptureStatus = videoCaptureStatus;
                    this.mVideoCaptureIncludeMicAudio = z3;
                    this.mVideoCaptureEntryPoint = captureEntryPoint2;
                } else {
                    C08520qb.A0a(this).A07(this.mPackageName);
                }
            }
            videoCaptureStatus = VideoCaptureStatus.OFF;
            captureEntryPoint2 = FileCapture.CaptureEntryPoint.UNKNOWN;
            z3 = false;
            String.valueOf(videoCaptureStatus);
            this.mDefaultCaptureStatus = videoCaptureStatus;
            this.mVideoCaptureIncludeMicAudio = z3;
            this.mVideoCaptureEntryPoint = captureEntryPoint2;
        }
        return z2;
    }

    @Override // com.oculus.horizon.media_session.MediaSessionCallback
    public final void A5U() throws Exception {
        A0N(true);
    }

    @Override // com.oculus.horizon.media_session.MediaSessionCallback
    public final void A5V() throws Exception {
        A0N(false);
    }

    @Override // com.oculus.horizon.media_session.MediaSessionCallback
    public final void A5Z() {
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0010  */
    @Override // com.oculus.horizon.media_session.MediaSessionCallback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A7x() {
        /*
            r3 = this;
            monitor-enter(r3)
            com.oculus.horizon.service_media.AbstractLiveStreamingManager r1 = r3.mLivestreamingManager     // Catch: java.lang.Throwable -> L13
            if (r1 == 0) goto L10
            boolean r0 = r1.mIsInitialized     // Catch: java.lang.Throwable -> L13
            if (r0 == 0) goto L10
            com.oculus.horizon.service_media.AbstractLiveStreamingManager$StreamingType r2 = r1.mStreamingType     // Catch: java.lang.Throwable -> L13
            com.oculus.horizon.service_media.AbstractLiveStreamingManager$StreamingType r1 = com.oculus.horizon.service_media.AbstractLiveStreamingManager.StreamingType.CAST     // Catch: java.lang.Throwable -> L13
            r0 = 1
            if (r2 == r1) goto L11
        L10:
            r0 = 0
        L11:
            monitor-exit(r3)
            return r0
        L13:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.OVRMediaServiceManager.A7x():boolean");
    }

    @Override // com.oculus.horizon.service_media.vrcast.VrCastManager.ErrorCallback
    public final synchronized void onVrCastError() {
        AbstractLiveStreamingManager abstractLiveStreamingManager = this.mLivestreamingManager;
        if (abstractLiveStreamingManager != null) {
            C08520qb.A0A(this.mContext);
            boolean z = abstractLiveStreamingManager instanceof CastNativeReceiverManager;
            AbstractLiveStreamingManager abstractLiveStreamingManager2 = abstractLiveStreamingManager;
            if (z) {
                CastNativeReceiverManager castNativeReceiverManager = (CastNativeReceiverManager) abstractLiveStreamingManager;
                VrCastManager vrCastManager = castNativeReceiverManager.mVrCastManager;
                abstractLiveStreamingManager2 = castNativeReceiverManager;
                if (vrCastManager != null) {
                    vrCastManager.stopCast(null);
                    abstractLiveStreamingManager2 = castNativeReceiverManager;
                }
            }
            PlatformPluginManager.nativeStopLiveStreaming();
            abstractLiveStreamingManager2.mIsLivestreaming = false;
            AnonymousClass000.A06();
            this.mLivestreamingManager = null;
        }
        A0B(CaptureErrorType.GENERIC, this);
    }

    /* renamed from: com.oculus.horizon.service_media.OVRMediaServiceManager$11, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass11 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$cast$CastServerManager$CastClientType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$service_media$OVRMediaServiceManager$CaptureErrorType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$service_media$OVRMediaServiceManager$CastToBrowserStatus;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$service_media$OVRMediaServiceManager$VideoCaptureStatus;

        static {
            int[] iArr = new int[CastServerManager.CastClientType.values().length];
            $SwitchMap$com$oculus$horizon$cast$CastServerManager$CastClientType = iArr;
            try {
                iArr[CastServerManager.CastClientType.MOBILE_DEVICE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CastServerManager.CastClientType.BROWSER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            int[] iArr2 = new int[VideoCaptureStatus.values().length];
            $SwitchMap$com$oculus$horizon$service_media$OVRMediaServiceManager$VideoCaptureStatus = iArr2;
            try {
                iArr2[VideoCaptureStatus.OFF.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr2[VideoCaptureStatus.ON.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            int[] iArr3 = new int[CastToBrowserStatus.values().length];
            $SwitchMap$com$oculus$horizon$service_media$OVRMediaServiceManager$CastToBrowserStatus = iArr3;
            try {
                iArr3[CastToBrowserStatus.INITIATED.ordinal()] = 1;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr3[CastToBrowserStatus.CASTING_TO_BROWSER.ordinal()] = 2;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr3[CastToBrowserStatus.TIME_OUT.ordinal()] = 3;
            } catch (NoSuchFieldError unused7) {
            }
            int[] iArr4 = new int[CaptureErrorType.values().length];
            $SwitchMap$com$oculus$horizon$service_media$OVRMediaServiceManager$CaptureErrorType = iArr4;
            try {
                iArr4[CaptureErrorType.STOPPED_BY_ANOTHER_CAPTURE.ordinal()] = 1;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    private final void A03() {
        String str;
        if (TextUtils.isEmpty(this.mPackageName)) {
            return;
        }
        AbuseAVCapture abuseAVCaptureA0R = C08540qd.A0R(this);
        String str2 = this.mPackageName;
        synchronized (abuseAVCaptureA0R.mLock) {
            str = abuseAVCaptureA0R.mRecordingUUID;
        }
        if (str != null) {
            abuseAVCaptureA0R.A06(AbuseAVCapture.CancelSource.OTHER_CAPTURE, str2, str);
        }
    }

    @TargetApi(29)
    @VisibleForTesting(otherwise = 2)
    public static final void A07(Context context, OnServiceConnected onServiceConnected) {
        MetaCamClientHolder.INSTANCE.A00(context).A0A(onServiceConnected);
    }

    public static void A0E(OVRMediaServiceManager oVRMediaServiceManager) {
        OVRLivestreamingErrorUtility oVRLivestreamingErrorUtility = oVRMediaServiceManager.mLivestreamingErrorUtility.get();
        OVRLivestreamingErrorUtility.A00(oVRLivestreamingErrorUtility, "com.oculus.systemactivities");
        OVRLivestreamingErrorUtility.A00(oVRLivestreamingErrorUtility, "com.oculus.vrshell.home");
        OVRLivestreamingErrorUtility.A00(oVRLivestreamingErrorUtility, "com.oculus.socialplatform");
        OVRLivestreamingErrorUtility oVRLivestreamingErrorUtility2 = oVRMediaServiceManager.mLivestreamingErrorUtility.get();
        Intent intentA07 = C08530qc.A07(OVRMediaServiceContract.LOCALSTREAMING_STATUS_CHANGE);
        intentA07.setPackage("com.oculus.vrshell");
        intentA07.putExtra("is_capture_running", 0);
        C08520qb.A0A(oVRLivestreamingErrorUtility2.mContext).sendBroadcast(intentA07);
    }

    public static void A0F(OVRMediaServiceManager oVRMediaServiceManager) {
        Intent intentA07 = C08530qc.A07("STOP_CASTING");
        C08520qb.A0x(intentA07, "com.oculus.metacam", "com.oculus.metacam.casting.CastingService");
        C08520qb.A0A(oVRMediaServiceManager.mContext).startService(intentA07);
    }

    private final void A0N(boolean z) throws Exception {
        try {
            new SettingsManager();
            if (z) {
                this.mCaptureReceiver.registerReceiver(C08520qb.A0A(this.mContext));
            } else {
                try {
                    C08520qb.A0A(this.mContext).unregisterReceiver(this.mCaptureReceiver);
                } catch (IllegalArgumentException e) {
                    C0Qr.A0J(TAG, "Receiver was not registered", e);
                }
                A0q();
                if (C08530qc.A0X(this).A03() && C08530qc.A0X(this).A01() == FileCapture.Mode.ABUSE_CAPTURE) {
                    OVRMediaServiceNotification oVRMediaServiceNotificationA0a = C08520qb.A0a(this);
                    OVRMediaServiceNotification.A02(oVRMediaServiceNotificationA0a, AbstractVrNotifBuilder.ClientTrackingId.MS_ABUSE_RECORDING_INTERRUPTED_HMD_UNMOUNT, C08520qb.A0A(oVRMediaServiceNotificationA0a.mContext).getString(R.string.abuse_recording_interrupted_hmd_unmount_title), C08520qb.A0A(oVRMediaServiceNotificationA0a.mContext).getString(R.string.abuse_recording_interrupted_hmd_unmount_subtitle));
                    A03();
                }
            }
            PlatformPluginManager platformPluginManagerA0U = C08530qc.A0U(this);
            String str = PlatformPluginManager.TAG;
            C0Qr.A0C(Boolean.valueOf(z), str, "setHeadsetMountState: %b");
            if (z && !platformPluginManagerA0U.A06()) {
                C0Qr.A0E(str, "setHeadsetMountState forcing isDocked=true");
                synchronized (platformPluginManagerA0U.mVrStateManagerLock) {
                    try {
                        platformPluginManagerA0U.mVRStateManager.mIsDocked = true;
                    } catch (Throwable th) {
                        throw th;
                    }
                }
            }
            platformPluginManagerA0U.A04(this);
            if (PlatformPluginManager.A00(platformPluginManagerA0U) == null) {
                synchronized (platformPluginManagerA0U.mNativeCodeLock) {
                    try {
                        PlatformPluginManager.nativeSetHeadsetMountState(z);
                    } catch (Throwable th2) {
                        throw th2;
                    }
                }
            }
        } catch (Exception e2) {
            String strA0Q = AnonymousClass000.A0Q(e2);
            if (!strA0Q.contentEquals("android.os.DeadSystemException") && !strA0Q.contentEquals("android.os.DeadObjectException")) {
                throw e2;
            }
            C0Qr.A0I(TAG, "shutting down", e2);
        }
    }

    @TargetApi(29)
    @VisibleForTesting(otherwise = 2)
    public static final boolean A0O(Context context) {
        ICaptureServiceBinder iCaptureServiceBinder = (ICaptureServiceBinder) MetaCamClientHolder.INSTANCE.A00(context).captureServiceConnectionHandler.serviceBinder;
        if (iCaptureServiceBinder == null) {
            Log.w(MetaCamClient.TAG, "isCapturing() called without connected service.");
        } else {
            try {
                Boolean boolValueOf = Boolean.valueOf(iCaptureServiceBinder.A4J());
                if (boolValueOf != null) {
                    return boolValueOf.booleanValue();
                }
            } catch (RemoteException e) {
                Log.e(MetaCamClient.TAG, "ICaptureServiceBinder.isCapturing() throws", e);
            }
        }
        C0Qr.A0F(TAG, "isCapturing() returned null. Fallback to false.");
        return false;
    }

    @TargetApi(29)
    @VisibleForTesting(otherwise = 2)
    public static final boolean A0P(Context context) {
        Boolean boolA06 = MetaCamClientHolder.INSTANCE.A00(context).A06();
        if (boolA06 != null) {
            return boolA06.booleanValue();
        }
        C0Qr.A0F(TAG, "isCasting() returned null. Fallback to false.");
        return false;
    }

    @VisibleForTesting(otherwise = 2)
    public static final boolean A0R(OVRMediaServiceManager oVRMediaServiceManager) {
        boolean zA0J = oVRMediaServiceManager.mDeviceConfigClient.get().A0J("oculus_casting:vr_casting_metacam_apk");
        C0Qr.A0E(TAG, zA0J ? "Metacam is enabled." : "Metacam is not enabled.");
        return zA0J;
    }

    @Nullable
    public final String A0b(String str) throws IOException {
        String str2 = TAG;
        C0Qr.A0C(str, str2, "In copyMediaForAbuseReport and path is: %s");
        String strA0f = C08530qc.A0f();
        try {
            File fileA0e = C08530qc.A0e(C08520qb.A0A(this.mContext), AbuseReportFileUtils.RECORDING_PATH, File.separator, strA0f);
            AbuseReportFileUtils.A04(fileA0e);
            File fileA0C = AnonymousClass000.A0C(fileA0e, AbuseReportFileUtils.VIDEO_RECORDING_FILE);
            File fileA0D = AnonymousClass000.A0D(str);
            FileInputStream fileInputStream = new FileInputStream(fileA0D);
            if (fileA0C.exists()) {
                fileA0C.delete();
            }
            FileOutputStream fileOutputStream = new FileOutputStream(fileA0C);
            try {
                byte[] bArr = new byte[4096];
                while (true) {
                    int i = fileInputStream.read(bArr);
                    if (i < 0) {
                        break;
                    }
                    fileOutputStream.write(bArr, 0, i);
                }
                fileOutputStream.flush();
                try {
                    fileOutputStream.getFD().sync();
                    fileOutputStream.close();
                    if (fileA0D.length() != fileA0C.length()) {
                        C0Qr.A0B(Long.valueOf(fileA0D.length()), Long.valueOf(fileA0C.length()), str2, "The length of the generated videos are different. %s - %s");
                        return null;
                    }
                    AbuseReportFileUtils.A02(C08520qb.A0A(this.mContext), strA0f);
                    return strA0f;
                } catch (IOException unused) {
                    throw AnonymousClass000.A0E("IOException when getting file from URI:\" + contentURIFilePath");
                }
            } catch (Throwable th) {
                fileOutputStream.flush();
                try {
                    fileOutputStream.getFD().sync();
                    fileOutputStream.close();
                    throw th;
                } catch (IOException unused2) {
                    throw AnonymousClass000.A0E("IOException when getting file from URI:\" + contentURIFilePath");
                }
            }
        } catch (IOException e) {
            C0Qr.A0I(str2, "Failed to copy media file for abuse report.", e);
            return null;
        }
    }

    public final void A0c() {
        A0k(CastStopSource.OTHER_CAPTURE_STARTING);
        AbstractLiveStreamingManager abstractLiveStreamingManager = this.mLivestreamingManager;
        if (abstractLiveStreamingManager != null && abstractLiveStreamingManager.mIsLivestreaming) {
            A0V();
            A0B(CaptureErrorType.STOPPED_BY_ANOTHER_CAPTURE, this);
        } else if (this.mAbuseAVCapture.get() != null && C08540qd.A0R(this).A05()) {
            OVRMediaServiceNotification oVRMediaServiceNotificationA0a = C08520qb.A0a(this);
            OVRMediaServiceNotification.A02(oVRMediaServiceNotificationA0a, AbstractVrNotifBuilder.ClientTrackingId.MS_ABUSE_RECORDING_INTERRUPTED_OTHER_CAP, C08520qb.A0A(oVRMediaServiceNotificationA0a.mContext).getString(R.string.abuse_recording_interrupted_hmd_unmount_title), C08520qb.A0A(oVRMediaServiceNotificationA0a.mContext).getString(R.string.stopped_by_another_capture_notification_message));
        }
        A0m(VrCastManager.CALLER_CONTEXT_ANOTHER_CAPTURE);
        A0q();
        A04(C08520qb.A0A(this.mContext));
        A03();
        Handler handler = this.mCastWWWAnswerPoller;
        if (handler != null) {
            handler.removeCallbacksAndMessages(null);
        }
    }

    public final void A0d() {
        C0Qr.A0E(TAG, "teardownMediaService");
        OVRMediaService oVRMediaService = (OVRMediaService) this.mForegroundService;
        C0Qr.A0E(OVRMediaService.TAG, "teardownService(), destroy enqueued");
        oVRMediaService.stopForeground(true);
        oVRMediaService.stopSelf();
        synchronized (this) {
            if (this.mInitialized) {
                A0k(CastStopSource.STANDBY);
                CastServerManager castServerManager = this.mCastServerManager;
                if (castServerManager != null) {
                    castServerManager.mContext.unregisterReceiver(castServerManager.mShutdownReceiver);
                    this.mCastServerManager = null;
                }
                VrSharingNotificationReceiver vrSharingNotificationReceiver = this.mVrSharingNotificationReceiver.get();
                if (vrSharingNotificationReceiver.mIsRegistered) {
                    C08520qb.A0A(vrSharingNotificationReceiver.mContext).unregisterReceiver(vrSharingNotificationReceiver.mAdapterBroadcastReceiver);
                    vrSharingNotificationReceiver.mIsRegistered = false;
                }
                C0Qr.A0E(TAG, "teardownPlatformPlugin - disconnecting ppm");
                C08530qc.A0U(this).A05(this);
                A0V();
                A03();
                VrCastManager vrCastManager = this.mVrCastManager;
                if (vrCastManager != null) {
                    vrCastManager.unbindVrCastService();
                    this.mVrCastManager = null;
                }
                this.mInitialized = false;
            }
        }
    }

    public final void A0g(Intent intent) {
        String stringExtra = intent.getStringExtra(OVRMediaServiceContract.INTENT_KEY_SCREENSHOT_REQUEST_SOURCE);
        int intExtra = intent.getIntExtra(OVRMediaServiceContract.INTENT_KEY_SCREENSHOT_HEIGHT, 1024);
        int intExtra2 = intent.getIntExtra(OVRMediaServiceContract.INTENT_KEY_SCREENSHOT_WIDTH, 1024);
        double doubleExtra = intent.getDoubleExtra(OVRMediaServiceContract.INTENT_KEY_SCREENSHOT_DELAY, 5.0d);
        if (TextUtils.isEmpty(this.mPackageName) || intExtra <= 0 || intExtra2 <= 0 || doubleExtra < SCREENSHOT_SHORTCUT_DELAY) {
            String str = TAG;
            Object[] objArr = new Object[4];
            objArr[0] = this.mPackageName;
            AnonymousClass000.A1G(objArr, intExtra, 1);
            AnonymousClass000.A1G(objArr, intExtra2, 2);
            objArr[3] = Double.valueOf(doubleExtra);
            C0Qr.A0Q(str, "Screenshot Invalid Parameters = targetPackage: %s height: %d width: %d delay: %f", objArr);
            C08520qb.A0a(this).A04();
            return;
        }
        if (C08520qb.A0Z(this).mAllowScreenRecording) {
            this.mScreenshotManager.get().A00(this.mScreenshotListener, this.mPackageName, stringExtra, doubleExtra, intExtra2, intExtra, false);
        } else {
            OVRMediaServiceNotification oVRMediaServiceNotificationA0a = C08520qb.A0a(this);
            OVRMediaServiceNotification.A02(oVRMediaServiceNotificationA0a, AbstractVrNotifBuilder.ClientTrackingId.MS_PHOTO_CAPTURE_DISABLED_FOR_APP, C08520qb.A0A(oVRMediaServiceNotificationA0a.mContext).getString(R.string.photo_capture_disabled_message), null);
        }
    }

    public final void A0i(Bundle bundle) {
        if (bundle.containsKey("microphone_status")) {
            boolean zA1V = C08540qd.A1V(LiveStreamingMicrophoneStatus.fromValue(bundle.getInt("microphone_status", -1)), LiveStreamingMicrophoneStatus.MICROPHONE_ON);
            C08530qc.A0U(this).A04(this);
            PlatformPluginManager platformPluginManagerA0U = C08530qc.A0U(this);
            if (platformPluginManagerA0U.A06()) {
                synchronized (platformPluginManagerA0U.mNativeCodeLock) {
                    PlatformPluginManager.nativeSetLivestreamingMicrophoneMuted(zA1V);
                }
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:60:0x0128 A[Catch: JSONException -> 0x042c, all -> 0x0438, TryCatch #10 {JSONException -> 0x042c, blocks: (B:13:0x0036, B:15:0x0042, B:17:0x004b, B:19:0x0051, B:20:0x005e, B:22:0x0066, B:24:0x006e, B:27:0x0080, B:31:0x008e, B:33:0x00a2, B:40:0x00b4, B:43:0x00cd, B:45:0x00d5, B:48:0x00df, B:50:0x00ef, B:42:0x00be, B:60:0x0128, B:56:0x010a, B:58:0x0118, B:59:0x0123, B:62:0x0137, B:64:0x013f, B:65:0x0148, B:67:0x0158, B:68:0x015a, B:69:0x0168, B:71:0x016c, B:93:0x0232, B:213:0x042b, B:30:0x008a, B:73:0x0181, B:74:0x0184, B:75:0x0193, B:79:0x01b3, B:80:0x01b4, B:83:0x01cb, B:86:0x01d8, B:89:0x01f1, B:91:0x021e, B:102:0x024c, B:113:0x0282, B:112:0x027b, B:108:0x0265, B:110:0x026b, B:111:0x0276, B:115:0x0289, B:117:0x0291, B:118:0x0298, B:119:0x02a0, B:141:0x02e5, B:142:0x02e6, B:144:0x02ec, B:145:0x02ee, B:146:0x02fc, B:148:0x0300, B:149:0x0301, B:151:0x0303, B:153:0x0318, B:154:0x031b, B:155:0x0324, B:162:0x033c, B:163:0x033d, B:166:0x0353, B:212:0x042a, B:167:0x037c, B:169:0x0380, B:170:0x038e, B:171:0x0391, B:172:0x039a, B:174:0x03a0, B:175:0x03a2, B:176:0x03a7, B:177:0x03aa, B:179:0x03b0, B:181:0x03b6, B:188:0x03cc, B:186:0x03ca, B:189:0x03cd, B:191:0x03d6, B:192:0x03e5, B:193:0x03e9, B:206:0x0424, B:209:0x0427), top: B:236:0x0036, outer: #7 }] */
    /* JADX WARN: Removed duplicated region for block: B:72:0x017f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A0j(android.os.Bundle r18) {
        /*
            Method dump skipped, instructions count: 1100
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.OVRMediaServiceManager.A0j(android.os.Bundle):void");
    }

    public final void A0l(File file, boolean z) throws JSONException, IOException {
        if (C08530qc.A0P(this.mDeviceConfigClient).A0G("oculus_mobile_capture_media_metadata_enabled:enabled")) {
            MediaMetadata mediaMetadata = new MediaMetadata(System.currentTimeMillis(), this.mPresenceManager.get().getCurrentAppID(), z, this.mPresenceManager.get().getCurrentRichPresenceJSON());
            Context contextA0A = C08520qb.A0A(this.mContext);
            String name = file.getName();
            try {
                File fileA0C = AnonymousClass000.A0C(contextA0A.getFilesDir(), FileUtils.MEDIA_METADATA_PATH);
                fileA0C.mkdirs();
                FileOutputStream fileOutputStream = new FileOutputStream(AnonymousClass000.A0C(fileA0C, StringFormatUtil.formatStrLocaleSafe("%s.%s", name, FileUtils.MEDIA_METADATA_EXT)));
                JSONObject jSONObjectA05 = AnonymousClass001.A05();
                jSONObjectA05.put("appID", mediaMetadata.appID);
                jSONObjectA05.put(MediaMetadata.RICH_PRESENCE_JSON_KEY, mediaMetadata.richPresenceJSON);
                jSONObjectA05.put(MediaMetadata.CAPTURED_WITH_SHORTCUT_KEY, mediaMetadata.capturedWithShortcut);
                jSONObjectA05.put(MediaMetadata.CREATION_TIME_KEY, mediaMetadata.creationTime);
                String string = jSONObjectA05.toString();
                try {
                    OutputStreamWriter outputStreamWriter = new OutputStreamWriter(fileOutputStream);
                    outputStreamWriter.write(string);
                    outputStreamWriter.close();
                } catch (IOException e) {
                    C0Qr.A0H(MediaUploaderDB.TAG, "File write failed", e);
                }
            } catch (FileNotFoundException | SecurityException | JSONException e2) {
                C0Qr.A0H(MediaUploaderDB.TAG, "Failed to write media metadata", e2);
            }
        }
    }

    @Inject
    public OVRMediaServiceManager(InterfaceC04240eO interfaceC04240eO, @Assisted ForegroundServiceInterface foregroundServiceInterface) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mPlatformPluginManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A59);
        this.mLivestreamingErrorUtility = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0r);
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this.mAbuseAVCapture = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1z);
        this.mApiRequestManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5u);
        this.mSurfaceCapture = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A0R);
        this.mOVRMediaServiceNotification = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A56);
        this.mWebRTCCapture = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2C);
        this.mCastServerManagerProvider = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5T);
        this.mScreenshotManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6Y);
        this.mMediaUploaderMetadataHelper = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3e);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this.mVRCameraAppAllowlist = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6g);
        this.mVrSharingNotificationReceiver = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5i);
        this._UL_mInjectionContext = new C0Tp(interfaceC04240eO, 0);
        this.mForegroundService = foregroundServiceInterface;
        this.mIsWwwSignalingEnabled = C08530qc.A0P(this.mDeviceConfigClient).A0G("oculus_casting:enable_www_signaling");
        C08520qb.A17(this);
        this.mCastAnalytics = new CastAnalytics(C08520qb.A0b(this.mEventManager));
        SurfaceBroadcast.kUsePresetStabilization = false;
        SurfaceBroadcast.kUseCaptureVideoSettings = C08530qc.A0P(this.mDeviceConfigClient).A0G("oculus_casting:capture_settings_section");
    }

    public static void A0C(OVRMediaServiceManager oVRMediaServiceManager) {
        CastDataChannelManager castDataChannelManager = A00(oVRMediaServiceManager).mCastDataChannelManager;
        if (castDataChannelManager == null || castDataChannelManager.mVRCameraModeSwitcher == null || A0R(oVRMediaServiceManager)) {
            return;
        }
        Context contextA0A = C08520qb.A0A(oVRMediaServiceManager.mContext);
        CastDataChannelManager castDataChannelManager2 = A00(oVRMediaServiceManager).mCastDataChannelManager;
        VRCameraModeSwitcher vRCameraModeSwitcher = castDataChannelManager2 != null ? castDataChannelManager2.mVRCameraModeSwitcher : null;
        CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.Builder builder = new CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.Builder();
        CastDataChannelProtocol.VRCameraMode vRCameraMode = vRCameraModeSwitcher.mCurrentMode;
        if (vRCameraMode == null) {
            throw null;
        }
        int i = builder.bitField0_ | 1;
        builder.bitField0_ = i;
        builder.mode_ = vRCameraMode;
        CastDataChannelProtocol.VRCamUpdateCurrentModeRequest vRCamUpdateCurrentModeRequest = new CastDataChannelProtocol.VRCamUpdateCurrentModeRequest(builder);
        boolean zA1a = C08520qb.A1a(i);
        vRCamUpdateCurrentModeRequest.mode_ = vRCameraMode;
        vRCamUpdateCurrentModeRequest.bitField0_ = zA1a ? 1 : 0;
        if (!vRCamUpdateCurrentModeRequest.A4N()) {
            throw new C1YE();
        }
        byte[] bArrA8c = vRCamUpdateCurrentModeRequest.A8c();
        Intent intentA07 = C08530qc.A07("com.oculus.vrcamera_metadata_change");
        intentA07.setPackage(oVRMediaServiceManager.mPackageName);
        intentA07.putExtra("vrcamera_metadata", bArrA8c);
        intentA07.putExtra("vrcamera_method_id", 30007);
        contextA0A.sendBroadcast(intentA07);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x005b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0D(com.oculus.horizon.service_media.OVRMediaServiceManager r3) {
        /*
            com.oculus.horizon.platformplugin.PlatformPluginManager r0 = kotlin.C08530qc.A0U(r3)
            boolean r0 = r0.A07(r3)
            if (r0 == 0) goto L5f
            java.lang.String r0 = "com.oculus.livestreaming_status_change"
            android.content.Intent r2 = kotlin.C08530qc.A07(r0)
            android.os.Bundle r0 = r3.A0U()
            r2.putExtras(r0)
            java.lang.String r0 = r3.mPackageName
            r2.setPackage(r0)
            X.0eN<android.content.Context> r0 = r3.mContext
            android.content.Context r0 = kotlin.C08520qb.A0A(r0)
            r0.sendBroadcast(r2)
            java.lang.String r0 = "com.oculus.systemux"
            r2.setPackage(r0)
            X.0eN<android.content.Context> r0 = r3.mContext
            android.content.Context r0 = kotlin.C08520qb.A0A(r0)
            r0.sendBroadcast(r2)
            java.lang.String r0 = r3.mPackageName
            java.lang.String r1 = "com.oculus.vrshell"
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L49
            r2.setPackage(r1)
            X.0eN<android.content.Context> r0 = r3.mContext
            android.content.Context r0 = kotlin.C08520qb.A0A(r0)
            r0.sendBroadcast(r2)
        L49:
            A0G(r3)
            com.oculus.horizon.service_media.AbstractLiveStreamingManager r2 = r3.mLivestreamingManager
            if (r2 == 0) goto L5b
            com.oculus.horizon.service_media.AbstractLiveStreamingManager$StreamingType r1 = r2.mStreamingType
            com.oculus.horizon.service_media.AbstractLiveStreamingManager$StreamingType r0 = com.oculus.horizon.service_media.AbstractLiveStreamingManager.StreamingType.CAST
            if (r1 != r0) goto L5b
            boolean r1 = r2.mIsLivestreaming
            r0 = 1
            if (r1 != 0) goto L5c
        L5b:
            r0 = 0
        L5c:
            A0L(r3, r0)
        L5f:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service_media.OVRMediaServiceManager.A0D(com.oculus.horizon.service_media.OVRMediaServiceManager):void");
    }

    public static void A0K(OVRMediaServiceManager oVRMediaServiceManager, String str, int i) {
        if (C08530qc.A0U(oVRMediaServiceManager).A07(oVRMediaServiceManager)) {
            Context contextA0A = C08520qb.A0A(oVRMediaServiceManager.mContext);
            byte[] bArrDecode = Base64.decode(str, 0);
            Intent intentA07 = C08530qc.A07("com.oculus.vrcamera_metadata_change");
            intentA07.setPackage(oVRMediaServiceManager.mPackageName);
            intentA07.putExtra("vrcamera_metadata", bArrDecode);
            intentA07.putExtra("vrcamera_method_id", i);
            contextA0A.sendBroadcast(intentA07);
        }
    }

    public static void A0L(OVRMediaServiceManager oVRMediaServiceManager, boolean z) {
        if (!C08530qc.A0U(oVRMediaServiceManager).A07(oVRMediaServiceManager) || A0R(oVRMediaServiceManager)) {
            return;
        }
        Intent intentA07 = C08530qc.A07("com.oculus.vrcamera_casting_status_change");
        intentA07.setPackage(oVRMediaServiceManager.mPackageName);
        intentA07.putExtra("status", z);
        VRCameraAppAllowlist vRCameraAppAllowlist = oVRMediaServiceManager.mVRCameraAppAllowlist.get();
        if (vRCameraAppAllowlist.mAllowlist.contains(oVRMediaServiceManager.mPackageName) || C08530qc.A0P(oVRMediaServiceManager.mDeviceConfigClient).A0G("oculus_casting:vr_camera_ignore_allowlist")) {
            intentA07.putExtra("vr_camera_allowed", true);
        }
        C08520qb.A0A(oVRMediaServiceManager.mContext).sendBroadcast(intentA07);
    }

    public final Bundle A0T() {
        A0F(this);
        A0c();
        Bundle bundleA06 = AnonymousClass000.A06();
        if (TextUtils.isEmpty(this.mPackageName)) {
            bundleA06.putBoolean(OVRMediaServiceContract.BROADCAST_CAPTURE_ABUSE_STATUS, false);
        } else if (this.mWebRTCCapture.get().A00(null, this.mPackageName, false)) {
            String strA03 = C08540qd.A0R(this).A03(null, this.mPackageName);
            boolean z = strA03 != null;
            bundleA06.putBoolean(OVRMediaServiceContract.BROADCAST_CAPTURE_ABUSE_STATUS, z);
            if (z) {
                bundleA06.putString("recording_uuid", strA03);
                return bundleA06;
            }
        }
        return bundleA06;
    }

    public final Bundle A0X(String str) {
        JSONObject jSONObject;
        boolean zA07;
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString(OVRMediaServiceContract.ABUSE_REPORT_PACKAGE_NAME, this.mPackageName);
        if (TextUtils.isEmpty(this.mPackageName)) {
            zA07 = false;
        } else {
            AbuseAVCapture abuseAVCaptureA0R = C08540qd.A0R(this);
            synchronized (abuseAVCaptureA0R.mLock) {
                jSONObject = abuseAVCaptureA0R.mAbuseReportParams;
            }
            if (jSONObject != null) {
                C0Qr.A0C(jSONObject.toString(), TAG, "Stopping the report flow with abuseReportParams=[%s]");
                bundleA06.putString(OVRMediaServiceContract.KEY_ABUSE_REPORT_PARAMS, jSONObject.toString());
            }
            zA07 = C08540qd.A0R(this).A07(AbuseAVCapture.StopSource.USER, this.mPackageName, str);
        }
        bundleA06.putBoolean(OVRMediaServiceContract.BROADCAST_CAPTURE_ABUSE_STATUS, zA07);
        return bundleA06;
    }

    public final Bundle A0Y(JSONObject jSONObject) {
        A0F(this);
        A0c();
        Bundle bundleA06 = AnonymousClass000.A06();
        if (TextUtils.isEmpty(this.mPackageName)) {
            bundleA06.putBoolean(OVRMediaServiceContract.BROADCAST_CAPTURE_ABUSE_STATUS, false);
        } else if (this.mWebRTCCapture.get().A00(null, this.mPackageName, false)) {
            String strA03 = C08540qd.A0R(this).A03(jSONObject, this.mPackageName);
            boolean z = strA03 != null;
            bundleA06.putBoolean(OVRMediaServiceContract.BROADCAST_CAPTURE_ABUSE_STATUS, z);
            if (z) {
                C08540qd.A0R(this).A04(this.mPackageName);
                bundleA06.putString("recording_uuid", strA03);
                return bundleA06;
            }
        }
        return bundleA06;
    }

    public final void A0k(CastStopSource castStopSource) {
        String strA02 = A02(this);
        if (this.mIsWwwSignalingEnabled) {
            A00(this).A00(castStopSource);
            return;
        }
        A01(this).A02(castStopSource);
        if (this.mIsDataChannelEnabled.get()) {
            if (!A0S(this)) {
                C0Qr.A0D(TAG, "sendJsonData is called in none cast streaming type");
                return;
            }
            String string = new com.oculus.horizon.cast.Message(Message.Type.STOP, strA02, castStopSource.getName()).A01().toString();
            this.mPlatformPluginManager.get();
            PlatformPluginManager.nativeSendToJsonDataChannel(string);
        }
    }

    public final void A0n(boolean z) throws JSONException {
        CastHTTPServerManager.CastServerType castServerType;
        if (C08530qc.A0X(this).A03() && C08530qc.A0X(this).A01() == FileCapture.Mode.CAPTURE_TO_DISK) {
            C08530qc.A0W(C08530qc.A0X(this)).A06(Boolean.valueOf(z));
            return;
        }
        if (this.mIsWwwSignalingEnabled) {
            CastServerManager castServerManagerA00 = A00(this);
            if (castServerManagerA00.mCastDataChannelManager != null) {
                castServerManagerA00.mCastDataChannelManager.A7W(DataChannelProtocol.Ids.SYSTEM_MIC_MUTE_STATUS_CHANGED, CastDataChannelManager.A00(ImmutableMap.A01("hmd_system_mic_muted", Boolean.valueOf(z))));
                return;
            }
            return;
        }
        CastHTTPServerManager castHTTPServerManagerA01 = A01(this);
        synchronized (castHTTPServerManagerA01) {
            CastHTTPServerBase castHTTPServerBase = castHTTPServerManagerA01.mCastHTTPServer;
            castServerType = castHTTPServerBase == null ? null : castHTTPServerBase instanceof CastHTTPServerForWeb ? CastHTTPServerManager.CastServerType.WEB : CastHTTPServerManager.CastServerType.MOBILE_DEVICE;
        }
        if (castServerType == CastHTTPServerManager.CastServerType.WEB && this.mIsTwilightDataChannelReady.get()) {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            JSONObject jSONObjectA052 = AnonymousClass001.A05();
            try {
                jSONObjectA052.put("hmd_system_mic_muted", z);
                jSONObjectA052.put("casting_to_web_with_mic_mc", true);
                jSONObjectA05.put("id", DataChannelProtocol.Ids.SYSTEM_MIC_MUTE_STATUS_CHANGED);
                jSONObjectA05.put("payload", jSONObjectA052);
            } catch (JSONException e) {
                C0Qr.A0N(TAG, "failed to create json object %s", e, toString());
            }
            this.mPlatformPluginManager.get();
            PlatformPluginManager.nativeSendToJsonDataChannel(jSONObjectA05.toString());
            CastHTTPServerManager castHTTPServerManagerA012 = A01(this);
            synchronized (castHTTPServerManagerA012) {
                CastHTTPServerBase castHTTPServerBase2 = castHTTPServerManagerA012.mCastHTTPServer;
                if (castHTTPServerBase2 != null && (castHTTPServerBase2 instanceof CastHTTPServerForWeb)) {
                    CastHTTPServerForWeb castHTTPServerForWeb = (CastHTTPServerForWeb) castHTTPServerBase2;
                    synchronized (castHTTPServerForWeb.mLock) {
                        CastAnalytics castAnalytics = castHTTPServerForWeb.mCastAnalytics;
                        String str = castHTTPServerForWeb.mSessionId;
                        Boolean boolValueOf = Boolean.valueOf(z);
                        synchronized (castAnalytics) {
                            if (str == null) {
                                str = "";
                            }
                            EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(castAnalytics);
                            funnelDataImplA0d.mPersistableBundle.putString(CastAnalytics.KEY_SERVER_SESSION_ID, str);
                            funnelDataImplA0d.mPersistableBundle.putString("system_mic_muted", String.valueOf(boolValueOf));
                            castAnalytics.mEventManager.A7E(funnelDataImplA0d, FunnelContract.CAST_TO_BROWSER_SERVER_SESSION_FUNNEL_NAME, CastAnalytics.ACTION_SYSTEM_MIC_MUTE, str);
                        }
                    }
                }
            }
        }
    }

    @Override // com.oculus.horizon.media_session.MediaSessionCallback
    public final void A5Y() {
        A0d();
    }
}
