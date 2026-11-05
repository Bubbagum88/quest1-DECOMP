package kotlin;

import com.oculus.horizon.cast.CastStopSource;
import com.oculus.horizon.cast.Message;
import com.oculus.horizon.cast.VideoSpec;
import com.oculus.horizon.cast.httpserver.CastAnalytics;
import com.oculus.horizon.cast.httpserver.CastHTTPServerForMobileDevice;
import com.oculus.horizon.cast.httpserver.CastHTTPServerManager;
import com.oculus.horizon.cast.httpserver.CastWebSocket;
import com.oculus.horizon.logging.contract.FunnelContract;
import com.oculus.logging.utils.EventManagerImpl;
import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.charset.CharacterCodingException;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import java.util.logging.Level;
import kotlin.C003303x;
import kotlin.C1Zx;
import kotlin.C1a0;
import kotlin.C1a4;
import kotlin.C1a5;
import org.json.JSONException;

/* renamed from: X.1Zx, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Zx {
    public final C1Xi handshakeRequest;
    public final C1ey handshakeResponse;
    public final InputStream in;
    public OutputStream out;
    public C1a2 continuousOpCode = null;
    public final List<C1Zw> continuousFrames = C08540qd.A0s();
    public C1a5 state = C1a5.UNCONNECTED;

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r7v0 X.1Zx) */
    /* JADX WARN: Removed duplicated region for block: B:12:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x003d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final synchronized void A01(kotlin.C1Zx r7, kotlin.C1Zw r8) throws java.io.IOException {
        /*
            monitor-enter(r7)
            java.io.OutputStream r3 = r7.out     // Catch: java.lang.Throwable -> La0
            boolean r0 = r8.A01     // Catch: java.lang.Throwable -> La0
            r5 = 128(0x80, float:1.8E-43)
            r4 = 0
            r1 = 0
            if (r0 == 0) goto Lc
            byte r1 = (byte) r5     // Catch: java.lang.Throwable -> La0
        Lc:
            X.1a2 r0 = r8.A00     // Catch: java.lang.Throwable -> La0
            byte r0 = r0.getValue()     // Catch: java.lang.Throwable -> La0
            r0 = r0 & 15
            r1 = r1 | r0
            byte r0 = (byte) r1     // Catch: java.lang.Throwable -> La0
            r3.write(r0)     // Catch: java.lang.Throwable -> La0
            byte[] r0 = r8.A03     // Catch: java.lang.Throwable -> La0
            int r6 = r0.length     // Catch: java.lang.Throwable -> La0
            r8.A04 = r6     // Catch: java.lang.Throwable -> La0
            r0 = 125(0x7d, float:1.75E-43)
            if (r6 > r0) goto L31
            byte[] r0 = r8.A02     // Catch: java.lang.Throwable -> La0
            if (r0 == 0) goto L2b
            int r2 = r0.length     // Catch: java.lang.Throwable -> La0
            r0 = 4
            r1 = 1
            if (r2 == r0) goto L2c
        L2b:
            r1 = 0
        L2c:
            byte r0 = (byte) r6     // Catch: java.lang.Throwable -> La0
            if (r1 == 0) goto L73
            r0 = r0 | r5
            goto L73
        L31:
            r5 = 65535(0xffff, float:9.1834E-41)
            byte[] r0 = r8.A02     // Catch: java.lang.Throwable -> La0
            if (r0 == 0) goto L3d
            int r2 = r0.length     // Catch: java.lang.Throwable -> La0
            r0 = 4
            r1 = 1
            if (r2 == r0) goto L3e
        L3d:
            r1 = 0
        L3e:
            if (r6 > r5) goto L47
            r0 = 126(0x7e, float:1.77E-43)
            if (r1 == 0) goto L67
            r0 = 254(0xfe, float:3.56E-43)
            goto L67
        L47:
            r0 = 127(0x7f, float:1.78E-43)
            if (r1 == 0) goto L4d
            r0 = 255(0xff, float:3.57E-43)
        L4d:
            r3.write(r0)     // Catch: java.lang.Throwable -> La0
            r3.write(r4)     // Catch: java.lang.Throwable -> La0
            r3.write(r4)     // Catch: java.lang.Throwable -> La0
            r3.write(r4)     // Catch: java.lang.Throwable -> La0
            r3.write(r4)     // Catch: java.lang.Throwable -> La0
            int r0 = r8.A04     // Catch: java.lang.Throwable -> La0
            int r0 = r0 >>> 24
            r3.write(r0)     // Catch: java.lang.Throwable -> La0
            int r0 = r8.A04     // Catch: java.lang.Throwable -> La0
            int r0 = r0 >>> 16
        L67:
            r3.write(r0)     // Catch: java.lang.Throwable -> La0
            int r0 = r8.A04     // Catch: java.lang.Throwable -> La0
            int r0 = r0 >>> 8
            r3.write(r0)     // Catch: java.lang.Throwable -> La0
            int r0 = r8.A04     // Catch: java.lang.Throwable -> La0
        L73:
            r3.write(r0)     // Catch: java.lang.Throwable -> La0
            byte[] r2 = r8.A02     // Catch: java.lang.Throwable -> La0
            if (r2 == 0) goto L96
            int r1 = r2.length     // Catch: java.lang.Throwable -> La0
            r0 = 4
            if (r1 != r0) goto L96
            r3.write(r2)     // Catch: java.lang.Throwable -> La0
        L81:
            int r0 = r8.A04     // Catch: java.lang.Throwable -> La0
            if (r4 >= r0) goto L9b
            byte[] r0 = r8.A03     // Catch: java.lang.Throwable -> La0
            r2 = r0[r4]     // Catch: java.lang.Throwable -> La0
            byte[] r1 = r8.A02     // Catch: java.lang.Throwable -> La0
            int r0 = r4 % 4
            r0 = r1[r0]     // Catch: java.lang.Throwable -> La0
            r2 = r2 ^ r0
            r3.write(r2)     // Catch: java.lang.Throwable -> La0
            int r4 = r4 + 1
            goto L81
        L96:
            byte[] r0 = r8.A03     // Catch: java.lang.Throwable -> La0
            r3.write(r0)     // Catch: java.lang.Throwable -> La0
        L9b:
            r3.flush()     // Catch: java.lang.Throwable -> La0
            monitor-exit(r7)
            return
        La0:
            r0 = move-exception
            monitor-exit(r7)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1Zx.A01(X.1Zx, X.1Zw):void");
    }

    public static void A00(C1Zx c1Zx) throws IOException {
        C1Zx c1Zx2;
        C1a5 c1a5 = c1Zx.state;
        C1a5 c1a52 = C1a5.CLOSED;
        if (c1a5 != c1a52) {
            InputStream inputStream = c1Zx.in;
            if (inputStream != null) {
                try {
                    inputStream.close();
                } catch (IOException e) {
                    C1Zy.LOG.log(Level.FINE, "close failed", (Throwable) e);
                }
            }
            OutputStream outputStream = c1Zx.out;
            if (outputStream != null) {
                try {
                    outputStream.close();
                } catch (IOException e2) {
                    C1Zy.LOG.log(Level.FINE, "close failed", (Throwable) e2);
                }
            }
            c1Zx.state = c1a52;
            final CastHTTPServerForMobileDevice castHTTPServerForMobileDevice = (CastHTTPServerForMobileDevice) ((CastWebSocket) c1Zx).mListener;
            synchronized (castHTTPServerForMobileDevice.mLock) {
                if (castHTTPServerForMobileDevice.mIsDataChannelEnabled.get() && (c1Zx2 = castHTTPServerForMobileDevice.mSocket) != null && c1Zx2.state == C1a5.OPEN) {
                    final C1a4 c1a4 = C1a4.NormalClosure;
                    castHTTPServerForMobileDevice.mEventHandler.post(new Runnable() { // from class: com.oculus.horizon.cast.httpserver.CastHTTPServerForMobileDevice.2
                        public final /* synthetic */ String val$reason = "WebSocket closing with data channel enabled";
                        public final /* synthetic */ boolean val$initiatedByRemote = false;

                        @Override // java.lang.Runnable
                        public final void run() {
                            C1Zx c1Zx3;
                            synchronized (CastHTTPServerForMobileDevice.this.mLock) {
                                try {
                                    c1Zx3 = CastHTTPServerForMobileDevice.this.mSocket;
                                } catch (IOException e3) {
                                    String message = e3.getMessage();
                                    if (message == null) {
                                        message = "Unkown IOException";
                                    }
                                    CastHTTPServerForMobileDevice castHTTPServerForMobileDevice2 = CastHTTPServerForMobileDevice.this;
                                    castHTTPServerForMobileDevice2.mCastAnalytics.A07(castHTTPServerForMobileDevice2.mSessionId, C003303x.A02("IOException when closing WebSocket: ", message), null);
                                }
                                if (c1Zx3 != null) {
                                    C1a4 c1a42 = c1a4;
                                    String str = this.val$reason;
                                    C1a5 c1a53 = c1Zx3.state;
                                    c1Zx3.state = C1a5.CLOSING;
                                    if (c1a53 == C1a5.OPEN) {
                                        C1Zx.A01(c1Zx3, new C1a0(c1a42, str));
                                    } else {
                                        C1Zx.A00(c1Zx3);
                                    }
                                    CastHTTPServerForMobileDevice.this.mSocket = null;
                                }
                            }
                        }
                    });
                }
            }
        }
    }

    public C1Zx(C1Xi c1Xi) {
        final C1Zz c1Zz = C1Zz.SWITCH_PROTOCOL;
        C1ey c1ey = new C1ey(c1Zz) { // from class: X.1Zv
            @Override // kotlin.C1ey
            public final void A04(OutputStream outputStream) throws IOException, NumberFormatException {
                String str;
                C1Zw c1a0;
                Message messageA00;
                String string;
                Message messageA002;
                String string2;
                C1Zx c1Zx = this;
                c1Zx.out = outputStream;
                c1Zx.state = C1a5.CONNECTING;
                super.A04(outputStream);
                C1a5 c1a5 = C1a5.OPEN;
                c1Zx.state = c1a5;
                while (c1Zx.state == c1a5) {
                    try {
                        try {
                            InputStream inputStream = c1Zx.in;
                            byte bA00 = (byte) A00(inputStream);
                            boolean zA1M = AnonymousClass000.A1M(bA00 & 128);
                            int i = bA00 & 15;
                            C1a2 c1a2Find = C1a2.find((byte) i);
                            int i2 = bA00 & 112;
                            if (i2 != 0) {
                                throw new C1a3(C1a4.ProtocolError, C003303x.A09("The reserved bits (", Integer.toBinaryString(i2), ") must be 0."));
                            }
                            if (c1a2Find == null) {
                                throw new C1a3(C1a4.ProtocolError, C003303x.A06("Received frame with reserved/unknown opcode ", ".", i));
                            }
                            if (c1a2Find.isControlFrame() && !zA1M) {
                                throw new C1a3(C1a4.ProtocolError, "Fragmented control frame.");
                            }
                            C1Zw c1Zw = new C1Zw(c1a2Find, zA1M);
                            byte bA002 = (byte) A00(inputStream);
                            int i3 = 0;
                            boolean zA1M2 = AnonymousClass000.A1M(bA002 & 128);
                            int iA00 = (byte) (bA002 & 127);
                            c1Zw.A04 = iA00;
                            if (iA00 == 126) {
                                iA00 = ((A00(inputStream) << 8) | A00(inputStream)) & 65535;
                                c1Zw.A04 = iA00;
                                if (iA00 < 126) {
                                    throw new C1a3(C1a4.ProtocolError, "Invalid data frame 2byte length. (not using minimal length encoding)");
                                }
                            } else if (iA00 == 127) {
                                long jA00 = (A00(inputStream) << 56) | (A00(inputStream) << 48) | (A00(inputStream) << 40) | (A00(inputStream) << 32) | (A00(inputStream) << 24) | (A00(inputStream) << 16) | (A00(inputStream) << 8) | A00(inputStream);
                                if (jA00 < 65536) {
                                    throw new C1a3(C1a4.ProtocolError, "Invalid data frame 4byte length. (not using minimal length encoding)");
                                }
                                if (jA00 < 0 || jA00 > 2147483647L) {
                                    throw new C1a3(C1a4.MessageTooBig, "Max frame length has been exceeded.");
                                }
                                iA00 = (int) jA00;
                                c1Zw.A04 = iA00;
                            }
                            C1a2 c1a2 = c1Zw.A00;
                            if (c1a2.isControlFrame()) {
                                if (iA00 > 125) {
                                    throw new C1a3(C1a4.ProtocolError, "Control frame with payload length > 125 bytes.");
                                }
                                if (c1a2 == C1a2.Close && iA00 == 1) {
                                    throw new C1a3(C1a4.ProtocolError, "Received close frame with payload len 1.");
                                }
                            }
                            if (zA1M2) {
                                c1Zw.A02 = new byte[4];
                                while (true) {
                                    byte[] bArr = c1Zw.A02;
                                    int length = bArr.length;
                                    if (i3 < length) {
                                        int i4 = inputStream.read(bArr, i3, length - i3);
                                        if (i4 < 0) {
                                            throw new EOFException();
                                        }
                                        i3 += i4;
                                    }
                                }
                            }
                            c1Zw.A03 = new byte[c1Zw.A04];
                            int i5 = 0;
                            int i6 = 0;
                            while (true) {
                                int i7 = c1Zw.A04;
                                if (i6 < i7) {
                                    int i8 = inputStream.read(c1Zw.A03, i6, i7 - i6);
                                    if (i8 < 0) {
                                        throw new EOFException();
                                    }
                                    i6 += i8;
                                } else {
                                    byte[] bArr2 = c1Zw.A02;
                                    if (bArr2 != null && bArr2.length == 4) {
                                        while (true) {
                                            byte[] bArr3 = c1Zw.A03;
                                            if (i5 < bArr3.length) {
                                                bArr3[i5] = (byte) (bArr3[i5] ^ bArr2[i5 % 4]);
                                                i5++;
                                            }
                                        }
                                    }
                                    if (c1a2 == C1a2.Text) {
                                        c1Zw.A05 = new String(c1Zw.A03, C1Zw.A06);
                                    }
                                    C1a2 c1a22 = C1a2.Close;
                                    C1Zw c1a02 = c1a2 == c1a22 ? new C1a0(c1Zw) : c1Zw;
                                    C1a2 c1a23 = c1a02.A00;
                                    if (c1a23 == c1a22) {
                                        C1a4 c1a4 = C1a4.NormalClosure;
                                        if (c1a02 instanceof C1a0) {
                                            C1a0 c1a03 = (C1a0) c1a02;
                                            c1a4 = c1a03.A00;
                                            str = c1a03.A01;
                                        } else {
                                            str = "";
                                        }
                                        C1a5 c1a52 = c1Zx.state;
                                        C1a5 c1a53 = C1a5.CLOSING;
                                        if (c1a52 != c1a53) {
                                            c1Zx.state = c1a53;
                                            if (c1a52 == c1a5) {
                                                c1a0 = new C1a0(c1a4, str);
                                                C1Zx.A01(c1Zx, c1a0);
                                            }
                                        }
                                        C1Zx.A00(c1Zx);
                                    } else if (c1a23 == C1a2.Ping) {
                                        C1a2 c1a24 = C1a2.Pong;
                                        byte[] bArr4 = c1a02.A03;
                                        c1a0 = new C1Zw(c1a24, true);
                                        c1a0.A02 = null;
                                        c1a0.A03 = bArr4;
                                        c1a0.A04 = bArr4.length;
                                        c1a0.A05 = null;
                                        C1Zx.A01(c1Zx, c1a0);
                                    } else if (c1a23 == C1a2.Pong) {
                                        continue;
                                    } else {
                                        boolean z = c1a02.A01;
                                        if (!z || c1a23 == C1a2.Continuation) {
                                            if (c1a23 == C1a2.Continuation) {
                                                C1a2 c1a25 = c1Zx.continuousOpCode;
                                                if (z) {
                                                    if (c1a25 == null) {
                                                        throw new C1a3(C1a4.ProtocolError, "Continuous frame sequence was not started.");
                                                    }
                                                    c1Zx.continuousFrames.add(c1a02);
                                                    CastWebSocket castWebSocket = (CastWebSocket) c1Zx;
                                                    String strA00 = new C1Zw(c1Zx.continuousOpCode, c1Zx.continuousFrames).A00();
                                                    try {
                                                        messageA00 = Message.A00(C08540qd.A12(strA00));
                                                    } catch (JSONException e) {
                                                        C0Qr.A0N(Message.TAG, "Failed to parse message {%s} ", e, C08530qc.A1a(strA00, 1));
                                                        messageA00 = Message.INVALID_MESSAGE;
                                                    }
                                                    switch (messageA00.mType.ordinal()) {
                                                        case 0:
                                                            CastWebSocket.SocketMessageListener socketMessageListener = castWebSocket.mListener;
                                                            String str2 = messageA00.mSessionId;
                                                            VideoSpec videoSpec = messageA00.mSpec;
                                                            boolean z2 = messageA00.mEnableDataChannel;
                                                            boolean z3 = messageA00.mEnableSendAppInfo;
                                                            CastHTTPServerForMobileDevice castHTTPServerForMobileDevice = (CastHTTPServerForMobileDevice) socketMessageListener;
                                                            if (castHTTPServerForMobileDevice.A0A(str2)) {
                                                                synchronized (castHTTPServerForMobileDevice.mLock) {
                                                                    try {
                                                                        String str3 = castHTTPServerForMobileDevice.mSessionId;
                                                                        if (str3 == null) {
                                                                            C0Qr.A0D(CastHTTPServerForMobileDevice.TAG, "onStartCast mSessionId is null");
                                                                        } else {
                                                                            CastAnalytics castAnalytics = castHTTPServerForMobileDevice.mCastAnalytics;
                                                                            synchronized (castAnalytics) {
                                                                                EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(castAnalytics);
                                                                                funnelDataImplA0d.mPersistableBundle.putString(CastAnalytics.KEY_SERVER_SESSION_ID, str3);
                                                                                if (str2 == null) {
                                                                                    str2 = "";
                                                                                }
                                                                                funnelDataImplA0d.mPersistableBundle.putString(CastAnalytics.KEY_CLIENT_SESSION_ID, str2);
                                                                                castAnalytics.mEventManager.A7E(funnelDataImplA0d, FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME, CastAnalytics.ACTION_RECEIVED_START_CAST_REQUEST, str3);
                                                                            }
                                                                            castHTTPServerForMobileDevice.mIsDataChannelEnabled.set(z2);
                                                                            castHTTPServerForMobileDevice.mEnableSendAppInfo.set(z3);
                                                                            castHTTPServerForMobileDevice.A07(1, new CastHTTPServerManager.StartCastParams(videoSpec, castHTTPServerForMobileDevice.LOCALHOST, castHTTPServerForMobileDevice.mSessionId, z2, false));
                                                                        }
                                                                    } catch (Throwable th) {
                                                                        throw th;
                                                                    }
                                                                }
                                                                break;
                                                            }
                                                            break;
                                                        case 1:
                                                        default:
                                                            C0Qr.A0F(castWebSocket.TAG, "unknown message type");
                                                            break;
                                                        case 2:
                                                            CastWebSocket.SocketMessageListener socketMessageListener2 = castWebSocket.mListener;
                                                            String str4 = messageA00.mSessionId;
                                                            String str5 = messageA00.mData;
                                                            CastHTTPServerForMobileDevice castHTTPServerForMobileDevice2 = (CastHTTPServerForMobileDevice) socketMessageListener2;
                                                            synchronized (castHTTPServerForMobileDevice2.mLock) {
                                                                try {
                                                                    if (!castHTTPServerForMobileDevice2.A0A(str4)) {
                                                                        break;
                                                                    } else {
                                                                        try {
                                                                            string = AnonymousClass001.A05().put("answer_sdp", str5).put("rtc_connection_id", "").put("rtc_session_id", str4).toString();
                                                                        } catch (JSONException e2) {
                                                                            castHTTPServerForMobileDevice2.mCastAnalytics.A07(castHTTPServerForMobileDevice2.mSessionId, e2.getMessage(), null);
                                                                            C0Qr.A0I(CastHTTPServerForMobileDevice.TAG, "failed to create answer json object", e2);
                                                                            string = "";
                                                                        }
                                                                        synchronized (castHTTPServerForMobileDevice2.mLock) {
                                                                            try {
                                                                                castHTTPServerForMobileDevice2.mAnswerJSONString = string;
                                                                                CountDownLatch countDownLatch = castHTTPServerForMobileDevice2.mOfferAnswerFence;
                                                                                if (countDownLatch != null) {
                                                                                    countDownLatch.countDown();
                                                                                }
                                                                                castHTTPServerForMobileDevice2.mCastAnalytics.A06(castHTTPServerForMobileDevice2.mSessionId, str4, null);
                                                                            } catch (Throwable th2) {
                                                                                throw th2;
                                                                            }
                                                                        }
                                                                        break;
                                                                    }
                                                                } catch (Throwable th3) {
                                                                    throw th3;
                                                                }
                                                            }
                                                        case 3:
                                                            castWebSocket.mListener.A5t(messageA00.mSessionId);
                                                            break;
                                                        case 4:
                                                            if (messageA00.mErrorCode != Message.ErrorCode.UNKNOWN_MESSAGE) {
                                                                castWebSocket.mListener.A5I(messageA00.mSessionId, messageA00.mData);
                                                                break;
                                                            }
                                                            break;
                                                    }
                                                    c1Zx.continuousOpCode = null;
                                                    c1Zx.continuousFrames.clear();
                                                } else if (c1a25 == null) {
                                                    throw new C1a3(C1a4.ProtocolError, "Continuous frame sequence was not started.");
                                                }
                                            } else {
                                                if (c1Zx.continuousOpCode != null) {
                                                    throw new C1a3(C1a4.ProtocolError, "Previous continuous frame sequence not completed.");
                                                }
                                                c1Zx.continuousOpCode = c1a23;
                                                c1Zx.continuousFrames.clear();
                                            }
                                            c1Zx.continuousFrames.add(c1a02);
                                        } else {
                                            if (c1Zx.continuousOpCode != null) {
                                                throw new C1a3(C1a4.ProtocolError, "Continuous frame sequence not completed.");
                                            }
                                            if (c1a23 != C1a2.Text && c1a23 != C1a2.Binary) {
                                                throw new C1a3(C1a4.ProtocolError, "Non control or continuous frame expected.");
                                            }
                                            CastWebSocket castWebSocket2 = (CastWebSocket) c1Zx;
                                            String strA002 = c1a02.A00();
                                            try {
                                                messageA002 = Message.A00(C08540qd.A12(strA002));
                                            } catch (JSONException e3) {
                                                C0Qr.A0N(Message.TAG, "Failed to parse message {%s} ", e3, C08530qc.A1a(strA002, 1));
                                                messageA002 = Message.INVALID_MESSAGE;
                                            }
                                            switch (messageA002.mType.ordinal()) {
                                                case 0:
                                                    CastWebSocket.SocketMessageListener socketMessageListener3 = castWebSocket2.mListener;
                                                    String str6 = messageA002.mSessionId;
                                                    VideoSpec videoSpec2 = messageA002.mSpec;
                                                    boolean z4 = messageA002.mEnableDataChannel;
                                                    boolean z5 = messageA002.mEnableSendAppInfo;
                                                    CastHTTPServerForMobileDevice castHTTPServerForMobileDevice3 = (CastHTTPServerForMobileDevice) socketMessageListener3;
                                                    if (castHTTPServerForMobileDevice3.A0A(str6)) {
                                                        synchronized (castHTTPServerForMobileDevice3.mLock) {
                                                            try {
                                                                String str7 = castHTTPServerForMobileDevice3.mSessionId;
                                                                if (str7 == null) {
                                                                    C0Qr.A0D(CastHTTPServerForMobileDevice.TAG, "onStartCast mSessionId is null");
                                                                } else {
                                                                    CastAnalytics castAnalytics2 = castHTTPServerForMobileDevice3.mCastAnalytics;
                                                                    synchronized (castAnalytics2) {
                                                                        EventManagerImpl.FunnelDataImpl funnelDataImplA0d2 = C08520qb.A0d(castAnalytics2);
                                                                        funnelDataImplA0d2.mPersistableBundle.putString(CastAnalytics.KEY_SERVER_SESSION_ID, str7);
                                                                        if (str6 == null) {
                                                                            str6 = "";
                                                                        }
                                                                        funnelDataImplA0d2.mPersistableBundle.putString(CastAnalytics.KEY_CLIENT_SESSION_ID, str6);
                                                                        castAnalytics2.mEventManager.A7E(funnelDataImplA0d2, FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME, CastAnalytics.ACTION_RECEIVED_START_CAST_REQUEST, str7);
                                                                    }
                                                                    castHTTPServerForMobileDevice3.mIsDataChannelEnabled.set(z4);
                                                                    castHTTPServerForMobileDevice3.mEnableSendAppInfo.set(z5);
                                                                    castHTTPServerForMobileDevice3.A07(1, new CastHTTPServerManager.StartCastParams(videoSpec2, castHTTPServerForMobileDevice3.LOCALHOST, castHTTPServerForMobileDevice3.mSessionId, z4, false));
                                                                }
                                                            } catch (Throwable th4) {
                                                                throw th4;
                                                            }
                                                        }
                                                        break;
                                                    } else {
                                                        continue;
                                                    }
                                                case 1:
                                                default:
                                                    C0Qr.A0F(castWebSocket2.TAG, "unknown message type");
                                                    break;
                                                case 2:
                                                    CastWebSocket.SocketMessageListener socketMessageListener4 = castWebSocket2.mListener;
                                                    String str8 = messageA002.mSessionId;
                                                    String str9 = messageA002.mData;
                                                    CastHTTPServerForMobileDevice castHTTPServerForMobileDevice4 = (CastHTTPServerForMobileDevice) socketMessageListener4;
                                                    synchronized (castHTTPServerForMobileDevice4.mLock) {
                                                        try {
                                                            if (!castHTTPServerForMobileDevice4.A0A(str8)) {
                                                                break;
                                                            } else {
                                                                try {
                                                                    string2 = AnonymousClass001.A05().put("answer_sdp", str9).put("rtc_connection_id", "").put("rtc_session_id", str8).toString();
                                                                } catch (JSONException e4) {
                                                                    castHTTPServerForMobileDevice4.mCastAnalytics.A07(castHTTPServerForMobileDevice4.mSessionId, e4.getMessage(), null);
                                                                    C0Qr.A0I(CastHTTPServerForMobileDevice.TAG, "failed to create answer json object", e4);
                                                                    string2 = "";
                                                                }
                                                                synchronized (castHTTPServerForMobileDevice4.mLock) {
                                                                    try {
                                                                        castHTTPServerForMobileDevice4.mAnswerJSONString = string2;
                                                                        CountDownLatch countDownLatch2 = castHTTPServerForMobileDevice4.mOfferAnswerFence;
                                                                        if (countDownLatch2 != null) {
                                                                            countDownLatch2.countDown();
                                                                        }
                                                                        castHTTPServerForMobileDevice4.mCastAnalytics.A06(castHTTPServerForMobileDevice4.mSessionId, str8, null);
                                                                    } catch (Throwable th5) {
                                                                        throw th5;
                                                                    }
                                                                }
                                                                break;
                                                            }
                                                        } catch (Throwable th6) {
                                                            throw th6;
                                                        }
                                                    }
                                                case 3:
                                                    castWebSocket2.mListener.A5t(messageA002.mSessionId);
                                                    break;
                                                case 4:
                                                    if (messageA002.mErrorCode == Message.ErrorCode.UNKNOWN_MESSAGE) {
                                                        break;
                                                    } else {
                                                        castWebSocket2.mListener.A5I(messageA002.mSessionId, messageA002.mData);
                                                        break;
                                                    }
                                            }
                                        }
                                    }
                                }
                            }
                        } finally {
                            C1Zx.A00(c1Zx);
                        }
                    } catch (CharacterCodingException e5) {
                        CastWebSocket.SocketMessageListener socketMessageListener5 = ((CastWebSocket) c1Zx).mListener;
                        String message = e5.getMessage();
                        CastHTTPServerForMobileDevice castHTTPServerForMobileDevice5 = (CastHTTPServerForMobileDevice) socketMessageListener5;
                        synchronized (castHTTPServerForMobileDevice5.mLock) {
                            try {
                                CastAnalytics castAnalytics3 = castHTTPServerForMobileDevice5.mCastAnalytics;
                                String str10 = castHTTPServerForMobileDevice5.mSessionId;
                                synchronized (castAnalytics3) {
                                    if (str10 == null) {
                                        str10 = "";
                                    }
                                    EventManagerImpl.FunnelDataImpl funnelDataImplA0d3 = C08520qb.A0d(castAnalytics3);
                                    funnelDataImplA0d3.mPersistableBundle.putString(CastAnalytics.KEY_SERVER_SESSION_ID, str10);
                                    if (message == null) {
                                        message = "";
                                    }
                                    funnelDataImplA0d3.mPersistableBundle.putString("error", message);
                                    castAnalytics3.mEventManager.A7E(funnelDataImplA0d3, FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME, CastAnalytics.ACTION_WEBSOCKET_EXCEPTION, str10);
                                    if (castHTTPServerForMobileDevice5.mIsDataChannelEnabled.get() && !castHTTPServerForMobileDevice5.mIsTwilightDataChannelReady.get()) {
                                        castHTTPServerForMobileDevice5.A07(3, null);
                                        castHTTPServerForMobileDevice5.A08(CastStopSource.WEBSOCKET_EXCEPTION);
                                    }
                                    e5.toString();
                                    C1Zx.A00(c1Zx);
                                }
                            } catch (Throwable th7) {
                                throw th7;
                            }
                        }
                    } catch (IOException e6) {
                        CastWebSocket.SocketMessageListener socketMessageListener6 = ((CastWebSocket) c1Zx).mListener;
                        String message2 = e6.getMessage();
                        CastHTTPServerForMobileDevice castHTTPServerForMobileDevice6 = (CastHTTPServerForMobileDevice) socketMessageListener6;
                        synchronized (castHTTPServerForMobileDevice6.mLock) {
                            try {
                                CastAnalytics castAnalytics4 = castHTTPServerForMobileDevice6.mCastAnalytics;
                                String str11 = castHTTPServerForMobileDevice6.mSessionId;
                                synchronized (castAnalytics4) {
                                    if (str11 == null) {
                                        str11 = "";
                                    }
                                    EventManagerImpl.FunnelDataImpl funnelDataImplA0d4 = C08520qb.A0d(castAnalytics4);
                                    funnelDataImplA0d4.mPersistableBundle.putString(CastAnalytics.KEY_SERVER_SESSION_ID, str11);
                                    if (message2 == null) {
                                        message2 = "";
                                    }
                                    funnelDataImplA0d4.mPersistableBundle.putString("error", message2);
                                    castAnalytics4.mEventManager.A7E(funnelDataImplA0d4, FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME, CastAnalytics.ACTION_WEBSOCKET_EXCEPTION, str11);
                                    if (castHTTPServerForMobileDevice6.mIsDataChannelEnabled.get() && !castHTTPServerForMobileDevice6.mIsTwilightDataChannelReady.get()) {
                                        castHTTPServerForMobileDevice6.A07(3, null);
                                        castHTTPServerForMobileDevice6.A08(CastStopSource.WEBSOCKET_EXCEPTION);
                                    }
                                    if (e6 instanceof C1a3) {
                                        C1Zx.A00(c1Zx);
                                    }
                                }
                            } finally {
                            }
                        }
                    }
                }
            }

            public static int A00(InputStream inputStream) throws IOException {
                int i = inputStream.read();
                if (i >= 0) {
                    return i;
                }
                throw new EOFException();
            }
        };
        this.handshakeResponse = c1ey;
        this.handshakeRequest = c1Xi;
        this.in = ((C1f6) c1Xi).A04;
        List<String> list = c1ey.A08.A00;
        list.add(C1Zy.HEADER_UPGRADE);
        list.add(C1Zy.HEADER_UPGRADE_VALUE);
        List<String> list2 = this.handshakeResponse.A08.A00;
        list2.add(C1Zy.HEADER_CONNECTION);
        list2.add(C1Zy.HEADER_CONNECTION_VALUE);
    }
}
