package com.oculus.horizon.cast.httpserver;

import android.content.Context;
import android.os.Handler;
import com.oculus.debug.interfaces.IDebugMode;
import com.oculus.horizon.cast.CastStopSource;
import com.oculus.horizon.cast.Message;
import com.oculus.horizon.cast.httpserver.CastWebSocket;
import com.oculus.horizon.logging.contract.FunnelContract;
import com.oculus.logging.utils.EventManagerImpl;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import kotlin.C08520qb;
import kotlin.C1Zx;

/* loaded from: classes2.dex */
public class CastHTTPServerForMobileDevice extends CastHTTPServerBase implements CastWebSocket.SocketMessageListener {
    public static final String INTENT_KEY_CAST_CUSTOM_VIDEO_SPEC_FLAG = "cast_custom_video_spec";
    public static final String INTENT_KEY_CAST_SERVER_ERROR = "cast_server_error";
    public static final String INTENT_KEY_CAST_SERVER_URL = "cast_server_url";
    public static final String INTENT_KEY_CAST_SESSION_ID = "cast_session_id";
    public static final String KEY_RESULT_RECEIVER = "RESULT_RECEIVER";
    public static final String TAG = "CastHTTPServerForMobileDevice";
    public static final int WEBSOCKET_ANSWER_TIMEOUT = 6;
    public String mAnswerJSONString;
    public final AtomicBoolean mEnableSendAppInfo;
    public final AtomicBoolean mIsDataChannelEnabled;
    public final AtomicBoolean mIsTwilightDataChannelReady;
    public boolean mIsVRCameraAvailable;

    @Nullable
    public CountDownLatch mOfferAnswerFence;
    public String mOfferJSONString;

    @Nullable
    public C1Zx mSocket;

    /* renamed from: com.oculus.horizon.cast.httpserver.CastHTTPServerForMobileDevice$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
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

    @Override // com.oculus.horizon.cast.httpserver.CastWebSocket.SocketMessageListener
    public final void A5I(String str, String str2) throws InterruptedException {
        synchronized (this.mLock) {
            CastAnalytics castAnalytics = this.mCastAnalytics;
            String str3 = this.mSessionId;
            String str4 = str;
            synchronized (castAnalytics) {
                if (str3 == null) {
                    str3 = "";
                }
                EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(castAnalytics);
                funnelDataImplA0d.mPersistableBundle.putString(CastAnalytics.KEY_SERVER_SESSION_ID, str3);
                if (str == null) {
                    str4 = "";
                }
                funnelDataImplA0d.mPersistableBundle.putString(CastAnalytics.KEY_CLIENT_SESSION_ID, str4);
                if (str2 == null) {
                    str2 = "";
                }
                funnelDataImplA0d.mPersistableBundle.putString("error", str2);
                castAnalytics.mEventManager.A7E(funnelDataImplA0d, FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME, "received_client_error", str3);
            }
        }
        if (A0A(str)) {
            A08(CastStopSource.CLIENT_ERROR);
        }
    }

    @Override // com.oculus.horizon.cast.httpserver.CastWebSocket.SocketMessageListener
    public final void A5t(String str) throws InterruptedException {
        synchronized (this.mLock) {
            CastAnalytics castAnalytics = this.mCastAnalytics;
            String str2 = this.mSessionId;
            String str3 = str;
            synchronized (castAnalytics) {
                if (str2 == null) {
                    str2 = "";
                }
                EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(castAnalytics);
                funnelDataImplA0d.mPersistableBundle.putString(CastAnalytics.KEY_SERVER_SESSION_ID, str2);
                if (str == null) {
                    str3 = "";
                }
                funnelDataImplA0d.mPersistableBundle.putString(CastAnalytics.KEY_CLIENT_SESSION_ID, str3);
                castAnalytics.mEventManager.A7E(funnelDataImplA0d, FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME, CastAnalytics.ACTION_RECEIVED_STOP_CAST_REQUEST, str2);
            }
            if (A0A(str)) {
                A08(CastStopSource.TWILIGHT);
            }
        }
    }

    public CastHTTPServerForMobileDevice(Context context, Handler handler, IDebugMode iDebugMode, CastAnalytics castAnalytics) {
        super(context, handler, iDebugMode, castAnalytics);
        this.mEnableSendAppInfo = new AtomicBoolean(false);
        this.mIsDataChannelEnabled = new AtomicBoolean(false);
        this.mIsTwilightDataChannelReady = new AtomicBoolean(false);
        this.mIsVRCameraAvailable = false;
    }
}
