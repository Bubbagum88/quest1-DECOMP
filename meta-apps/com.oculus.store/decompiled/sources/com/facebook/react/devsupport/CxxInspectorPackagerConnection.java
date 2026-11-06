package com.facebook.react.devsupport;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C12060fs;
import X.C16480oj;
import X.C1K0;
import X.C1K7;
import X.C1KO;
import X.C1Kq;
import X.C1M2;
import X.C38801sK;
import android.os.Handler;
import com.facebook.jni.HybridData;
import java.io.Closeable;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public final class CxxInspectorPackagerConnection {
    public static final C1Kq Companion = new C1Kq();
    public static final long MAX_QUEUE_SIZE = 16777216;
    public final HybridData mHybridData;

    public final class DelegateImpl {
        public final C1M2 httpClient = C1K7.A01;
        public final Handler handler = AnonymousClass002.A0X();

        public final IWebSocket connectWebSocket(String str, WebSocketDelegate webSocketDelegate) {
            C12060fs.A0P(webSocketDelegate, 1);
            if (str == null) {
                throw AnonymousClass000.A0V("Required value was null.");
            }
            return new C16480oj(this.handler, this.httpClient.A00(C1K0.A00(str), new C1KO(this, webSocketDelegate)));
        }

        public final void scheduleCallback(Runnable runnable, long j) {
            C12060fs.A0P(runnable, 0);
            this.handler.postDelayed(runnable, j);
        }
    }

    public interface IWebSocket extends Closeable {
        @Override // java.io.Closeable, java.lang.AutoCloseable
        void close();

        void send(ByteBuffer byteBuffer);
    }

    public final class WebSocketDelegate implements Closeable {
        public final HybridData mHybridData;

        public WebSocketDelegate(HybridData hybridData) {
            C12060fs.A0P(hybridData, 0);
            this.mHybridData = hybridData;
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            this.mHybridData.resetNative();
        }

        public final native void didClose();

        public final native void didFailWithError(Integer num, String str);

        public final native void didOpen();

        public final native void didReceiveMessage(String str);
    }

    static {
        C38801sK.loadLibrary("react_devsupportjni");
    }

    public CxxInspectorPackagerConnection(String str, String str2, String str3) {
        C12060fs.A0W(str, str2, str3);
        this.mHybridData = initHybrid(str, str2, str3, new DelegateImpl());
    }

    public static final native HybridData initHybrid(String str, String str2, String str3, DelegateImpl delegateImpl);

    public native void closeQuietly();

    public native void connect();

    public native void sendEventToAllConnections(String str);
}
