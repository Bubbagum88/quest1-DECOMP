package kotlin;

import com.oculus.horizon.cast.Message;
import com.oculus.horizon.cast.httpserver.CastHTTPServerForMobileDevice;
import java.io.IOException;
import java.util.logging.Logger;
import kotlin.C0Qr;
import kotlin.C1Zw;
import kotlin.C1Zx;
import kotlin.C1a2;

/* renamed from: X.1Zy, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Zy extends C1f4 {
    public static final String HEADER_CONNECTION = "connection";
    public static final String HEADER_CONNECTION_VALUE = "Upgrade";
    public static final String HEADER_UPGRADE = "upgrade";
    public static final String HEADER_UPGRADE_VALUE = "websocket";
    public static final String HEADER_WEBSOCKET_ACCEPT = "sec-websocket-accept";
    public static final String HEADER_WEBSOCKET_KEY = "sec-websocket-key";
    public static final String HEADER_WEBSOCKET_PROTOCOL = "sec-websocket-protocol";
    public static final String HEADER_WEBSOCKET_VERSION = "sec-websocket-version";
    public static final String HEADER_WEBSOCKET_VERSION_VALUE = "13";
    public static final String WEBSOCKET_KEY_MAGIC = "258EAFA5-E914-47DA-95CA-C5AB0DC85B11";
    public static final Logger LOG = Logger.getLogger(C1Zy.class.getName());
    public static final char[] ALPHABET = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".toCharArray();

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:213:0x0303
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    /* JADX WARN: Removed duplicated region for block: B:270:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0116  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0026  */
    @Override // kotlin.C1f4
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C1ey A05(kotlin.C1Xi r16) {
        /*
            Method dump skipped, instructions count: 790
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1Zy.A05(X.1Xi):X.1ey");
    }

    public static void A01(Message message, final CastHTTPServerForMobileDevice castHTTPServerForMobileDevice) {
        final String string = message.A01().toString();
        castHTTPServerForMobileDevice.mEventHandler.post(new Runnable() { // from class: com.oculus.horizon.cast.httpserver.CastHTTPServerForMobileDevice.1
            @Override // java.lang.Runnable
            public final void run() {
                C1Zx c1Zx;
                synchronized (CastHTTPServerForMobileDevice.this.mLock) {
                    try {
                        c1Zx = CastHTTPServerForMobileDevice.this.mSocket;
                    } catch (IOException e) {
                        C0Qr.A0I(CastHTTPServerForMobileDevice.TAG, "Failed to send message", e);
                        CastHTTPServerForMobileDevice castHTTPServerForMobileDevice2 = CastHTTPServerForMobileDevice.this;
                        castHTTPServerForMobileDevice2.mCastAnalytics.A07(castHTTPServerForMobileDevice2.mSessionId, e.getMessage(), null);
                    }
                    if (c1Zx != null) {
                        String str = string;
                        C1Zw c1Zw = new C1Zw(C1a2.Text, true);
                        c1Zw.A02 = null;
                        c1Zw.A03 = str.getBytes(C1Zw.A06);
                        c1Zw.A04 = str.length();
                        c1Zw.A05 = str;
                        C1Zx.A01(c1Zx, c1Zw);
                    }
                }
            }
        });
    }
}
