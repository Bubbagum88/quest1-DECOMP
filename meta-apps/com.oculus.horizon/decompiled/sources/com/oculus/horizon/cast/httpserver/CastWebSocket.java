package com.oculus.horizon.cast.httpserver;

import com.oculus.horizon.cast.Message;
import kotlin.C1Xi;
import kotlin.C1Zx;

/* loaded from: classes2.dex */
public class CastWebSocket extends C1Zx {
    public final String TAG;
    public final SocketMessageListener mListener;

    public interface SocketMessageListener {
        void A5I(String str, String str2);

        void A5t(String str);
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

    public CastWebSocket(SocketMessageListener socketMessageListener, C1Xi c1Xi) {
        super(c1Xi);
        this.TAG = "CastWebSocket";
        this.mListener = socketMessageListener;
    }
}
