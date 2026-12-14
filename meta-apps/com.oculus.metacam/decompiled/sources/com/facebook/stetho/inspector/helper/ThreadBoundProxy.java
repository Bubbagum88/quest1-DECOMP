package com.facebook.stetho.inspector.helper;

import com.facebook.stetho.common.ThreadBound;
import com.facebook.stetho.common.Util;

/* loaded from: classes.dex */
public abstract class ThreadBoundProxy implements ThreadBound {
    public final ThreadBound mEnforcer;

    public ThreadBoundProxy(ThreadBound threadBound) {
        Util.throwIfNull(threadBound);
        this.mEnforcer = threadBound;
    }

    @Override // com.facebook.stetho.common.ThreadBound
    public final void verifyThreadAccess() {
        this.mEnforcer.verifyThreadAccess();
    }
}
