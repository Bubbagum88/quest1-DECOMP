package com.facebook.react.bridge.queue;

import X.AnonymousClass000;
import X.C000200j;
import X.C03190Qf;
import X.C06270ep;
import X.C06760gI;
import X.C06820gR;
import X.C06840gT;
import X.C0GF;
import X.FutureC03340Rn;
import X.HandlerC06770gL;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.Process;
import android.os.SystemClock;
import android.util.Pair;
import com.facebook.react.bridge.CatalystInstanceImpl;
import java.util.concurrent.Callable;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;

/* loaded from: classes.dex */
public class MessageQueueThreadImpl implements MessageQueueThread {
    public C06820gR A00;
    public final Looper A01;
    public final String A02;
    public final HandlerC06770gL A03;
    public final String A04;
    public volatile boolean A05 = false;

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public void quitSynchronous() {
        this.A05 = true;
        Looper looper = this.A01;
        looper.quit();
        if (looper.getThread() != Thread.currentThread()) {
            try {
                looper.getThread().join();
            } catch (InterruptedException unused) {
                throw C000200j.A06("Got interrupted waiting to join thread ", this.A02);
            }
        }
    }

    public static MessageQueueThreadImpl A00(C03190Qf c03190Qf, C06840gT c06840gT) {
        int intValue = c06840gT.A00.intValue();
        String str = c06840gT.A01;
        if (intValue != 0) {
            final FutureC03340Rn futureC03340Rn = new FutureC03340Rn();
            new Thread(null, new Runnable() { // from class: X.0gP
                public static final String __redex_internal_original_name = "MessageQueueThreadImpl$4";

                @Override // java.lang.Runnable
                public final void run() {
                    Process.setThreadPriority(-4);
                    Looper.prepare();
                    Object obj = new Object() { // from class: X.0gR
                    };
                    SystemClock.uptimeMillis();
                    SystemClock.currentThreadTimeMillis();
                    FutureC03340Rn futureC03340Rn2 = FutureC03340Rn.this;
                    Pair pair = new Pair(Looper.myLooper(), obj);
                    CountDownLatch countDownLatch = futureC03340Rn2.A02;
                    if (countDownLatch.getCount() == 0) {
                        throw AnonymousClass001.A0I("Result has already been set!");
                    }
                    futureC03340Rn2.A01 = pair;
                    countDownLatch.countDown();
                    Looper.loop();
                }
            }, AnonymousClass000.A0P(str, AnonymousClass000.A0g("mqt_")), 0L).start();
            try {
                Pair pair = (Pair) futureC03340Rn.get();
                return new MessageQueueThreadImpl((Looper) pair.first, c03190Qf, (C06820gR) pair.second, str);
            } catch (InterruptedException | ExecutionException e) {
                throw new RuntimeException(e);
            }
        }
        MessageQueueThreadImpl messageQueueThreadImpl = new MessageQueueThreadImpl(Looper.getMainLooper(), c03190Qf, null, str);
        if (C06760gI.A01()) {
            Process.setThreadPriority(-4);
            return messageQueueThreadImpl;
        }
        C06760gI.A00(new Runnable() { // from class: X.0gO
            public static final String __redex_internal_original_name = "MessageQueueThreadImpl$3";

            @Override // java.lang.Runnable
            public final void run() {
                Process.setThreadPriority(-4);
            }
        });
        return messageQueueThreadImpl;
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public Future callOnQueue(final Callable callable) {
        final FutureC03340Rn futureC03340Rn = new FutureC03340Rn();
        runOnQueue(new Runnable() { // from class: X.0gM
            public static final String __redex_internal_original_name = "MessageQueueThreadImpl$1";

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    FutureC03340Rn futureC03340Rn2 = futureC03340Rn;
                    Object call = callable.call();
                    CountDownLatch countDownLatch = futureC03340Rn2.A02;
                    if (countDownLatch.getCount() == 0) {
                        throw AnonymousClass001.A0I("Result has already been set!");
                    }
                    futureC03340Rn2.A01 = call;
                    countDownLatch.countDown();
                } catch (Exception e) {
                    FutureC03340Rn futureC03340Rn3 = futureC03340Rn;
                    CountDownLatch countDownLatch2 = futureC03340Rn3.A02;
                    if (countDownLatch2.getCount() == 0) {
                        throw AnonymousClass001.A0I("Result has already been set!");
                    }
                    futureC03340Rn3.A00 = e;
                    countDownLatch2.countDown();
                }
            }
        });
        return futureC03340Rn;
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public C06820gR getPerfStats() {
        return this.A00;
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public boolean isOnThread() {
        return AnonymousClass000.A1W(this.A01.getThread(), Thread.currentThread());
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public void resetPerfStats() {
        runOnQueue(new Runnable() { // from class: X.0gN
            public static final String __redex_internal_original_name = "MessageQueueThreadImpl$2";

            @Override // java.lang.Runnable
            public final void run() {
                SystemClock.uptimeMillis();
                SystemClock.currentThreadTimeMillis();
            }
        });
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public boolean runOnQueue(Runnable runnable) {
        if (this.A05) {
            C0GF.A06("ReactNative", C000200j.A0H("Tried to enqueue runnable on already finished thread: '", this.A02, "... dropping Runnable."));
            return false;
        }
        post(runnable);
        return true;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0gL] */
    public MessageQueueThreadImpl(final Looper looper, final C03190Qf c03190Qf, C06820gR c06820gR, String str) {
        this.A02 = str;
        this.A01 = looper;
        this.A03 = new Handler(looper, c03190Qf) { // from class: X.0gL
            public final C03190Qf A00;

            {
                this.A00 = c03190Qf;
            }

            @Override // android.os.Handler
            public final void dispatchMessage(Message message) {
                try {
                    super.dispatchMessage(message);
                } catch (Exception e) {
                    final CatalystInstanceImpl catalystInstanceImpl = this.A00.A00;
                    catalystInstanceImpl.mJSExceptionHandler.A4D(e);
                    catalystInstanceImpl.mReactQueueConfiguration.A02.runOnQueue(new Runnable() { // from class: X.0f0
                        public static final String __redex_internal_original_name = "CatalystInstanceImpl$5";

                        @Override // java.lang.Runnable
                        public final void run() {
                            CatalystInstanceImpl.this.destroy();
                        }
                    });
                }
            }
        };
        this.A00 = c06820gR;
        this.A04 = C000200j.A0H("Expected to be called from the '", this.A02, "' thread!");
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public void assertIsOnThread(String str) {
        boolean isOnThread = isOnThread();
        String A0H = C000200j.A0H(this.A04, " ", str);
        if (isOnThread) {
            return;
        }
        C06270ep.A00(A0H);
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public void assertIsOnThread() {
        boolean isOnThread = isOnThread();
        String str = this.A04;
        if (!isOnThread) {
            C06270ep.A00(str);
        }
    }
}
