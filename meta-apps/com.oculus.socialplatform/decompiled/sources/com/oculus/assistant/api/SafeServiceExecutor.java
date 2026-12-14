package com.oculus.assistant.api;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class SafeServiceExecutor {
    public final List<Runnable> mPendingTasks = AnonymousClass001.A0m();
    public final Object lock = C1Gd.A0e();
    public final AtomicBoolean mIsReady = C1Ge.A0q();

    public boolean isReady() {
        return this.mIsReady.get();
    }

    public void safeExecute(Runnable runnable) {
        if (this.mIsReady.get()) {
            runnable.run();
            return;
        }
        synchronized (this.lock) {
            this.mPendingTasks.add(runnable);
        }
    }

    public void setReady(boolean z) {
        ArrayList A07;
        this.mIsReady.set(z);
        if (z) {
            synchronized (this.lock) {
                A07 = AnonymousClass002.A07(this.mPendingTasks);
                this.mPendingTasks.clear();
            }
            Iterator it = A07.iterator();
            while (it.hasNext()) {
                ((Runnable) it.next()).run();
            }
        }
    }
}
