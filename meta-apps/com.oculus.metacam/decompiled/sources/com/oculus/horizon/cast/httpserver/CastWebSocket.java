package com.oculus.horizon.cast.httpserver;

import com.facebook.debug.log.BLog;
import com.oculus.horizon.cast.Message;
import fi.iki.elonen.NanoHTTPD;
import fi.iki.elonen.NanoWSD;
import java.io.IOException;

/* loaded from: classes.dex */
public class CastWebSocket extends NanoWSD.WebSocket {
    public final String TAG;
    public final CastHTTPServerForMobileDevice mListener;

    @Override // fi.iki.elonen.NanoWSD.WebSocket
    public void onPong(NanoWSD.WebSocketFrame webSocketFrame) {
    }

    /* renamed from: com.oculus.horizon.cast.httpserver.CastWebSocket$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$cast$Message$Type;

        static {
            int[] iArr = new int[Message.Type.values().length];
            $SwitchMap$com$oculus$horizon$cast$Message$Type = iArr;
            try {
                iArr[Message.Type.START.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Message.Type.ANSWER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[Message.Type.STOP.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[Message.Type.ERROR.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public CastWebSocket(CastHTTPServerForMobileDevice castHTTPServerForMobileDevice, NanoHTTPD.HTTPSession hTTPSession) {
        super(hTTPSession);
        this.TAG = CastWebSocket.class.getSimpleName();
        this.mListener = castHTTPServerForMobileDevice;
    }

    @Override // fi.iki.elonen.NanoWSD.WebSocket
    public void onClose(NanoWSD.WebSocketFrame.CloseCode closeCode, String str, boolean z) {
        BLog.d(this.TAG, "WebSocket onClose code = %d, reason = %s, initiatedByRemote = %b", Integer.valueOf(closeCode.getValue()), str, Boolean.valueOf(z));
        this.mListener.onClose();
    }

    @Override // fi.iki.elonen.NanoWSD.WebSocket
    public void onException(IOException iOException) {
        this.mListener.onException(iOException.getMessage());
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x0087 A[Catch: JSONException -> 0x00f8, JSONException -> 0x0108, TryCatch #0 {JSONException -> 0x00f8, blocks: (B:5:0x0025, B:9:0x0037, B:10:0x003b, B:12:0x0041, B:13:0x0045, B:15:0x004b, B:16:0x004f, B:18:0x0057, B:21:0x0065, B:23:0x006b, B:26:0x0072, B:28:0x007a, B:31:0x0081, B:33:0x0087, B:34:0x008b, B:36:0x0091, B:37:0x0095, B:39:0x009b, B:40:0x009f, B:42:0x00a5, B:43:0x00a9, B:45:0x00af, B:47:0x00c1, B:51:0x00cb, B:74:0x00dd), top: B:4:0x0025, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0091 A[Catch: JSONException -> 0x00f8, JSONException -> 0x0108, TryCatch #0 {JSONException -> 0x00f8, blocks: (B:5:0x0025, B:9:0x0037, B:10:0x003b, B:12:0x0041, B:13:0x0045, B:15:0x004b, B:16:0x004f, B:18:0x0057, B:21:0x0065, B:23:0x006b, B:26:0x0072, B:28:0x007a, B:31:0x0081, B:33:0x0087, B:34:0x008b, B:36:0x0091, B:37:0x0095, B:39:0x009b, B:40:0x009f, B:42:0x00a5, B:43:0x00a9, B:45:0x00af, B:47:0x00c1, B:51:0x00cb, B:74:0x00dd), top: B:4:0x0025, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x009b A[Catch: JSONException -> 0x00f8, JSONException -> 0x0108, TryCatch #0 {JSONException -> 0x00f8, blocks: (B:5:0x0025, B:9:0x0037, B:10:0x003b, B:12:0x0041, B:13:0x0045, B:15:0x004b, B:16:0x004f, B:18:0x0057, B:21:0x0065, B:23:0x006b, B:26:0x0072, B:28:0x007a, B:31:0x0081, B:33:0x0087, B:34:0x008b, B:36:0x0091, B:37:0x0095, B:39:0x009b, B:40:0x009f, B:42:0x00a5, B:43:0x00a9, B:45:0x00af, B:47:0x00c1, B:51:0x00cb, B:74:0x00dd), top: B:4:0x0025, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00a5 A[Catch: JSONException -> 0x00f8, JSONException -> 0x0108, TryCatch #0 {JSONException -> 0x00f8, blocks: (B:5:0x0025, B:9:0x0037, B:10:0x003b, B:12:0x0041, B:13:0x0045, B:15:0x004b, B:16:0x004f, B:18:0x0057, B:21:0x0065, B:23:0x006b, B:26:0x0072, B:28:0x007a, B:31:0x0081, B:33:0x0087, B:34:0x008b, B:36:0x0091, B:37:0x0095, B:39:0x009b, B:40:0x009f, B:42:0x00a5, B:43:0x00a9, B:45:0x00af, B:47:0x00c1, B:51:0x00cb, B:74:0x00dd), top: B:4:0x0025, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00af A[Catch: JSONException -> 0x00f8, JSONException -> 0x0108, TryCatch #0 {JSONException -> 0x00f8, blocks: (B:5:0x0025, B:9:0x0037, B:10:0x003b, B:12:0x0041, B:13:0x0045, B:15:0x004b, B:16:0x004f, B:18:0x0057, B:21:0x0065, B:23:0x006b, B:26:0x0072, B:28:0x007a, B:31:0x0081, B:33:0x0087, B:34:0x008b, B:36:0x0091, B:37:0x0095, B:39:0x009b, B:40:0x009f, B:42:0x00a5, B:43:0x00a9, B:45:0x00af, B:47:0x00c1, B:51:0x00cb, B:74:0x00dd), top: B:4:0x0025, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00cb A[Catch: JSONException -> 0x00f8, JSONException -> 0x0108, TryCatch #0 {JSONException -> 0x00f8, blocks: (B:5:0x0025, B:9:0x0037, B:10:0x003b, B:12:0x0041, B:13:0x0045, B:15:0x004b, B:16:0x004f, B:18:0x0057, B:21:0x0065, B:23:0x006b, B:26:0x0072, B:28:0x007a, B:31:0x0081, B:33:0x0087, B:34:0x008b, B:36:0x0091, B:37:0x0095, B:39:0x009b, B:40:0x009f, B:42:0x00a5, B:43:0x00a9, B:45:0x00af, B:47:0x00c1, B:51:0x00cb, B:74:0x00dd), top: B:4:0x0025, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0125  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0156  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00dd A[Catch: JSONException -> 0x00f8, JSONException -> 0x0108, TRY_LEAVE, TryCatch #0 {JSONException -> 0x00f8, blocks: (B:5:0x0025, B:9:0x0037, B:10:0x003b, B:12:0x0041, B:13:0x0045, B:15:0x004b, B:16:0x004f, B:18:0x0057, B:21:0x0065, B:23:0x006b, B:26:0x0072, B:28:0x007a, B:31:0x0081, B:33:0x0087, B:34:0x008b, B:36:0x0091, B:37:0x0095, B:39:0x009b, B:40:0x009f, B:42:0x00a5, B:43:0x00a9, B:45:0x00af, B:47:0x00c1, B:51:0x00cb, B:74:0x00dd), top: B:4:0x0025, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:76:0x00bd  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x00b4  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x00b7  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x00ba  */
    @Override // fi.iki.elonen.NanoWSD.WebSocket
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onMessage(fi.iki.elonen.NanoWSD.WebSocketFrame r30) {
        /*
            Method dump skipped, instructions count: 356
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.cast.httpserver.CastWebSocket.onMessage(fi.iki.elonen.NanoWSD$WebSocketFrame):void");
    }

    @Override // fi.iki.elonen.NanoWSD.WebSocket
    public void onOpen() {
        BLog.d(this.TAG, "onOpen()");
    }
}
