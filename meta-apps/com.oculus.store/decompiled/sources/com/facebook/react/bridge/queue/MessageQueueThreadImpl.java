package com.facebook.react.bridge.queue;

import X.AbstractC10410d4;
import X.AbstractC24591Cz;
import X.AbstractC25841Lg;
import X.AnonymousClass035;
import X.C12060fs;
import X.C1D0;
import X.C24521Cq;
import X.C24551Cv;
import X.C24581Cy;
import X.FutureC24491Cn;
import X.HandlerC24561Cw;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import java.util.concurrent.Callable;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.Future;

/* loaded from: classes.dex */
public final class MessageQueueThreadImpl implements MessageQueueThread {
    public static final C24521Cq Companion = new C24521Cq();
    public final String assertionErrorMessage;
    public final HandlerC24561Cw handler;
    public volatile boolean isFinished;
    public final Looper looper;
    public final String name;

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1Cw] */
    public MessageQueueThreadImpl(String str, final Looper looper, final C1D0 c1d0) {
        this.name = str;
        this.looper = looper;
        this.handler = new Handler(looper, c1d0) { // from class: X.1Cw
            public final C1D0 A00;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(looper);
                C12060fs.A0P(looper, 0);
                C12060fs.A0P(c1d0, 1);
                this.A00 = c1d0;
            }

            @Override // android.os.Handler
            public final void dispatchMessage(Message message) {
                C12060fs.A0P(message, 0);
                try {
                    super.dispatchMessage(message);
                } catch (Exception e) {
                    ((C24571Cx) this.A00).A00.handleHostException$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_runtime_coreAndroid(e);
                }
            }
        };
        this.assertionErrorMessage = AbstractC10410d4.A0O("Expected to be called from the '", str, "' thread!");
    }

    public static final MessageQueueThreadImpl create(C24551Cv c24551Cv, C1D0 c1d0) {
        return Companion.A00(c24551Cv, c1d0);
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public void assertIsOnThread(String str) {
        C12060fs.A0P(str, 0);
        boolean zIsOnThread = isOnThread();
        String strA0O = AbstractC10410d4.A0O(this.assertionErrorMessage, " ", str);
        if (zIsOnThread) {
            return;
        }
        ReactSoftExceptionLogger.A00("SoftAssertions", new C24581Cy(strA0O));
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public <T> Future<T> callOnQueue(final Callable<T> callable) {
        C12060fs.A0P(callable, 0);
        final FutureC24491Cn futureC24491Cn = new FutureC24491Cn();
        runOnQueue(new Runnable() { // from class: X.1Co
            public static final String __redex_internal_original_name = "MessageQueueThreadImpl$callOnQueue$1";

            /* JADX WARN: Type inference failed for: r6v1, types: [T, java.lang.Object] */
            @Override // java.lang.Runnable
            public final void run() throws Exception {
                try {
                    FutureC24491Cn<T> futureC24491Cn2 = futureC24491Cn;
                    ?? Call = callable.call();
                    CountDownLatch countDownLatch = futureC24491Cn2.A02;
                    if (countDownLatch.getCount() == 0) {
                        throw AnonymousClass000.A0d("Result has already been set!");
                    }
                    futureC24491Cn2.A01 = Call;
                    countDownLatch.countDown();
                } catch (Exception e) {
                    FutureC24491Cn<T> futureC24491Cn3 = futureC24491Cn;
                    CountDownLatch countDownLatch2 = futureC24491Cn3.A02;
                    if (countDownLatch2.getCount() == 0) {
                        throw AnonymousClass000.A0d("Result has already been set!");
                    }
                    futureC24491Cn3.A00 = e;
                    countDownLatch2.countDown();
                }
            }
        });
        return futureC24491Cn;
    }

    public final Looper getLooper() {
        return this.looper;
    }

    public final String getName() {
        return this.name;
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public /* synthetic */ AbstractC24591Cz getPerfStats() {
        return null;
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public boolean isIdle() {
        return this.looper.getQueue().isIdle();
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public boolean isOnThread() {
        return this.looper.getThread() == Thread.currentThread();
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public void quitSynchronous() throws InterruptedException {
        this.isFinished = true;
        this.looper.quit();
        if (this.looper.getThread() != Thread.currentThread()) {
            try {
                this.looper.getThread().join();
            } catch (InterruptedException unused) {
                throw new RuntimeException(AbstractC10410d4.A0G("Got interrupted waiting to join thread ", this.name));
            }
        }
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public /* synthetic */ void resetPerfStats() {
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public boolean runOnQueue(Runnable runnable) {
        C12060fs.A0P(runnable, 0);
        if (this.isFinished) {
            AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0O("Tried to enqueue runnable on already finished thread: '", this.name, "... dropping Runnable."));
            return false;
        }
        post(runnable);
        return true;
    }

    public /* synthetic */ MessageQueueThreadImpl(String str, Looper looper, C1D0 c1d0, AnonymousClass035 anonymousClass035) {
        this(str, looper, c1d0);
    }

    @Override // com.facebook.react.bridge.queue.MessageQueueThread
    public void assertIsOnThread() {
        boolean zIsOnThread = isOnThread();
        String str = this.assertionErrorMessage;
        C12060fs.A0P(str, 1);
        if (!zIsOnThread) {
            ReactSoftExceptionLogger.A00("SoftAssertions", new C24581Cy(str));
        }
    }
}
