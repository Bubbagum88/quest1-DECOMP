package com.oculus.horizon.cast.httpserver;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.util.Pair;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.cast.CastStartSource;
import com.oculus.horizon.cast.CastStopSource;
import com.oculus.horizon.cast.VideoSpec;
import com.oculus.metacam.localhttpsignaling.LocalHttpSignalingTransport$castHTTPServerManager$1;
import java.io.IOException;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CastHTTPServerManager {
    public static final String TAG = "CastHTTPServerManager";
    public final CastAnalytics mCastAnalytics;

    @Nullable
    public CastHTTPServerBase mCastHTTPServer;
    public final Context mContext;
    public final LocalHttpSignalingTransport$castHTTPServerManager$1 mDebugMode;
    public Handler mEventHandler;

    public enum CastServerType {
        MOBILE_DEVICE,
        WEB
    }

    /* renamed from: com.oculus.horizon.cast.httpserver.CastHTTPServerManager$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$cast$httpserver$CastHTTPServerManager$CastServerType;

        static {
            int[] iArr = new int[CastServerType.values().length];
            $SwitchMap$com$oculus$horizon$cast$httpserver$CastHTTPServerManager$CastServerType = iArr;
            try {
                iArr[CastServerType.MOBILE_DEVICE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CastServerType.WEB.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    @SuppressLint({"EqualsWithoutHashCode"})
    public static class StartCastParams {
        public final boolean enableDataChannel;
        public final boolean enableMicrophone;
        public final String endpoint;
        public final String sessionId;
        public final VideoSpec spec;

        public StartCastParams(String str, String str2, VideoSpec videoSpec, boolean z, boolean z2) {
            this.endpoint = str;
            this.sessionId = str2;
            this.spec = videoSpec;
            this.enableDataChannel = z;
            this.enableMicrophone = z2;
        }

        public boolean equals(@Nullable Object obj) {
            if (obj == null) {
                return false;
            }
            StartCastParams startCastParams = (StartCastParams) obj;
            return this.endpoint.equals(startCastParams.endpoint) && this.sessionId.equals(startCastParams.sessionId) && this.spec.equals(startCastParams.spec) && this.enableDataChannel == startCastParams.enableDataChannel && this.enableMicrophone == startCastParams.enableMicrophone;
        }
    }

    public CastHTTPServerManager(Context context, Handler handler, CastAnalytics castAnalytics, LocalHttpSignalingTransport$castHTTPServerManager$1 localHttpSignalingTransport$castHTTPServerManager$1) {
        this.mContext = context;
        this.mEventHandler = handler;
        this.mCastAnalytics = castAnalytics;
        this.mDebugMode = localHttpSignalingTransport$castHTTPServerManager$1;
    }

    public synchronized void sendAppInfo(String str, String str2, boolean z, boolean z2) {
        CastHTTPServerBase castHTTPServerBase = this.mCastHTTPServer;
        if (castHTTPServerBase == null) {
            return;
        }
        if (!(castHTTPServerBase instanceof CastHTTPServerForMobileDevice)) {
            BLog.e(TAG, "sendAppInfo error: not a CastHTTPServer for mobile");
        } else {
            ((CastHTTPServerForMobileDevice) castHTTPServerBase).sendAppInfo(str, str2, z, z2);
        }
    }

    public synchronized Pair<String, String> startServer(CastServerType castServerType, @Nullable Intent intent, CastStartSource castStartSource, int i) {
        stopServer(CastStopSource.NEW_START);
        int i2 = AnonymousClass1.$SwitchMap$com$oculus$horizon$cast$httpserver$CastHTTPServerManager$CastServerType[castServerType.ordinal()];
        if (i2 != 1) {
            if (i2 == 2) {
                CastHTTPServerForWeb castHTTPServerForWeb = new CastHTTPServerForWeb(this.mContext, this.mCastAnalytics, this.mDebugMode, this.mEventHandler, i);
                this.mCastHTTPServer = castHTTPServerForWeb;
                try {
                    return castHTTPServerForWeb.start(intent, castStartSource);
                } catch (IOException e) {
                    BLog.e(TAG, e, "failed to start cast server");
                }
            } else {
                BLog.e(TAG, "invalid cast server type to start");
            }
            return Pair.create("", "");
        }
        CastHTTPServerForMobileDevice castHTTPServerForMobileDevice = new CastHTTPServerForMobileDevice(this.mContext, this.mCastAnalytics, this.mDebugMode, this.mEventHandler, i);
        this.mCastHTTPServer = castHTTPServerForMobileDevice;
        return castHTTPServerForMobileDevice.start(intent, castStartSource);
    }

    public synchronized void stopServer(CastStopSource castStopSource) {
        CastHTTPServerBase castHTTPServerBase = this.mCastHTTPServer;
        if (castHTTPServerBase != null) {
            castHTTPServerBase.stop(castStopSource);
            this.mCastHTTPServer = null;
        }
    }
}
