package com.oculus.horizon.cast.httpserver;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.debug.interfaces.IDebugMode;
import com.oculus.horizon.cast.CastStopSource;
import com.oculus.horizon.cast.Message;
import com.oculus.horizon.cast.VideoSpec;
import javax.annotation.Nullable;
import kotlin.C0Qr;
import kotlin.C1Zy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CastHTTPServerManager {
    public static final int CAST_EVENT_MESSAGE_ID_ERROR = 3;
    public static final int CAST_EVENT_MESSAGE_ID_START = 1;
    public static final int CAST_EVENT_MESSAGE_ID_STOP = 2;
    public static final String TAG = "CastHTTPServerManager";
    public final CastAnalytics mCastAnalytics;

    @Nullable
    public CastHTTPServerBase mCastHTTPServer;
    public final Context mContext;
    public final IDebugMode mDebugMode;
    public Handler mEventHandler;

    public enum CastServerType {
        MOBILE_DEVICE,
        WEB
    }

    /* JADX WARN: Code restructure failed: missing block: B:121:0x00ca, code lost:
    
        r1 = th;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized android.util.Pair A00(android.content.Intent r14, @javax.annotation.Nullable com.oculus.horizon.cast.CastStartSource r15, com.oculus.horizon.cast.httpserver.CastHTTPServerManager.CastServerType r16) {
        /*
            Method dump skipped, instructions count: 400
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.cast.httpserver.CastHTTPServerManager.A00(android.content.Intent, com.oculus.horizon.cast.CastStartSource, com.oculus.horizon.cast.httpserver.CastHTTPServerManager$CastServerType):android.util.Pair");
    }

    public final synchronized String A01() {
        String str;
        CastHTTPServerBase castHTTPServerBase = this.mCastHTTPServer;
        if (castHTTPServerBase == null) {
            str = "";
        } else {
            synchronized (castHTTPServerBase.mLock) {
                str = castHTTPServerBase.mSessionId;
            }
        }
        return str;
    }

    public final synchronized void A02(CastStopSource castStopSource) {
        CastHTTPServerBase castHTTPServerBase = this.mCastHTTPServer;
        if (castHTTPServerBase != null) {
            castHTTPServerBase.A08(castStopSource);
            this.mCastHTTPServer = null;
        }
    }

    public final synchronized void A03(String str, String str2, boolean z, boolean z2) {
        CastHTTPServerBase castHTTPServerBase = this.mCastHTTPServer;
        if (castHTTPServerBase != null) {
            if (castHTTPServerBase instanceof CastHTTPServerForMobileDevice) {
                CastHTTPServerForMobileDevice castHTTPServerForMobileDevice = (CastHTTPServerForMobileDevice) castHTTPServerBase;
                synchronized (castHTTPServerForMobileDevice.mLock) {
                    if (castHTTPServerForMobileDevice.mSocket != null && castHTTPServerForMobileDevice.mSessionId != null && castHTTPServerForMobileDevice.mEnableSendAppInfo.get() && !castHTTPServerForMobileDevice.mIsDataChannelEnabled.get()) {
                        C1Zy.A01(new Message(Message.Type.APPINFO, castHTTPServerForMobileDevice.mSessionId, str, str2, z, z2), castHTTPServerForMobileDevice);
                    }
                }
            } else {
                C0Qr.A0D(TAG, "sendAppInfo error: not a CastHTTPServer for mobile");
            }
        }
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

        public final boolean equals(@Nullable Object obj) {
            if (obj == null) {
                return false;
            }
            StartCastParams startCastParams = (StartCastParams) obj;
            return this.endpoint.equals(startCastParams.endpoint) && this.sessionId.equals(startCastParams.sessionId) && this.spec.equals(startCastParams.spec) && this.enableDataChannel == startCastParams.enableDataChannel && this.enableMicrophone == startCastParams.enableMicrophone;
        }

        public StartCastParams(VideoSpec videoSpec, String str, String str2, boolean z, boolean z2) {
            this.endpoint = str;
            this.sessionId = str2;
            this.spec = videoSpec;
            this.enableDataChannel = z;
            this.enableMicrophone = z2;
        }
    }

    public CastHTTPServerManager(Context context, Handler handler, IDebugMode iDebugMode, CastAnalytics castAnalytics) {
        this.mContext = context;
        this.mEventHandler = handler;
        this.mCastAnalytics = castAnalytics;
        this.mDebugMode = iDebugMode;
    }
}
