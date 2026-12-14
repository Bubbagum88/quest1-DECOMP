package com.oculus.panellib;

import android.os.Handler;
import android.os.Looper;
import com.google.a.c.a.h;
import com.google.a.c.a.i;
import com.google.a.c.a.m;
import com.google.a.c.a.o;
import com.google.a.c.a.p;
import com.google.a.c.a.q;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;

/* loaded from: classes.dex */
public class ThreadExecutor {
    private static ThreadExecutor sInstance;
    private final o mExecutorService;
    private final UiThreadExecutor mUiThreadExecutor;

    static class UiThreadExecutor implements Executor {
        private final Handler mHandler;

        private UiThreadExecutor() {
            this.mHandler = new Handler(Looper.getMainLooper());
        }

        @Override // java.util.concurrent.Executor
        public void execute(Runnable runnable) {
            this.mHandler.post(runnable);
        }
    }

    public ThreadExecutor() {
        ScheduledExecutorService newScheduledThreadPool = Executors.newScheduledThreadPool(4);
        this.mExecutorService = newScheduledThreadPool instanceof p ? (p) newScheduledThreadPool : new q.b(newScheduledThreadPool);
        this.mUiThreadExecutor = new UiThreadExecutor();
    }

    public static ThreadExecutor getInstance() {
        if (sInstance == null) {
            sInstance = new ThreadExecutor();
        }
        return sInstance;
    }

    public void execute(Callable callable) {
        execute(callable, null, "ThreadExecutor::execute");
    }

    public void execute(Callable callable, h hVar) {
        execute(callable, hVar, "ThreadExecutor::execute");
    }

    public void execute(final Callable callable, h hVar, final String str) {
        m submit = !Systrace.isEnabled() ? this.mExecutorService.submit(callable) : this.mExecutorService.submit(new Callable() { // from class: com.oculus.panellib.ThreadExecutor.1
            @Override // java.util.concurrent.Callable
            public Object call() {
                SystraceBlock systraceBlock = new SystraceBlock(str);
                try {
                    Object call = callable.call();
                    systraceBlock.close();
                    return call;
                } catch (Throwable th) {
                    try {
                        systraceBlock.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        });
        if (hVar == null) {
            hVar = new h() { // from class: com.oculus.panellib.ThreadExecutor.2
                @Override // com.google.a.c.a.h
                public void onFailure(Throwable th) {
                    throw new RuntimeException(th);
                }

                @Override // com.google.a.c.a.h
                public void onSuccess(Object obj) {
                }
            };
        }
        i.a(submit, hVar, this.mUiThreadExecutor);
    }

    public void execute(Callable callable, String str) {
        execute(callable, null, str);
    }
}
