package com.oculus.userserver.app;

import android.app.Application;

/* loaded from: classes2.dex */
public final class UserServerApplication extends Application {
    public final UserServerApplicationDelegate mDelegate = new UserServerApplicationDelegate(this);

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0070, code lost:
    
        if (r1.hasNext() != false) goto L18;
     */
    @Override // android.app.Application
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onCreate() {
        /*
            r5 = this;
            super.onCreate()
            com.oculus.userserver.app.UserServerApplicationDelegate r2 = r5.mDelegate
            boolean r0 = com.oculus.common.build.BuildConstants.DEBUG
            r4 = 4
            if (r0 == 0) goto Lb
            r4 = 2
        Lb:
            java.lang.Class<X.Mc> r3 = kotlin.Mc.class
            monitor-enter(r3)
            X.Kk r0 = kotlin.Mc.A01     // Catch: java.lang.Throwable -> Lc9
            r0.A2n(r4)     // Catch: java.lang.Throwable -> Lc9
            java.util.List<com.facebook.debug.log.BLogLevelCallback> r0 = kotlin.Mc.A00     // Catch: java.lang.Throwable -> Lc9
            java.util.Iterator r1 = r0.iterator()     // Catch: java.lang.Throwable -> Lc9
        L19:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> Lc9
            if (r0 == 0) goto L26
            r1.next()     // Catch: java.lang.Throwable -> Lc9
            com.facebook.xplat.fbglog.FbGlog.setLogLevel(r4)     // Catch: java.lang.Throwable -> Lc9
            goto L19
        L26:
            monitor-exit(r3)
            android.content.Context r1 = r2.mContext
            kotlin.AnonymousClass97.A00 = r1
            int r0 = kotlin.C0228fR.A0Z
            r3 = 0
            java.lang.Object r0 = kotlin.PF.A00(r1, r3, r0)
            com.oculus.common.init.impl.AppInitializer r0 = (com.oculus.common.init.impl.AppInitializer) r0
            r2.mAppInitializer = r0
            int r1 = kotlin.C0228fR.A18
            android.content.Context r0 = r2.mContext
            java.lang.Object r0 = kotlin.PF.A00(r0, r3, r1)
            com.oculus.common.init.AppInitLock r0 = (com.oculus.common.init.AppInitLock) r0
            r2.mAppInitLock = r0
            com.oculus.common.init.impl.AppInitializer r3 = r2.mAppInitializer
            java.util.Set<com.oculus.common.init.INeedInit> r0 = r3.mHighPriorityINeedInits
            r0.size()
            java.util.Set<com.oculus.common.init.INeedInit> r0 = r3.mHighPriorityINeedInits
            java.util.Iterator r1 = r0.iterator()
            boolean r0 = r1.hasNext()
            if (r0 != 0) goto L72
            X.GK<com.oculus.managed.ManagedMode> r0 = r3.mManagedMode
            java.lang.Object r0 = r0.get()
            com.oculus.managed.ManagedMode r0 = (com.oculus.managed.ManagedMode) r0
            boolean r0 = r0.isEnterpriseModeEnabled
            if (r0 == 0) goto L7c
            java.util.Set<com.oculus.common.init.INeedInit> r0 = r3.mEnterpriseModeINeedInits
            r0.size()
            java.util.Set<com.oculus.common.init.INeedInit> r0 = r3.mEnterpriseModeINeedInits
            java.util.Iterator r1 = r0.iterator()
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L7c
        L72:
            r1.next()
            java.lang.String r0 = "init"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass00.A0B(r0)
            throw r0
        L7c:
            java.util.Set<com.oculus.common.init.INeedInit> r0 = r3.mINeedInits
            r0.size()
            java.util.Set<com.oculus.common.init.INeedInit> r0 = r3.mINeedInits
            java.util.Iterator r1 = r0.iterator()
            boolean r0 = r1.hasNext()
            if (r0 != 0) goto L72
            com.oculus.common.init.AppInitLock r1 = r2.mAppInitLock
            monitor-enter(r1)
            r0 = 1
            r1.initialized = r0     // Catch: java.lang.Throwable -> Lc6
            r1.notifyAll()     // Catch: java.lang.Throwable -> Lc6
            monitor-exit(r1)     // Catch: java.lang.Throwable -> Lc6
            com.oculus.common.init.AppInitLock$1 r2 = new com.oculus.common.init.AppInitLock$1
            r2.<init>()
            android.os.Looper r0 = android.os.Looper.getMainLooper()
            java.lang.Thread r1 = r0.getThread()
            java.lang.Thread r0 = java.lang.Thread.currentThread()
            if (r1 != r0) goto Lb9
            r2.run()
        Lad:
            com.oculus.os.UnifiedTelemetryLogger r1 = com.oculus.os.UnifiedTelemetryLogger.getInstance()
            android.content.Context r0 = r5.getApplicationContext()
            r1.init(r0)
            return
        Lb9:
            android.os.Looper r1 = android.os.Looper.getMainLooper()
            android.os.Handler r0 = new android.os.Handler
            r0.<init>(r1)
            r0.post(r2)
            goto Lad
        Lc6:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> Lc6
            throw r0
        Lc9:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.userserver.app.UserServerApplication.onCreate():void");
    }
}
