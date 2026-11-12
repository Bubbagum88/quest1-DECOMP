package X;

import android.os.Handler;
import com.facebook.react.devsupport.CxxInspectorPackagerConnection;
import java.nio.ByteBuffer;
import java.nio.charset.StandardCharsets;
import java.util.Queue;

/* renamed from: X.0oj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16480oj implements CxxInspectorPackagerConnection.IWebSocket {
    public final Handler A00;
    public final RunnableC16490ok A01;
    public final Object A02;
    public final Queue<C12230gM<String, Integer>> A03;
    public final C1MR A04;

    /* JADX WARN: Type inference failed for: r0v3, types: [X.0ok] */
    public C16480oj(Handler handler, C1MR c1mr) {
        C12060fs.A0P(handler, 1);
        this.A04 = c1mr;
        this.A00 = handler;
        this.A03 = AnonymousClass000.A0s();
        this.A02 = AnonymousClass000.A0b();
        this.A01 = new Runnable() { // from class: X.0ok
            public static final String __redex_internal_original_name = "CxxInspectorPackagerConnection$InspectorPackagerWebSocketImpl$drainRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                C16480oj.A00(this.A00);
            }
        };
    }

    public static final void A00(C16480oj c16480oj) {
        C12230gM<String, Integer> c12230gMPeek;
        long j;
        synchronized (c16480oj.A02) {
            while (true) {
                Queue<C12230gM<String, Integer>> queue = c16480oj.A03;
                if (!queue.isEmpty() && (c12230gMPeek = queue.peek()) != null) {
                    String str = c12230gMPeek.first;
                    int iA0B = AnonymousClass001.A0B(c12230gMPeek.second);
                    C1MR c1mr = c16480oj.A04;
                    synchronized (c1mr) {
                        try {
                            j = c1mr.A04;
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    if (j + iA0B > CxxInspectorPackagerConnection.MAX_QUEUE_SIZE) {
                        Handler handler = c16480oj.A00;
                        RunnableC16490ok runnableC16490ok = c16480oj.A01;
                        handler.removeCallbacks(runnableC16490ok);
                        handler.postDelayed(runnableC16490ok, 100L);
                        break;
                    }
                    queue.poll();
                    if (str == null) {
                        throw AnonymousClass000.A0a("text == null");
                    }
                    if (!C1MR.A00(c1mr, C1L6.A01(str), 1)) {
                        c16480oj.A00.removeCallbacks(c16480oj.A01);
                        queue.clear();
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }

    @Override // com.facebook.react.devsupport.CxxInspectorPackagerConnection.IWebSocket, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        synchronized (this.A02) {
            this.A00.removeCallbacks(this.A01);
            this.A03.clear();
            this.A04.A01(1000, "End of session");
        }
    }

    @Override // com.facebook.react.devsupport.CxxInspectorPackagerConnection.IWebSocket
    public final void send(ByteBuffer byteBuffer) {
        long j;
        C12060fs.A0P(byteBuffer, 0);
        synchronized (this.A02) {
            int iCapacity = byteBuffer.capacity();
            String strA0E = C12060fs.A0E(StandardCharsets.UTF_8.decode(byteBuffer));
            C1MR c1mr = this.A04;
            synchronized (c1mr) {
                j = c1mr.A04;
            }
            if (j + iCapacity > CxxInspectorPackagerConnection.MAX_QUEUE_SIZE) {
                this.A03.offer(C12230gM.A03(strA0E, iCapacity));
                Handler handler = this.A00;
                RunnableC16490ok runnableC16490ok = this.A01;
                handler.removeCallbacks(runnableC16490ok);
                handler.postDelayed(runnableC16490ok, 100L);
            } else {
                Queue<C12230gM<String, Integer>> queue = this.A03;
                if (queue.isEmpty()) {
                    C1MR.A00(c1mr, C1L6.A01(strA0E), 1);
                } else {
                    queue.offer(C12230gM.A03(strA0E, iCapacity));
                    A00(this);
                }
            }
        }
    }
}
