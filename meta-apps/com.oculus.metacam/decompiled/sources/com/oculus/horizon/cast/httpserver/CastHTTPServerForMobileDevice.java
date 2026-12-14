package com.oculus.horizon.cast.httpserver;

import android.content.Context;
import android.os.Handler;
import com.facebook.debug.log.BLog;
import com.oculus.horizon.cast.CastStopSource;
import com.oculus.horizon.cast.Message;
import com.oculus.horizon.cast.VideoSpec;
import com.oculus.horizon.cast.httpserver.CastHTTPServerManager;
import com.oculus.metacam.localhttpsignaling.LocalHttpSignalingTransport$castHTTPServerManager$1;
import fi.iki.elonen.NanoHTTPD;
import fi.iki.elonen.NanoWSD;
import java.io.IOException;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public interface CastHTTPServerForMobileDevice extends CastHTTPServerBase {
    public static final String TAG = "CastHTTPServerForMobileDevice";
    public String mAnswerJSONString;
    public final AtomicBoolean mEnableSendAppInfo;
    public final AtomicBoolean mIsDataChannelEnabled;
    public final AtomicBoolean mIsTwilightDataChannelReady;
    public boolean mIsVRCameraAvailable;

    @Nullable
    public CountDownLatch mOfferAnswerFence;
    public String mOfferJSONString;

    @Nullable
    public NanoWSD.WebSocket mSocket;

    /* renamed from: com.oculus.horizon.cast.httpserver.CastHTTPServerForMobileDevice$2, reason: invalid class name */
    public class AnonymousClass2 implements Runnable {
        public final /* synthetic */ NanoWSD.WebSocketFrame.CloseCode val$code;
        public final /* synthetic */ boolean val$initiatedByRemote;
        public final /* synthetic */ String val$reason;

        public AnonymousClass2(NanoWSD.WebSocketFrame.CloseCode closeCode, String str, boolean z) {
            this.val$code = closeCode;
            this.val$reason = str;
            this.val$initiatedByRemote = z;
        }

        @Override // java.lang.Runnable
        public void run() {
            CastHTTPServerForMobileDevice castHTTPServerForMobileDevice = CastHTTPServerForMobileDevice.this;
            synchronized (castHTTPServerForMobileDevice.mLock) {
                try {
                    NanoWSD.WebSocket webSocket = castHTTPServerForMobileDevice.mSocket;
                    if (webSocket != null) {
                        webSocket.close(this.val$code, this.val$reason, this.val$initiatedByRemote);
                        castHTTPServerForMobileDevice.mSocket = null;
                    }
                } catch (IOException e) {
                    String message = e.getMessage();
                    if (message == null) {
                        message = "Unkown IOException";
                    }
                    BLog.d(CastHTTPServerForMobileDevice.TAG, message, (Throwable) e);
                    castHTTPServerForMobileDevice.mCastAnalytics.reportCastServerError(castHTTPServerForMobileDevice.mSessionId, "IOException when closing WebSocket: " + message, null);
                }
            }
        }
    }

    default CastHTTPServerForMobileDevice(Context context, CastAnalytics castAnalytics, LocalHttpSignalingTransport$castHTTPServerManager$1 localHttpSignalingTransport$castHTTPServerManager$1, Handler handler, int i) {
        super(context, castAnalytics, localHttpSignalingTransport$castHTTPServerManager$1, handler, i);
        this.mEnableSendAppInfo = new AtomicBoolean(false);
        this.mIsDataChannelEnabled = new AtomicBoolean(false);
        this.mIsTwilightDataChannelReady = new AtomicBoolean(false);
        this.mIsVRCameraAvailable = false;
    }

    private default void closeWebSocket(NanoWSD.WebSocketFrame.CloseCode closeCode, String str, boolean z) {
        this.mEventHandler.post(new AnonymousClass2(closeCode, str, z));
    }

    default void onAnswer(String str, String str2) {
        String str3;
        Object obj = this.mLock;
        synchronized (obj) {
            if (isValid(str)) {
                try {
                    str3 = new JSONObject().put("answer_sdp", str2).put("rtc_connection_id", "").put("rtc_session_id", str).toString();
                } catch (JSONException e) {
                    this.mCastAnalytics.reportCastServerError(this.mSessionId, e.getMessage(), null);
                    BLog.e(TAG, e, "failed to create answer json object");
                    str3 = "";
                }
                synchronized (obj) {
                    this.mAnswerJSONString = str3;
                    CountDownLatch countDownLatch = this.mOfferAnswerFence;
                    if (countDownLatch != null) {
                        countDownLatch.countDown();
                    }
                    this.mCastAnalytics.reportAnswerFromClient(this.mSessionId, str, null);
                }
            }
        }
    }

    default void onClose() {
        NanoWSD.WebSocket webSocket;
        synchronized (this.mLock) {
            if (this.mIsDataChannelEnabled.get() && (webSocket = this.mSocket) != null) {
                if (webSocket.state == NanoWSD.State.OPEN) {
                    this.mEventHandler.post(new AnonymousClass2(NanoWSD.WebSocketFrame.CloseCode.NormalClosure, "WebSocket closing with data channel enabled", false));
                }
            }
        }
    }

    default void onError(String str, String str2) {
        synchronized (this.mLock) {
            this.mCastAnalytics.reportReceivedClientError(this.mSessionId, str, str2);
        }
        if (isValid(str)) {
            stop(CastStopSource.CLIENT_ERROR);
        }
    }

    default void onException(String str) {
        synchronized (this.mLock) {
            this.mCastAnalytics.reportWebSocketException(this.mSessionId, str);
            if (this.mIsDataChannelEnabled.get() && !this.mIsTwilightDataChannelReady.get()) {
                sendMessageToEventHandler(3, null);
                stop(CastStopSource.WEBSOCKET_EXCEPTION);
            }
        }
    }

    default void onStartCast(String str, VideoSpec videoSpec, boolean z, boolean z2) {
        if (isValid(str)) {
            synchronized (this.mLock) {
                String str2 = this.mSessionId;
                if (str2 == null) {
                    BLog.e(TAG, "onStartCast mSessionId is null");
                    return;
                }
                this.mCastAnalytics.reportStartCastRequestFromClient(str2, str);
                this.mIsDataChannelEnabled.set(z);
                this.mEnableSendAppInfo.set(z2);
                BLog.d(TAG, "Starting cast manager for Session ID: %s with Spec: %s", this.mSessionId, videoSpec.toString());
                sendMessageToEventHandler(1, new CastHTTPServerManager.StartCastParams(this.LOCALHOST, this.mSessionId, videoSpec, z, false));
            }
        }
    }

    default void onStopCast(String str) {
        synchronized (this.mLock) {
            this.mCastAnalytics.reportStopCastRequestFromClient(this.mSessionId, str);
            if (isValid(str)) {
                stop(CastStopSource.TWILIGHT);
            }
        }
    }

    @Override // com.oculus.horizon.cast.httpserver.CastHTTPServerBase, fi.iki.elonen.NanoWSD
    default NanoWSD.WebSocket openWebSocket(NanoHTTPD.HTTPSession hTTPSession) {
        NanoWSD.WebSocket webSocket;
        synchronized (this.mLock) {
            CastWebSocket castWebSocket = new CastWebSocket(this, hTTPSession);
            this.mSocket = castWebSocket;
            BLog.d(TAG, "openWebSocket: %s", castWebSocket);
            webSocket = this.mSocket;
        }
        return webSocket;
    }

    default void sendAppInfo(String str, String str2, boolean z, boolean z2) {
        synchronized (this.mLock) {
            if (this.mSocket != null && this.mSessionId != null && this.mEnableSendAppInfo.get() && !this.mIsDataChannelEnabled.get()) {
                String jSONObject = new Message(this.mSessionId, Message.Type.APPINFO, str, str2, z, z2).toJSON().toString();
                BLog.d(TAG, "App info sent over web socket");
                sendWebSocketMessage(jSONObject);
            }
        }
    }

    private default void sendWebSocketMessage(final String str) {
        this.mEventHandler.post(new Runnable() { // from class: com.oculus.horizon.cast.httpserver.CastHTTPServerForMobileDevice.1
            @Override // java.lang.Runnable
            public void run() {
                CastHTTPServerForMobileDevice castHTTPServerForMobileDevice = CastHTTPServerForMobileDevice.this;
                synchronized (castHTTPServerForMobileDevice.mLock) {
                    try {
                        NanoWSD.WebSocket webSocket = castHTTPServerForMobileDevice.mSocket;
                        if (webSocket != null) {
                            String str2 = str;
                            NanoWSD.WebSocketFrame webSocketFrame = new NanoWSD.WebSocketFrame(NanoWSD.WebSocketFrame.OpCode.Text, true);
                            webSocketFrame.setMaskingKey(null);
                            webSocketFrame.payload = str2.getBytes(NanoWSD.WebSocketFrame.TEXT_CHARSET);
                            webSocketFrame._payloadLength = str2.length();
                            webSocketFrame._payloadString = str2;
                            webSocket.sendFrame(webSocketFrame);
                        }
                    } catch (IOException e) {
                        BLog.e(CastHTTPServerForMobileDevice.TAG, e, "Failed to send message");
                        castHTTPServerForMobileDevice.mCastAnalytics.reportCastServerError(castHTTPServerForMobileDevice.mSessionId, e.getMessage(), null);
                    }
                }
            }
        });
    }

    @Override // fi.iki.elonen.NanoWSD
    default NanoHTTPD.Response serveHttp(NanoHTTPD.HTTPSession hTTPSession) {
        CastAnalytics castAnalytics;
        CountDownLatch countDownLatch;
        NanoHTTPD.Response newFixedLengthResponse;
        String str = hTTPSession.uri;
        String str2 = TAG;
        BLog.d(str2, "serve request: %s", str);
        if (str.equals("/rtc/connections")) {
            String offerFromSessionParams = CastHTTPServerBase.getOfferFromSessionParams(hTTPSession);
            try {
                try {
                    try {
                        BLog.d(str2, "Offer received in phone casting");
                        if (offerFromSessionParams != null) {
                            Object obj = this.mLock;
                            synchronized (obj) {
                                this.mOfferJSONString = offerFromSessionParams;
                                sendWebSocketMessage(new Message(this.mSessionId, Message.Type.OFFER, offerFromSessionParams).toJSON().toString());
                                castAnalytics = this.mCastAnalytics;
                                castAnalytics.reportOfferSentToClient(this.mSessionId, null);
                                this.mAnswerJSONString = "";
                                countDownLatch = new CountDownLatch(1);
                                this.mOfferAnswerFence = countDownLatch;
                            }
                            if (countDownLatch.await(6L, TimeUnit.SECONDS)) {
                                synchronized (obj) {
                                    castAnalytics.reportCastHandshakeCompleted(this.mSessionId, null);
                                    this.mStartTimeMs = System.currentTimeMillis();
                                    newFixedLengthResponse = NanoHTTPD.newFixedLengthResponse(NanoHTTPD.Response.Status.OK, "text/plain", this.mAnswerJSONString);
                                }
                                synchronized (obj) {
                                    this.mOfferAnswerFence = null;
                                }
                                return newFixedLengthResponse;
                            }
                            synchronized (obj) {
                                String str3 = this.mSessionId;
                                if (str3 != null) {
                                    castAnalytics.reportAnswerTimeout(str3, "Failed to wait for peer answer on server (timeout)", null);
                                    BLog.e(str2, "Failed to wait for peer answer on server (timeout)");
                                }
                            }
                            synchronized (obj) {
                                this.mOfferAnswerFence = null;
                            }
                        } else {
                            throw new IOException("invalid session state");
                        }
                    } catch (IOException e) {
                        this.mCastAnalytics.reportCastServerError(this.mSessionId, e.getMessage(), null);
                        BLog.e(str2, e, "Failed to send on websocket");
                        synchronized (this.mLock) {
                            this.mOfferAnswerFence = null;
                        }
                    }
                } catch (InterruptedException e2) {
                    this.mCastAnalytics.reportCastServerError(this.mSessionId, e2.getMessage(), null);
                    BLog.e(str2, e2, "Failed to wait for peer answer on server");
                    synchronized (this.mLock) {
                        this.mOfferAnswerFence = null;
                    }
                }
            } catch (Throwable th) {
                synchronized (this.mLock) {
                    this.mOfferAnswerFence = null;
                    throw th;
                }
            }
        }
        return CastHTTPServerBase.ERROR_RESPONSE;
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x004e, code lost:
    
        if (r6 == null) goto L19;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    default android.util.Pair<java.lang.String, java.lang.String> start(@javax.annotation.Nullable android.content.Intent r13, com.oculus.horizon.cast.CastStartSource r14) {
        /*
            r12 = this;
            java.lang.String r9 = "cast_session_id"
            java.lang.String r11 = "cast_server_url"
            java.lang.String r8 = "cast_custom_video_spec"
            java.lang.String r7 = "cast_server_error"
            java.lang.String r1 = "RESULT_RECEIVER"
            java.lang.String r0 = ""
            android.util.Pair r10 = android.util.Pair.create(r0, r0)
            r6 = 0
            r5 = 0
            r4 = 1
            android.util.Pair r10 = r12.start(r14, r6)     // Catch: java.io.IOException -> L2d java.lang.Throwable -> L68
            if (r13 == 0) goto L67
            android.os.Bundle r0 = r13.getExtras()
            if (r0 == 0) goto L67
            android.os.Parcelable r2 = r0.getParcelable(r1)
            android.os.ResultReceiver r2 = (android.os.ResultReceiver) r2
            if (r2 == 0) goto L67
            android.os.Bundle r1 = new android.os.Bundle
            r1.<init>()
            goto L50
        L2d:
            r3 = move-exception
            java.lang.String r6 = r3.getMessage()     // Catch: java.lang.Throwable -> L68
            java.lang.String r2 = com.oculus.horizon.cast.httpserver.CastHTTPServerForMobileDevice.TAG     // Catch: java.lang.Throwable -> L68
            java.lang.String r0 = "failed to start cast server"
            com.facebook.debug.log.BLog.e(r2, r3, r0)     // Catch: java.lang.Throwable -> L68
            if (r13 == 0) goto L67
            android.os.Bundle r0 = r13.getExtras()
            if (r0 == 0) goto L67
            android.os.Parcelable r2 = r0.getParcelable(r1)
            android.os.ResultReceiver r2 = (android.os.ResultReceiver) r2
            if (r2 == 0) goto L67
            android.os.Bundle r1 = new android.os.Bundle
            r1.<init>()
            if (r6 != 0) goto L5e
        L50:
            java.lang.Object r0 = r10.first
            java.lang.String r0 = (java.lang.String) r0
            r1.putString(r11, r0)
            java.lang.Object r0 = r10.second
            java.lang.String r0 = (java.lang.String) r0
            r1.putString(r9, r0)
        L5e:
            r1.putString(r7, r6)
            r1.putBoolean(r8, r4)
            r2.send(r5, r1)
        L67:
            return r10
        L68:
            r3 = move-exception
            if (r13 == 0) goto L97
            android.os.Bundle r0 = r13.getExtras()
            if (r0 == 0) goto L97
            android.os.Parcelable r2 = r0.getParcelable(r1)
            android.os.ResultReceiver r2 = (android.os.ResultReceiver) r2
            if (r2 == 0) goto L97
            android.os.Bundle r1 = new android.os.Bundle
            r1.<init>()
            if (r6 != 0) goto L8e
            java.lang.Object r0 = r10.first
            java.lang.String r0 = (java.lang.String) r0
            r1.putString(r11, r0)
            java.lang.Object r0 = r10.second
            java.lang.String r0 = (java.lang.String) r0
            r1.putString(r9, r0)
        L8e:
            r1.putString(r7, r6)
            r1.putBoolean(r8, r4)
            r2.send(r5, r1)
        L97:
            throw r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.cast.httpserver.CastHTTPServerForMobileDevice.start(android.content.Intent, com.oculus.horizon.cast.CastStartSource):android.util.Pair");
    }

    @Override // com.oculus.horizon.cast.httpserver.CastHTTPServerBase
    default void stop(CastStopSource castStopSource) {
        synchronized (this.mLock) {
            String str = this.mSessionId;
            if (str == null) {
                BLog.d(TAG, "Casting not start, ignoring the stop command");
                return;
            }
            if (this.mSocket != null && CastStopSource.TWILIGHT != castStopSource && CastStopSource.CLIENT_ERROR != castStopSource) {
                Message message = new Message(str, Message.Type.STOP, castStopSource.getName());
                if (!this.mIsDataChannelEnabled.get()) {
                    sendWebSocketMessage(message.toJSON().toString());
                }
            }
            stop(castStopSource.getName());
            this.mIsTwilightDataChannelReady.set(false);
        }
    }
}
