package X;

import android.content.BroadcastReceiver;

/* renamed from: X.12Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12Q extends BroadcastReceiver {
    /* JADX WARN: Removed duplicated region for block: B:48:0x00c6  */
    @Override // android.content.BroadcastReceiver
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onReceive(android.content.Context r10, android.content.Intent r11) {
        /*
            r9 = this;
            X.0vB r0 = X.C19570vA.A01()
            boolean r0 = r0.A00(r10, r11, r9)
            if (r0 == 0) goto L19
            if (r11 == 0) goto Lca
            java.lang.String r0 = r11.getAction()
        L10:
            java.lang.String r2 = "HermesTracer"
            if (r0 != 0) goto L1a
            java.lang.String r0 = "Missing action!"
        L16:
            X.C18D.A00(r2, r0)
        L19:
            return
        L1a:
            java.lang.String r3 = r11.getAction()
            if (r3 == 0) goto Lc6
            int r1 = r3.hashCode()
            r0 = 964243707(0x397930fb, float:2.3764737E-4)
            if (r1 == r0) goto L8b
            r0 = 1953258937(0x746c5db9, float:7.490741E31)
            if (r1 != r0) goto Lc6
            java.lang.String r0 = "com.facebook.testing.e2e.STOP_HERMES_COVERAGE_TRACE"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto Lc6
            int r8 = X.AbstractC18500tC.A01()
            boolean r1 = com.facebook.jsi.mdcd.HermesCodeCoverage.loadNativeIfNeeded()
            r0 = 0
            if (r1 == 0) goto L46
            com.facebook.jsi.mdcd.HermesCodeCoverage.enabled = r0
            com.facebook.jsi.mdcd.HermesCodeCoverage.disableNative()
        L46:
            java.lang.String r0 = "Started writing executed functions to Logcat"
            X.C18D.A00(r2, r0)
            boolean r0 = com.facebook.jsi.mdcd.HermesCodeCoverage.loadNativeIfNeeded()
            if (r0 != 0) goto L83
            java.util.HashMap r0 = X.AnonymousClass000.A0w()
        L55:
            java.util.Iterator r7 = X.AnonymousClass002.A10(r0)
        L59:
            boolean r0 = r7.hasNext()
            if (r0 == 0) goto L88
            java.util.Map$Entry r0 = X.AnonymousClass001.A0x(r7)
            java.lang.Object r6 = r0.getKey()
            java.lang.Object r5 = r0.getValue()
            java.lang.String[] r5 = (java.lang.String[]) r5
            int r4 = r5.length
            r3 = 0
        L6f:
            if (r3 >= r4) goto L59
            r1 = r5[r3]
            java.lang.Integer r0 = java.lang.Integer.valueOf(r8)
            java.lang.Object[] r1 = new java.lang.Object[]{r0, r6, r1}
            java.lang.String r0 = "HermesCoverage<%d:%s:%s>"
            X.C18D.A0C(r2, r0, r1)
            int r3 = r3 + 1
            goto L6f
        L83:
            java.util.Map r0 = com.facebook.jsi.mdcd.HermesCodeCoverage.getExecutedFunctionsNative()
            goto L55
        L88:
            java.lang.String r0 = "Finished writing executed functions to Logcat"
            goto L16
        L8b:
            java.lang.String r0 = "com.facebook.testing.e2e.START_HERMES_COVERAGE_TRACE"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto Lc6
            if (r10 != 0) goto L99
            java.lang.String r0 = "Missing context!"
            goto L16
        L99:
            boolean r0 = com.facebook.jsi.mdcd.HermesCodeCoverage.enabled
            if (r0 != 0) goto Lb0
            boolean r0 = X.C19640vH.A00()
            java.lang.String r1 = "HermesCodeCoverage"
            if (r0 == 0) goto Lb0
            boolean r0 = com.facebook.jsi.mdcd.HermesCodeCoverage.loadNativeIfNeeded()
            if (r0 != 0) goto Lbf
            java.lang.String r0 = "hermes code coverage profiler failed to enable."
            X.C18D.A00(r1, r0)
        Lb0:
            java.lang.String r0 = "Started coverage tracing"
            X.C18D.A00(r2, r0)
            boolean r0 = com.facebook.jsi.mdcd.HermesCodeCoverage.loadNativeIfNeeded()
            if (r0 != 0) goto Lcd
            java.lang.String r0 = "Could not start coverage tracing"
            goto L16
        Lbf:
            r0 = 1
            com.facebook.jsi.mdcd.HermesCodeCoverage.enabled = r0
            com.facebook.jsi.mdcd.HermesCodeCoverage.enableNative()
            goto Lb0
        Lc6:
            java.lang.String r0 = "Received unsupported action"
            goto L16
        Lca:
            r0 = 0
            goto L10
        Lcd:
            r0 = 1
            com.facebook.jsi.mdcd.HermesCodeCoverage.enabled = r0
            com.facebook.jsi.mdcd.HermesCodeCoverage.enableNative()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12Q.onReceive(android.content.Context, android.content.Intent):void");
    }
}
