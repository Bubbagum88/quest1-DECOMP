package com.oculus.horizon.cast.httpserver;

import android.content.Context;
import android.content.Intent;
import android.os.Handler;
import android.util.Pair;
import com.facebook.acra.ErrorReporter;
import com.facebook.debug.log.BLog;
import com.oculus.horizon.cast.CastStartSource;
import com.oculus.horizon.cast.CastStopSource;
import com.oculus.horizon.cast.VideoSpec;
import com.oculus.horizon.cast.httpserver.CastHTTPServerManager;
import com.oculus.metacam.localhttpsignaling.LocalHttpSignalingTransport$castHTTPServerManager$1;
import fi.iki.elonen.NanoHTTPD;
import java.io.IOException;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class CastHTTPServerForWeb extends CastHTTPServerBase {
    public static final VideoSpec CAST_WWW_DEFAULT_VIDEO_SPEC = new VideoSpec(ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE, ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE, 10);
    public static final String TAG = "CastHTTPServerForWeb";
    public String mAnswerJSONString;
    public boolean mEnableMicrophone;

    @Nullable
    public CountDownLatch mInitialOfferFence;
    public boolean mIsVRCameraAvailable;

    @Nullable
    public CountDownLatch mOfferAnswerFence;
    public String mOfferJSONString;

    public CastHTTPServerForWeb(Context context, CastAnalytics castAnalytics, LocalHttpSignalingTransport$castHTTPServerManager$1 localHttpSignalingTransport$castHTTPServerManager$1, Handler handler, int i) {
        super(context, castAnalytics, localHttpSignalingTransport$castHTTPServerManager$1, handler, i);
        this.mIsVRCameraAvailable = false;
        this.mEnableMicrophone = false;
    }

    @Override // fi.iki.elonen.NanoWSD
    public NanoHTTPD.Response serveHttp(NanoHTTPD.HTTPSession hTTPSession) {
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
                    Object obj = this.mLock;
                    synchronized (obj) {
                        BLog.d(str2, "Offer received with castOptionWWW");
                        if (offerFromSessionParams != null) {
                            this.mOfferJSONString = offerFromSessionParams;
                            BLog.d(str2, "offer ready");
                            this.mInitialOfferFence.countDown();
                            castAnalytics = this.mCastAnalytics;
                            castAnalytics.reportOfferSentToClient(this.mSessionId, true);
                            this.mAnswerJSONString = "";
                            countDownLatch = new CountDownLatch(1);
                            this.mOfferAnswerFence = countDownLatch;
                        } else {
                            throw new IOException("invalid session state");
                        }
                    }
                    if (countDownLatch.await(60L, TimeUnit.SECONDS)) {
                        synchronized (obj) {
                            castAnalytics.reportCastHandshakeCompleted(this.mSessionId, true);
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
                        if (!str3.isEmpty()) {
                            castAnalytics.reportAnswerTimeout(str3, "Failed to wait for peer answer on server (timeout)", true);
                            BLog.e(str2, "Failed to wait for peer answer on server (timeout)");
                        }
                    }
                    synchronized (obj) {
                        this.mOfferAnswerFence = null;
                    }
                } catch (IOException e) {
                    this.mCastAnalytics.reportCastServerError(this.mSessionId, e.getMessage(), true);
                    BLog.e(str2, e, "Failed to send over www");
                    synchronized (this.mLock) {
                        this.mOfferAnswerFence = null;
                    }
                } catch (InterruptedException e2) {
                    this.mCastAnalytics.reportCastServerError(this.mSessionId, e2.getMessage(), true);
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

    public Pair<String, String> start(@Nullable Intent intent, CastStartSource castStartSource) throws IOException {
        String str;
        CountDownLatch countDownLatch;
        String str2;
        str = "";
        Object obj = this.mLock;
        synchronized (obj) {
            if (!this.mSessionId.isEmpty()) {
                stop(CastStopSource.NEW_START);
            }
        }
        VideoSpec videoSpec = CAST_WWW_DEFAULT_VIDEO_SPEC;
        if (intent != null) {
            int intExtra = intent.getIntExtra("video_height", 0);
            int intExtra2 = intent.getIntExtra("video_width", 0);
            int intExtra3 = intent.getIntExtra("video_fps", 0);
            if (intExtra != 0 && intExtra2 != 0 && intExtra3 != 0) {
                videoSpec = new VideoSpec(intExtra, intExtra2, intExtra3);
            }
        }
        start(castStartSource, (Boolean) true);
        synchronized (obj) {
            this.mOfferJSONString = "";
            String str3 = this.mSessionId;
            if (!str3.isEmpty()) {
                BLog.d(TAG, "Starting cast manager for Session ID: %s with Spec: %s", str3, videoSpec.toString());
                sendMessageToEventHandler(1, new CastHTTPServerManager.StartCastParams(this.LOCALHOST, this.mSessionId, videoSpec, true, this.mEnableMicrophone));
            }
            countDownLatch = new CountDownLatch(1);
            this.mInitialOfferFence = countDownLatch;
        }
        try {
            try {
                str = countDownLatch.await(3L, TimeUnit.SECONDS) ? "Ready" : "";
                synchronized (obj) {
                    this.mInitialOfferFence = null;
                    str2 = this.mOfferJSONString;
                }
            } catch (InterruptedException e) {
                this.mCastAnalytics.reportCastServerError(this.mSessionId, e.getMessage(), true);
                BLog.e(TAG, e, "Failed to wait for offer");
                synchronized (obj) {
                    this.mInitialOfferFence = null;
                    str2 = this.mOfferJSONString;
                }
            }
            return Pair.create(str, str2);
        } catch (Throwable th) {
            synchronized (obj) {
                this.mInitialOfferFence = null;
                throw th;
            }
        }
    }

    @Override // com.oculus.horizon.cast.httpserver.CastHTTPServerBase
    public void stop(CastStopSource castStopSource) {
        synchronized (this.mLock) {
            if (this.mSessionId.isEmpty()) {
                BLog.d(TAG, "Casting not start, ignoring the stop command");
            } else {
                stop(castStopSource.getName());
            }
        }
    }
}
