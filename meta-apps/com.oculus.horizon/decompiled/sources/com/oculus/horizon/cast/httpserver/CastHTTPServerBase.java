package com.oculus.horizon.cast.httpserver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Handler;
import android.os.Message;
import com.oculus.auth.e2etestharness.Constants;
import com.oculus.debug.interfaces.IDebugMode;
import com.oculus.horizon.cast.CastStopSource;
import com.oculus.horizon.cast.Message;
import com.oculus.horizon.logging.contract.FunnelContract;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.IOException;
import java.security.MessageDigest;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.logging.Level;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0N5;
import kotlin.C0Qr;
import kotlin.C1Xi;
import kotlin.C1Zy;
import kotlin.C1Zz;
import kotlin.C1ey;
import kotlin.C1f4;
import kotlin.C1f5;
import kotlin.C1f6;
import kotlin.C1fF;
import kotlin.C1fG;

/* loaded from: classes2.dex */
public abstract class CastHTTPServerBase extends C1Zy {
    public static final C1ey ERROR_RESPONSE = C1f4.A02(C1Zz.NOT_FOUND, Constants.EXTRA_KEY_ERROR);
    public static final String OVRPLATFORM_KEY_ANSWER_SDP = "answer_sdp";
    public static final String OVRPLATFORM_KEY_OFFER_SDP = "offer_sdp";
    public static final String OVRPLATFORM_KEY_RTC_CONNECTION_ID = "rtc_connection_id";
    public static final String OVRPLATFORM_KEY_RTC_SESSION_ID = "rtc_session_id";
    public static final String OVRPLATFORM_OFFER_URI = "/rtc/connections";
    public static final String TAG = "CastHTTPServerBase";
    public static final String WIFI_NOT_CONNECTED_ERR = "Wifi is not connected";
    public final CastAnalytics mCastAnalytics;
    public final Context mContext;
    public final IDebugMode mDebugMode;
    public final Handler mEventHandler;
    public long mStartTimeMs;
    public final Object mLock = AnonymousClass001.A00();
    public String mSessionId = "";
    public final ShutdownBroadcastReceiver mShutdownReceiver = new ShutdownBroadcastReceiver();
    public final int mPort = OVRMediaServiceManager.PORT;
    public final String LOCALHOST = C003303x.A06("http://127.0.0.1:", "/", OVRMediaServiceManager.PORT);

    public class ShutdownBroadcastReceiver extends BroadcastReceiver {
        public ShutdownBroadcastReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public final void onReceive(Context context, Intent intent) throws InterruptedException {
            String action = intent.getAction();
            if ("android.intent.action.ACTION_SHUTDOWN".equals(action)) {
                CastHTTPServerBase castHTTPServerBase = CastHTTPServerBase.this;
                castHTTPServerBase.mCastAnalytics.A05(castHTTPServerBase.mSessionId, "shutdown");
                CastHTTPServerBase.this.A08(CastStopSource.HMD);
            } else if ("android.intent.action.BATTERY_LOW".equals(action)) {
                CastHTTPServerBase castHTTPServerBase2 = CastHTTPServerBase.this;
                castHTTPServerBase2.mCastAnalytics.A05(castHTTPServerBase2.mSessionId, "battery low");
            }
        }
    }

    public CastHTTPServerBase(Context context, Handler handler, IDebugMode iDebugMode, CastAnalytics castAnalytics) {
        this.mContext = context;
        this.mCastAnalytics = castAnalytics;
        this.mDebugMode = iDebugMode;
        this.mEventHandler = handler;
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.ACTION_SHUTDOWN");
        intentFilter.addAction("android.intent.action.BATTERY_LOW");
        this.mContext.registerReceiver(this.mShutdownReceiver, intentFilter);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x001b  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00bc  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.util.Pair<java.lang.String, java.lang.String> A06(com.oculus.horizon.cast.CastStartSource r13, @javax.annotation.Nullable java.lang.Boolean r14) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 361
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.cast.httpserver.CastHTTPServerBase.A06(com.oculus.horizon.cast.CastStartSource, java.lang.Boolean):android.util.Pair");
    }

    public final void A07(int i, @Nullable Object obj) {
        Message messageObtain = Message.obtain(this.mEventHandler);
        messageObtain.what = i;
        messageObtain.obj = obj;
        messageObtain.sendToTarget();
    }

    public final void A08(CastStopSource castStopSource) throws InterruptedException {
        if (this instanceof CastHTTPServerForWeb) {
            synchronized (this.mLock) {
                if (this.mSessionId.isEmpty()) {
                    return;
                }
                A09(castStopSource.getName());
                return;
            }
        }
        CastHTTPServerForMobileDevice castHTTPServerForMobileDevice = (CastHTTPServerForMobileDevice) this;
        synchronized (castHTTPServerForMobileDevice.mLock) {
            String str = castHTTPServerForMobileDevice.mSessionId;
            if (str == null) {
                return;
            }
            if (castHTTPServerForMobileDevice.mSocket != null && CastStopSource.TWILIGHT != castStopSource && CastStopSource.CLIENT_ERROR != castStopSource) {
                com.oculus.horizon.cast.Message message = new com.oculus.horizon.cast.Message(Message.Type.STOP, str, castStopSource.getName());
                if (!castHTTPServerForMobileDevice.mIsDataChannelEnabled.get()) {
                    C1Zy.A01(message, castHTTPServerForMobileDevice);
                }
            }
            castHTTPServerForMobileDevice.A09(castStopSource.getName());
            castHTTPServerForMobileDevice.mIsTwilightDataChannelReady.set(false);
        }
    }

    public final boolean A0A(@Nullable String str) {
        boolean z;
        synchronized (this.mLock) {
            if (!C0N5.A03("debug.oculus.unauthorizedCast", "0").equals(DiskLruCache.VERSION_1) || !this.mDebugMode.A4M()) {
                String str2 = this.mSessionId;
                z = (str2.isEmpty() || str == null || !MessageDigest.isEqual(str2.getBytes(), str.getBytes())) ? false : true;
            }
        }
        return z;
    }

    @Nullable
    public static String A00(C1Xi c1Xi) {
        try {
            c1Xi.A64(AnonymousClass000.A0l());
        } catch (C1fG e) {
            C0Qr.A0I(TAG, "getOfferFromSessionParams ResponseException: ", e);
        } catch (IOException e2) {
            C0Qr.A0I(TAG, "getOfferFromSessionParams IOException: ", e2);
        }
        List listA0u = C08540qd.A0u(OVRPLATFORM_KEY_OFFER_SDP, ((C1f6) c1Xi).A0D);
        if (listA0u != null && !listA0u.isEmpty()) {
            return C08530qc.A0o(listA0u, 0);
        }
        C0Qr.A0D(TAG, "getOfferFromSessionParams No offer in the post params");
        return null;
    }

    private final void A09(String str) throws InterruptedException {
        final CountDownLatch countDownLatchA0s = C08530qc.A0s();
        synchronized (this.mLock) {
            ShutdownBroadcastReceiver shutdownBroadcastReceiver = this.mShutdownReceiver;
            if (shutdownBroadcastReceiver != null) {
                try {
                    this.mContext.unregisterReceiver(shutdownBroadcastReceiver);
                } catch (IllegalArgumentException unused) {
                }
            }
            this.mEventHandler.post(new Runnable() { // from class: com.oculus.horizon.cast.httpserver.CastHTTPServerBase.1
                @Override // java.lang.Runnable
                public final void run() {
                    Thread thread;
                    synchronized (CastHTTPServerBase.this.mLock) {
                        CastHTTPServerBase castHTTPServerBase = CastHTTPServerBase.this;
                        try {
                            C1f4.A04(castHTTPServerBase.myServerSocket);
                            Iterator it = C08540qd.A0p(((C1fF) castHTTPServerBase.asyncRunner).A01).iterator();
                            while (it.hasNext()) {
                                C1f5 c1f5 = (C1f5) it.next();
                                C1f4.A04(c1f5.A00);
                                C1f4.A04(c1f5.A01);
                            }
                            thread = castHTTPServerBase.myThread;
                        } catch (Exception e) {
                            C1f4.LOG.log(Level.SEVERE, "Could not stop all connections", (Throwable) e);
                        }
                        if (thread != null) {
                            thread.join();
                        }
                    }
                    countDownLatchA0s.countDown();
                }
            });
            long jCurrentTimeMillis = System.currentTimeMillis() - this.mStartTimeMs;
            CastAnalytics castAnalytics = this.mCastAnalytics;
            String str2 = this.mSessionId;
            if (jCurrentTimeMillis < 0) {
                jCurrentTimeMillis = 0;
            }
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
                funnelDataImplA0d.mPersistableBundle.putString("stop_cast_source", str3);
                funnelDataImplA0d.mPersistableBundle.putLong("duration_ms", jCurrentTimeMillis);
                castAnalytics.mEventManager.A7E(funnelDataImplA0d, FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME, "stop_cast_server", str2);
                castAnalytics.mEventManager.A2C(FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME);
            }
            this.mStartTimeMs = 0L;
            A07(2, new com.oculus.horizon.cast.Message(Message.Type.STOP, this.mSessionId, str).A01().toString());
            this.mSessionId = "";
        }
        try {
            countDownLatchA0s.await(3L, TimeUnit.SECONDS);
        } catch (InterruptedException e) {
            C0Qr.A0I(TAG, "Failed to wait stop cast http server", e);
        }
    }
}
