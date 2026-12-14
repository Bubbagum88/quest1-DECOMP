package com.oculus.horizon.cast.httpserver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.LinkAddress;
import android.net.LinkProperties;
import android.net.NetworkCapabilities;
import android.os.Handler;
import android.os.Message;
import android.util.Pair;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.facebook.debug.log.BLog;
import com.oculus.horizon.cast.CastStartSource;
import com.oculus.horizon.cast.CastStopSource;
import com.oculus.horizon.cast.Message;
import com.oculus.metacam.localhttpsignaling.LocalHttpSignalingTransport$castHTTPServerManager$1;
import com.oculus.util.network.NetworkUtils;
import fi.iki.elonen.NanoHTTPD;
import fi.iki.elonen.NanoWSD;
import java.io.IOException;
import java.net.BindException;
import java.net.Inet4Address;
import java.net.Inet6Address;
import java.net.InetAddress;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import java.util.logging.Level;
import javax.annotation.Nullable;
import org.webrtc.CameraCapturer;

/* loaded from: classes.dex */
public abstract class CastHTTPServerBase extends NanoWSD {
    public static final NanoHTTPD.Response ERROR_RESPONSE = NanoHTTPD.newFixedLengthResponse(NanoHTTPD.Response.Status.NOT_FOUND, "text/plain", "Error");
    public static final String TAG = "CastHTTPServerBase";
    public final String LOCALHOST;
    public final CastAnalytics mCastAnalytics;
    public final Context mContext;
    public final LocalHttpSignalingTransport$castHTTPServerManager$1 mDebugMode;
    public final Handler mEventHandler;
    public final Object mLock;
    public final int mPort;
    public String mSessionId;
    public final ShutdownBroadcastReceiver mShutdownReceiver;
    public long mStartTimeMs;

    public abstract void stop(CastStopSource castStopSource);

    /* renamed from: com.oculus.horizon.cast.httpserver.CastHTTPServerBase$1, reason: invalid class name */
    public class AnonymousClass1 implements Runnable {
        public final /* synthetic */ CountDownLatch val$stopLatch;

        public AnonymousClass1(CountDownLatch countDownLatch) {
            this.val$stopLatch = countDownLatch;
        }

        @Override // java.lang.Runnable
        public void run() {
            CastHTTPServerBase castHTTPServerBase = CastHTTPServerBase.this;
            synchronized (castHTTPServerBase.mLock) {
                try {
                    NanoHTTPD.safeClose(castHTTPServerBase.myServerSocket);
                    Iterator it = new ArrayList(castHTTPServerBase.asyncRunner.running).iterator();
                    while (it.hasNext()) {
                        NanoHTTPD.ClientHandler clientHandler = (NanoHTTPD.ClientHandler) it.next();
                        NanoHTTPD.safeClose(clientHandler.inputStream);
                        NanoHTTPD.safeClose(clientHandler.acceptSocket);
                    }
                    Thread thread = castHTTPServerBase.myThread;
                    if (thread != null) {
                        thread.join();
                    }
                } catch (Exception e) {
                    NanoHTTPD.LOG.log(Level.SEVERE, "Could not stop all connections", (Throwable) e);
                }
            }
            this.val$stopLatch.countDown();
        }
    }

    public class ShutdownBroadcastReceiver extends BroadcastReceiver {
        public ShutdownBroadcastReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            String action = intent.getAction();
            String str = CastHTTPServerBase.TAG;
            BLog.d(str, "ShutdownBroadcastReceiver received %s action.", action);
            if ("android.intent.action.ACTION_SHUTDOWN".equals(action)) {
                CastHTTPServerBase castHTTPServerBase = CastHTTPServerBase.this;
                castHTTPServerBase.mCastAnalytics.reportHmdShutDown(castHTTPServerBase.mSessionId, "shutdown");
                BLog.d(str, "receive shutdown intent, stop casting with stop source HMD");
                castHTTPServerBase.stop(CastStopSource.HMD);
                return;
            }
            if (!"android.intent.action.BATTERY_LOW".equals(action)) {
                return;
            }
            CastHTTPServerBase castHTTPServerBase2 = CastHTTPServerBase.this;
            castHTTPServerBase2.mCastAnalytics.reportHmdShutDown(castHTTPServerBase2.mSessionId, "battery low");
        }
    }

    public CastHTTPServerBase(Context context, CastAnalytics castAnalytics, LocalHttpSignalingTransport$castHTTPServerManager$1 localHttpSignalingTransport$castHTTPServerManager$1, Handler handler, int i) {
        super(i);
        this.mLock = new Object();
        this.mSessionId = "";
        this.mShutdownReceiver = new ShutdownBroadcastReceiver();
        this.mPort = i;
        this.LOCALHOST = "http://127.0.0.1:" + i + "/";
        this.mContext = context;
        this.mCastAnalytics = castAnalytics;
        this.mDebugMode = localHttpSignalingTransport$castHTTPServerManager$1;
        this.mEventHandler = handler;
        BLog.d(TAG, "Register ShutdownReceiver");
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.ACTION_SHUTDOWN");
        intentFilter.addAction("android.intent.action.BATTERY_LOW");
        this.mContext.registerReceiver(this.mShutdownReceiver, intentFilter);
    }

    @Nullable
    public static String getOfferFromSessionParams(NanoHTTPD.HTTPSession hTTPSession) {
        try {
            hTTPSession.parseBody(new HashMap());
        } catch (NanoHTTPD.ResponseException e) {
            BLog.e(TAG, e, "getOfferFromSessionParams ResponseException: ");
        } catch (IOException e2) {
            BLog.e(TAG, e2, "getOfferFromSessionParams IOException: ");
        }
        List<String> list = hTTPSession.parms.get("offer_sdp");
        if (list != null && !list.isEmpty()) {
            return list.get(0);
        }
        BLog.e(TAG, "getOfferFromSessionParams No offer in the post params");
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0017, code lost:
    
        if (1 != 0) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean isValid(@javax.annotation.Nullable java.lang.String r5) {
        /*
            r4 = this;
            java.lang.Object r2 = r4.mLock
            monitor-enter(r2)
            java.lang.String r1 = "debug.oculus.unauthorizedCast"
            java.lang.String r0 = "0"
            java.lang.String r1 = com.facebook.androidinternals.android.os.SystemPropertiesInternal.get(r1, r0)     // Catch: java.lang.Throwable -> L39
            java.lang.String r0 = "1"
            boolean r0 = r1.equals(r0)     // Catch: java.lang.Throwable -> L39
            if (r0 == 0) goto L14
            goto L16
        L14:
            r0 = 0
            goto L19
        L16:
            r0 = 1
            if (r0 == 0) goto L14
        L19:
            if (r0 != 0) goto L36
            java.lang.String r1 = r4.mSessionId     // Catch: java.lang.Throwable -> L39
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> L39
            if (r0 != 0) goto L34
            if (r5 == 0) goto L34
            byte[] r1 = r1.getBytes()     // Catch: java.lang.Throwable -> L39
            byte[] r0 = r5.getBytes()     // Catch: java.lang.Throwable -> L39
            boolean r0 = java.security.MessageDigest.isEqual(r1, r0)     // Catch: java.lang.Throwable -> L39
            if (r0 == 0) goto L34
            goto L36
        L34:
            r0 = 0
            goto L37
        L36:
            r0 = 1
        L37:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L39
            return r0
        L39:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L39
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.cast.httpserver.CastHTTPServerBase.isValid(java.lang.String):boolean");
    }

    @Override // fi.iki.elonen.NanoWSD
    public NanoWSD.WebSocket openWebSocket(NanoHTTPD.HTTPSession hTTPSession) {
        throw new UnsupportedOperationException(TAG);
    }

    public void sendMessageToEventHandler(int i, @Nullable Object obj) {
        Message obtain = Message.obtain(this.mEventHandler);
        obtain.what = i;
        obtain.obj = obj;
        obtain.sendToTarget();
    }

    public Pair<String, String> start(CastStartSource castStartSource, @Nullable Boolean bool) throws IOException {
        NetworkCapabilities networkCapabilities;
        Pair<String, String> create;
        LinkProperties linkProperties;
        synchronized (this.mLock) {
            String uuid = SafeUUIDGenerator.randomUUID().toString();
            this.mSessionId = uuid;
            CastAnalytics castAnalytics = this.mCastAnalytics;
            castAnalytics.reportStartCast(uuid, castStartSource.getName(), bool);
            Context context = this.mContext;
            ConnectivityManager connectivityManager = (ConnectivityManager) context.getSystemService("connectivity");
            if (connectivityManager != null) {
                networkCapabilities = connectivityManager.getNetworkCapabilities(connectivityManager.getActiveNetwork());
            } else {
                networkCapabilities = null;
            }
            if (networkCapabilities != null && networkCapabilities.hasCapability(12)) {
                try {
                    StringBuilder sb = new StringBuilder();
                    sb.append("ws://");
                    ConnectivityManager connectivityManager2 = (ConnectivityManager) context.getSystemService("connectivity");
                    String str = null;
                    if (connectivityManager2 != null && connectivityManager2.getActiveNetwork() != null && (linkProperties = connectivityManager2.getLinkProperties(connectivityManager2.getActiveNetwork())) != null) {
                        List<LinkAddress> linkAddresses = linkProperties.getLinkAddresses();
                        if (!linkAddresses.isEmpty()) {
                            Iterator<LinkAddress> it = linkAddresses.iterator();
                            while (true) {
                                if (it.hasNext()) {
                                    InetAddress address = it.next().getAddress();
                                    String str2 = NetworkUtils.TAG;
                                    BLog.d(str2, "Device InetAddress address: %s", address);
                                    if (address instanceof Inet4Address) {
                                        str = address.getHostAddress();
                                        BLog.d(str2, "Device IPv4 address: %s", str);
                                        break;
                                    }
                                } else {
                                    Iterator<LinkAddress> it2 = linkAddresses.iterator();
                                    while (true) {
                                        if (!it2.hasNext()) {
                                            break;
                                        }
                                        InetAddress address2 = it2.next().getAddress();
                                        if (address2 instanceof Inet6Address) {
                                            String hostAddress = ((Inet6Address) address2).getHostAddress();
                                            if (hostAddress == null) {
                                                str = null;
                                            } else {
                                                str = "[" + hostAddress.replace("%", "%25") + "]";
                                            }
                                            BLog.d(NetworkUtils.TAG, "Device IPv6 address: %s", str);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    sb.append(str);
                    sb.append(":");
                    sb.append(this.mPort);
                    String sb2 = sb.toString();
                    start(CameraCapturer.OPEN_CAMERA_TIMEOUT, false);
                    BLog.d(TAG, "Cast Server ws url: %s", sb2);
                    castAnalytics.reportStartCastServer(sb2, this.mSessionId, castStartSource.getName(), bool);
                    create = Pair.create(sb2, this.mSessionId);
                } catch (BindException e) {
                    castAnalytics.reportCastServerError(this.mSessionId, e.getMessage(), bool);
                    stop(CastStopSource.HMD_ERROR);
                    throw new IOException("failed to start server on port " + this.mPort);
                } catch (IOException e2) {
                    castAnalytics.reportCastServerError(this.mSessionId, e2.getMessage(), bool);
                    stop(CastStopSource.HMD_ERROR);
                    throw e2;
                }
            } else {
                BLog.e(TAG, "Wifi is not connected");
                castAnalytics.reportInvalidNetworkConfig(this.mSessionId, "Wifi is not connected", bool);
                throw new IOException("Wifi is not connected");
            }
        }
        return create;
    }

    public void stop(String str) {
        String str2;
        CountDownLatch countDownLatch = new CountDownLatch(1);
        synchronized (this.mLock) {
            ShutdownBroadcastReceiver shutdownBroadcastReceiver = this.mShutdownReceiver;
            if (shutdownBroadcastReceiver != null) {
                BLog.d(TAG, "Unregister ShutdownReceiver");
                try {
                    this.mContext.unregisterReceiver(shutdownBroadcastReceiver);
                } catch (IllegalArgumentException unused) {
                }
            }
            this.mEventHandler.post(new AnonymousClass1(countDownLatch));
            str2 = TAG;
            BLog.d(str2, "Stop with source: %s", str);
            long currentTimeMillis = System.currentTimeMillis() - this.mStartTimeMs;
            CastAnalytics castAnalytics = this.mCastAnalytics;
            String str3 = this.mSessionId;
            if (currentTimeMillis < 0) {
                currentTimeMillis = 0;
            }
            castAnalytics.reportStopCastServer(str3, str, currentTimeMillis, null);
            this.mStartTimeMs = 0L;
            sendMessageToEventHandler(2, new com.oculus.horizon.cast.Message(this.mSessionId, Message.Type.STOP, str).toJSON().toString());
            this.mSessionId = "";
        }
        try {
            countDownLatch.await(3L, TimeUnit.SECONDS);
        } catch (InterruptedException e) {
            BLog.e(str2, e, "Failed to wait stop cast http server");
        }
    }

    public void stopHttpServer(CountDownLatch countDownLatch) {
        this.mEventHandler.post(new AnonymousClass1(countDownLatch));
    }
}
