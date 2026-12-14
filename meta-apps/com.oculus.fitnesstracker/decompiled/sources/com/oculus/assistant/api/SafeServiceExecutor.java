package com.oculus.assistant.api;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06920gn;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes2.dex */
public class SafeServiceExecutor {
    public final List mPendingTasks = AnonymousClass000.A0i();
    public final Object lock = AnonymousClass001.A0F();
    public final AtomicBoolean mIsReady = C06920gn.A0Z();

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
        ArrayList arrayList;
        this.mIsReady.set(z);
        if (z) {
            synchronized (this.lock) {
                arrayList = new ArrayList(this.mPendingTasks);
                this.mPendingTasks.clear();
            }
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                ((Runnable) it.next()).run();
            }
        }
    }
}
