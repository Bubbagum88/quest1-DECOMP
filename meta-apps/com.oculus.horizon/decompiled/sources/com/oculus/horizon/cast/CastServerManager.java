package com.oculus.horizon.cast;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.cast.CastDataChannelManager;
import com.oculus.horizon.cast.CastWwwSignaling;
import com.oculus.horizon.cast.Message;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC06560ly;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CastServerManager {
    public static final VideoSpec CAST_WWW_DEFAULT_VIDEO_SPEC = new VideoSpec(1024, 1024, 10);
    public static final String TAG = "CastServerManager";
    public static final String WIFI_NOT_CONNECTED_ERR = "Wifi is not connected";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public String mAllowedAnswerer;

    @Nullable
    public CastSessionAnalytics mCastAnalytics;

    @Nullable
    public CastClientType mCastClientType;

    @Nullable
    public CastDataChannelManager mCastDataChannelManager;

    @Nullable
    public CastErrorCallback mCastErrorCallback;
    public final InterfaceC04230eN<CastSessionAnalyticsProvider> mCastSessionAnalyticsProvider;

    @Nullable
    public CastStartSource mCastStartSource;
    public final InterfaceC04230eN<CastWwwSignaling> mCastWwwSignaling;
    public final Context mContext;
    public CastDataChannelManager.DataChannelHandlerDependencies mDataChannelHandlerDependencies;
    public boolean mIsVRCameraAvailable;
    public volatile String mSessionId = "";
    public final ShutdownBroadcastReceiver mShutdownReceiver;

    @Nullable
    public StopCastCallback mStopCastCallback;

    /* renamed from: com.oculus.horizon.cast.CastServerManager$1, reason: invalid class name */
    public class AnonymousClass1 implements CastWwwSignaling.WaitAnswererReadyCallback {
        public final /* synthetic */ CastServerManager this$0;
        public final /* synthetic */ StartCastCallback val$startCastCallback;

        public AnonymousClass1(StartCastCallback startCastCallback, CastServerManager castServerManager) {
            this.this$0 = castServerManager;
            this.val$startCastCallback = startCastCallback;
        }
    }

    public enum CastClientType {
        MOBILE_DEVICE,
        BROWSER
    }

    public interface CastErrorCallback {
    }

    public class ShutdownBroadcastReceiver extends OculusPublicBroadcastReceiver {
        /* JADX WARN: Illegal instructions before constructor call */
        public ShutdownBroadcastReceiver() {
            String[] strArrA1b = C08540qd.A1b();
            strArrA1b[0] = "android.intent.action.ACTION_SHUTDOWN";
            strArrA1b[1] = "android.intent.action.BATTERY_LOW";
            super(strArrA1b);
        }

        @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
            CastSessionAnalytics castSessionAnalytics;
            String action = intent.getAction();
            if ("android.intent.action.ACTION_SHUTDOWN".equals(action)) {
                CastSessionAnalytics castSessionAnalytics2 = CastServerManager.this.mCastAnalytics;
                if (castSessionAnalytics2 != null) {
                    castSessionAnalytics2.A01("shutdown");
                }
                CastServerManager.this.A00(CastStopSource.HMD);
                return;
            }
            if (!"android.intent.action.BATTERY_LOW".equals(action) || (castSessionAnalytics = CastServerManager.this.mCastAnalytics) == null) {
                return;
            }
            castSessionAnalytics.A01("battery low");
        }
    }

    public interface StartCastCallback {
        void A5q(String str);
    }

    public interface StopCastCallback {
    }

    /* renamed from: com.oculus.horizon.cast.CastServerManager$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$cast$Message$Type;

        static {
            int[] iArr = new int[Message.Type.values().length];
            $SwitchMap$com$oculus$horizon$cast$Message$Type = iArr;
            try {
                iArr[Message.Type.STOP.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Message.Type.ERROR.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public final void A00(CastStopSource castStopSource) {
        if (this.mSessionId.isEmpty()) {
            return;
        }
        this.mSessionId = "";
        this.mCastClientType = null;
        this.mCastWwwSignaling.get().A03();
        CastSessionAnalytics castSessionAnalytics = this.mCastAnalytics;
        if (castSessionAnalytics != null) {
            if (castStopSource == CastStopSource.WEBRTC_ERROR) {
                castSessionAnalytics.A00("Webrtc error occurred. It was likely failed due to network condition (not able to establish peer connection).");
            }
            CastSessionAnalytics castSessionAnalytics2 = this.mCastAnalytics;
            String name = castStopSource.getName();
            synchronized (castSessionAnalytics2) {
                castSessionAnalytics2.mCastingUserFlowLogger.A00("stop_cast_server", ImmutableMap.A02("stop_cast_source", name, "duration_ms", Long.valueOf(castSessionAnalytics2.mStartTimeMs != 0 ? castSessionAnalytics2.mMonotonicClock.get().now() - castSessionAnalytics2.mStartTimeMs : 0L).toString()));
                CastingUserFlowLogger castingUserFlowLogger = castSessionAnalytics2.mCastingUserFlowLogger;
                long j = castingUserFlowLogger.mUserFlowId;
                if (j != 0) {
                    castingUserFlowLogger.mUserFlowLogger.flowEndSuccess(j);
                }
            }
        }
        if (this.mCastDataChannelManager != null && castStopSource != CastStopSource.TWILIGHT && castStopSource != CastStopSource.BROWSER && castStopSource != CastStopSource.CLIENT_ERROR) {
            this.mCastDataChannelManager.A7W(-1, new Message(Message.Type.STOP, this.mSessionId, castStopSource.getName()).A01().toString());
        }
        StopCastCallback stopCastCallback = this.mStopCastCallback;
        if (stopCastCallback != null) {
            OVRMediaServiceManager.AnonymousClass8 anonymousClass8 = (OVRMediaServiceManager.AnonymousClass8) stopCastCallback;
            boolean zA0S = OVRMediaServiceManager.A0S(OVRMediaServiceManager.this);
            OVRMediaServiceManager oVRMediaServiceManager = OVRMediaServiceManager.this;
            if (!zA0S) {
                OVRMediaServiceManager.A0G(oVRMediaServiceManager);
                return;
            }
            oVRMediaServiceManager.A0V();
            OVRMediaServiceManager.this.mIsTwilightDataChannelReady.set(false);
            OVRMediaServiceManager.this.mIsDataChannelEnabled.set(false);
        }
    }

    public final void A01(String str) {
        C0Qr.A0D(TAG, str);
        CastSessionAnalytics castSessionAnalytics = this.mCastAnalytics;
        if (castSessionAnalytics != null) {
            castSessionAnalytics.A00(str);
        }
        A00(CastStopSource.HMD_ERROR);
        CastErrorCallback castErrorCallback = this.mCastErrorCallback;
        if (castErrorCallback != null) {
            OVRMediaServiceManager.AnonymousClass9 anonymousClass9 = (OVRMediaServiceManager.AnonymousClass9) castErrorCallback;
            OVRMediaServiceManager.this.A0V();
            OVRMediaServiceManager.A0B(OVRMediaServiceManager.CaptureErrorType.GENERIC, OVRMediaServiceManager.this);
        }
    }

    @Inject
    public CastServerManager(Context context, @Assisted InterfaceC04240eO interfaceC04240eO, @Assisted CastDataChannelManager.DataChannelHandlerDependencies dataChannelHandlerDependencies, @Assisted @Nullable CastErrorCallback castErrorCallback, @Assisted @Nullable StopCastCallback stopCastCallback) {
        this.mCastWwwSignaling = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A16);
        this.mCastSessionAnalyticsProvider = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A26);
        this._UL_mInjectionContext = new C0Tp(interfaceC04240eO, 0);
        this.mContext = context;
        this.mStopCastCallback = stopCastCallback;
        this.mCastErrorCallback = castErrorCallback;
        this.mDataChannelHandlerDependencies = dataChannelHandlerDependencies;
        ShutdownBroadcastReceiver shutdownBroadcastReceiver = new ShutdownBroadcastReceiver();
        this.mShutdownReceiver = shutdownBroadcastReceiver;
        shutdownBroadcastReceiver.registerReceiver(this.mContext);
        this.mIsVRCameraAvailable = false;
    }
}
