package com.facebook.hermes.reactexecutor;

import X.InterfaceC06510fX;
import android.content.Context;
import com.facebook.hermes.instrumentation.HermesSamplingProfiler;
import java.util.concurrent.ScheduledExecutorService;

/* loaded from: classes2.dex */
public class HermesExecutorFactory implements InterfaceC06510fX {
    public static final String TAG = "Hermes";
    public final RuntimeConfig mConfig;
    public final Context mContext;
    public final ScheduledExecutorService mTimeoutExecutor;
    public final double mTimeoutMsec;
    public final boolean mUseTimedRuntime;

    public String toString() {
        return "JSIExecutor+HermesRuntime";
    }

    public HermesExecutorFactory(ScheduledExecutorService scheduledExecutorService, double d, RuntimeConfig runtimeConfig, Context context, boolean z) {
        this.mTimeoutExecutor = scheduledExecutorService;
        this.mTimeoutMsec = d;
        this.mConfig = runtimeConfig;
        this.mContext = context;
        this.mUseTimedRuntime = z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x002e, code lost:
    
        if ("true".equals(java.lang.System.getProperty("fb.running_e2e")) != false) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0057, code lost:
    
        if (X.AnonymousClass000.A1O(X.C0I3.A00(r3, r1)) != false) goto L29;
     */
    @Override // X.InterfaceC06510fX
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.facebook.react.bridge.JavaScriptExecutor create() {
        /*
            r6 = this;
            X.0GO r0 = X.C0GO.A00()
            java.lang.String r4 = r0.A01
            android.content.Context r3 = r6.mContext
            if (r3 == 0) goto L7e
            if (r4 != 0) goto Le
            java.lang.String r4 = ""
        Le:
            boolean r0 = com.facebook.jsi.mdcd.HermesCodeCoverage.enabled
            if (r0 != 0) goto L7e
            boolean r0 = X.C0HX.A01
            if (r0 != 0) goto L40
            java.lang.String r5 = "fb.running_e2e"
            java.lang.String r0 = X.C0FB.A01(r5)
            java.lang.String r1 = "true"
            boolean r0 = r1.equals(r0)
            r2 = 1
            if (r0 != 0) goto L30
            java.lang.String r0 = java.lang.System.getProperty(r5)
            boolean r1 = r1.equals(r0)
            r0 = 0
            if (r1 == 0) goto L31
        L30:
            r0 = 1
        L31:
            X.C0HX.A02 = r0
            boolean r0 = X.C0HX.A02
            if (r0 == 0) goto L3e
            java.lang.String r1 = "EndToEnd-Test"
            java.lang.String r0 = "Is running E2E test"
            android.util.Log.w(r1, r0)
        L3e:
            X.C0HX.A01 = r2
        L40:
            boolean r0 = X.C0HX.A02
            java.lang.String r2 = "HermesCodeCoverage"
            if (r0 != 0) goto L5f
            java.lang.String r0 = "hermes_codecoverage_enable_"
            java.lang.String r1 = X.C000200j.A0E(r0, r4)
            int r0 = X.C0I3.A00(r3, r1)     // Catch: java.lang.Throwable -> L5a
            boolean r0 = X.AnonymousClass000.A1O(r0)
            X.C0I3.A01(r3, r1)
            if (r0 == 0) goto L7e
            goto L5f
        L5a:
            r0 = move-exception
            X.C0I3.A01(r3, r1)
            throw r0
        L5f:
            boolean r0 = com.facebook.jsi.mdcd.HermesCodeCoverage.nativeLoadSuccess
            r1 = 1
            if (r0 != 0) goto L8c
            java.lang.String r0 = "jsijnimdcd"
            X.C05600dP.A02(r0)     // Catch: java.lang.UnsatisfiedLinkError -> L6c
            com.facebook.jsi.mdcd.HermesCodeCoverage.nativeLoadSuccess = r1     // Catch: java.lang.UnsatisfiedLinkError -> L6c
            goto L75
        L6c:
            r1 = move-exception
            r0 = 0
            com.facebook.jsi.mdcd.HermesCodeCoverage.nativeLoadSuccess = r0
            java.lang.String r0 = "fail to load native hermes mdcd library "
            X.C0H2.A03(r2, r0, r1)
        L75:
            boolean r0 = com.facebook.jsi.mdcd.HermesCodeCoverage.nativeLoadSuccess
            if (r0 != 0) goto L8c
            java.lang.String r0 = "hermes code coverage profiler failed to enable."
            X.C0H2.A01(r2, r0)
        L7e:
            java.util.concurrent.ScheduledExecutorService r1 = r6.mTimeoutExecutor
            double r2 = r6.mTimeoutMsec
            com.facebook.hermes.reactexecutor.RuntimeConfig r4 = r6.mConfig
            boolean r5 = r6.mUseTimedRuntime
            com.facebook.hermes.reactexecutor.HermesExecutor r0 = new com.facebook.hermes.reactexecutor.HermesExecutor
            r0.<init>(r1, r2, r4, r5)
            return r0
        L8c:
            r0 = 1
            com.facebook.jsi.mdcd.HermesCodeCoverage.enabled = r0
            com.facebook.jsi.mdcd.HermesCodeCoverage.enableNative()
            goto L7e
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.reactexecutor.HermesExecutorFactory.create():com.facebook.react.bridge.JavaScriptExecutor");
    }

    public void startSamplingProfiler() {
        HermesSamplingProfiler.enable();
    }

    public void stopSamplingProfiler(String str) {
        HermesSamplingProfiler.dumpSampledTraceToFile(str);
        HermesSamplingProfiler.disable();
    }

    public HermesExecutorFactory() {
        this(null, 0.0d, null, null, false);
    }
}
