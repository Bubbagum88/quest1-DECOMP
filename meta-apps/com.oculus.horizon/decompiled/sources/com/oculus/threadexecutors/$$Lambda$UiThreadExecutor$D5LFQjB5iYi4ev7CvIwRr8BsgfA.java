package com.oculus.threadexecutors;

import android.util.Log;
import kotlin.AnonymousClass000;
import kotlin.C0EH;

/* renamed from: com.oculus.threadexecutors.-$$Lambda$UiThreadExecutor$D5LFQjB5iYi4ev7CvIwRr8BsgfA, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$UiThreadExecutor$D5LFQjB5iYi4ev7CvIwRr8BsgfA implements Runnable {
    public final /* synthetic */ C0EH f$0;

    @Override // java.lang.Runnable
    public final void run() {
        C0EH c0eh = this.f$0;
        synchronized (UiThreadExecutor.class) {
            UiThreadExecutor uiThreadExecutorRemove = UiThreadExecutor.sInstances.remove(c0eh);
            if (uiThreadExecutorRemove == null) {
                Log.e(UiThreadExecutor.TAG, AnonymousClass000.A0R(c0eh, "No UiThreadExecutor instance found to destroy for owner: ", AnonymousClass000.A0b()));
            } else {
                uiThreadExecutorRemove.mIsDestroyed = true;
                uiThreadExecutorRemove.mHandler.removeCallbacksAndMessages(null);
            }
        }
    }
}
