package com.oculus.modules.exceptions;

import X.AbstractC05910Op;
import X.AbstractC24531Cs;
import X.AbstractC24851Er;
import X.C1Jc;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.module.annotations.ReactModule;
import java.util.concurrent.atomic.AtomicInteger;

@ReactModule(canOverrideExistingModule = true, name = "ExceptionsManager")
/* loaded from: classes.dex */
public final class OculusExceptionsManagerModule extends AbstractC24851Er {
    public static final AtomicInteger A00 = new AtomicInteger();

    public OculusExceptionsManagerModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    @Override // X.AbstractC24851Er
    public final void dismissRedbox() {
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x001f  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x002d  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0034  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0058  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0068  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00bc  */
    @Override // X.AbstractC24851Er
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void reportException(com.facebook.react.bridge.ReadableMap r10) throws java.io.IOException {
        /*
            r9 = this;
            java.lang.String r1 = "message"
            boolean r0 = r10.hasKey(r1)
            java.lang.String r3 = ""
            r6 = r3
            if (r0 == 0) goto Lb8
            java.lang.String r0 = r10.getString(r1)
            if (r0 != 0) goto Lb9
        L11:
            java.lang.String r1 = "stack"
            boolean r0 = r10.hasKey(r1)
            if (r0 == 0) goto L1f
            com.facebook.react.bridge.ReadableArray r2 = r10.getArray(r1)
            if (r2 != 0) goto L24
        L1f:
            com.facebook.react.bridge.WritableNativeArray r2 = new com.facebook.react.bridge.WritableNativeArray
            r2.<init>()
        L24:
            java.lang.String r1 = "isFatal"
            boolean r0 = r10.hasKey(r1)
            r8 = 0
            if (r0 == 0) goto L34
            boolean r0 = r10.getBoolean(r1)
            r5 = 1
            if (r0 != 0) goto L35
        L34:
            r5 = 0
        L35:
            java.lang.String r1 = X.AbstractC24841Eq.A00(r10)
            java.lang.String r0 = X.AbstractC20520x2.A00(r2, r3)
            X.C12060fs.A0P(r0, r8)
            com.facebook.react.common.JavascriptException r7 = new com.facebook.react.common.JavascriptException
            r7.<init>(r0)
            r7.extraDataAsJson = r1
            if (r5 == 0) goto Lb5
            java.lang.String r4 = "Fatal error:"
        L4b:
            java.lang.Object[] r3 = new java.lang.Object[r8]
            java.lang.String r2 = "OculusExceptionsManager"
            X.18J r1 = X.AbstractC25841Lg.A00
            r0 = 6
            boolean r0 = r1.ABi(r0)
            if (r0 == 0) goto L66
            java.lang.Object[] r0 = java.util.Arrays.copyOf(r3, r8)
            java.lang.String r0 = X.AbstractC25841Lg.A00(r4, r0)
            X.C12060fs.A0O(r0)
            r1.A4E(r2, r0, r7)
        L66:
            if (r5 != 0) goto Lbc
            com.facebook.quicklog.QuickPerformanceLogger r5 = com.facebook.quicklog.QuickPerformanceLoggerProvider.getQPLInstance()
            if (r5 == 0) goto Lb4
            java.util.concurrent.atomic.AtomicInteger r0 = com.oculus.modules.exceptions.OculusExceptionsManagerModule.A00
            int r4 = r0.incrementAndGet()
            r3 = 653592254(0x26f506be, float:1.7002118E-15)
            r5.markerStart(r3, r4)
            java.lang.String r1 = "IS_JS_MANAGED_ERROR"
            java.lang.String r0 = "true"
            r5.markerAnnotate(r3, r4, r1, r0)
            java.lang.String r1 = "UI_UE_KEY_CALLSITE_STACKTRACE"
            java.lang.String r0 = r7.getMessage()
            r5.markerAnnotate(r3, r4, r1, r0)
            java.lang.String r0 = "automated.test.report_source"
            java.lang.String r2 = X.C1Y5.A02(r0)
            java.lang.String r0 = "automated.test.report_source_ref"
            java.lang.String r1 = X.C1Y5.A02(r0)
            boolean r0 = r6.equals(r1)
            if (r0 == 0) goto L9d
            r1 = 0
        L9d:
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto Laf
            java.lang.String r0 = "report_source"
            r5.markerAnnotate(r3, r4, r0, r2)
            if (r1 == 0) goto Laf
            java.lang.String r0 = "report_source_ref"
            r5.markerAnnotate(r3, r4, r0, r1)
        Laf:
            r0 = 11289(0x2c19, float:1.5819E-41)
            r5.markerEnd(r3, r4, r0)
        Lb4:
            return
        Lb5:
            java.lang.String r4 = "Soft error:"
            goto L4b
        Lb8:
            r0 = r3
        Lb9:
            r3 = r0
            goto L11
        Lbc:
            throw r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.modules.exceptions.OculusExceptionsManagerModule.reportException(com.facebook.react.bridge.ReadableMap):void");
    }

    @Override // X.AbstractC24851Er
    public final void reportFatalException(String str, ReadableArray readableArray, double d) {
        C1Jc c1JcA0A = AbstractC24531Cs.A0A(readableArray, str, d);
        c1JcA0A.putBoolean("isFatal", true);
        reportException(c1JcA0A);
    }

    @Override // X.AbstractC24851Er
    public final void reportSoftException(String str, ReadableArray readableArray, double d) {
        C1Jc c1JcA0A = AbstractC24531Cs.A0A(readableArray, str, d);
        c1JcA0A.putBoolean("isFatal", false);
        reportException(c1JcA0A);
    }
}
