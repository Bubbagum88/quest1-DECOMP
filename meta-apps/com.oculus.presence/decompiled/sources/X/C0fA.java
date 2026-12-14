package X;

import android.content.BroadcastReceiver;

/* renamed from: X.0fA, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0fA extends BroadcastReceiver implements InterfaceC01170rc {
    public InterfaceC01360sH mChecker = C0WU.A00;
    public String mEndpointName;
    public InterfaceC01130rM mScope;

    /* JADX WARN: Code restructure failed: missing block: B:42:0x0048, code lost:
    
        if (r1 == false) goto L25;
     */
    @Override // android.content.BroadcastReceiver
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onReceive(android.content.Context r8, android.content.Intent r9) {
        /*
            r7 = this;
            r6 = r7
            java.lang.String r2 = r7.mEndpointName
            if (r2 != 0) goto L19
            java.lang.String r1 = r8.getPackageName()
            java.lang.String r0 = X.AnonymousClass000.A0i(r7)
            java.lang.Object[] r1 = new java.lang.Object[]{r1, r0}
            java.lang.String r0 = "%s/%s"
            java.lang.String r2 = java.lang.String.format(r0, r1)
            r7.mEndpointName = r2
        L19:
            if (r2 == 0) goto L8a
            java.lang.String r5 = r9.getAction()
            if (r5 != 0) goto L29
            java.lang.String r2 = "SecureBroadcastReceiver"
            java.lang.String r0 = "action is null for SecureBroadcastReceiver"
        L25:
            android.util.Log.e(r2, r0)
        L28:
            return
        L29:
            r1 = r7
            X.0WW r1 = (X.C0WW) r1
            monitor-enter(r6)
            androidx.collection.SimpleArrayMap r0 = r1.mActionMap     // Catch: java.lang.Throwable -> L87
            java.lang.Object r4 = r0.get(r5)     // Catch: java.lang.Throwable -> L87
            X.0rb r4 = (X.C0rb) r4     // Catch: java.lang.Throwable -> L87
            monitor-exit(r6)
            java.lang.String r3 = "deny"
            if (r4 == 0) goto L3e
            java.lang.Class<X.0rm> r1 = X.C01220rm.class
            monitor-enter(r1)
            goto L5e
        L3e:
            monitor-enter(r6)
            java.util.Collection r0 = r1.mActionRemoved     // Catch: java.lang.Throwable -> L87
            if (r0 == 0) goto L4a
            boolean r1 = r0.contains(r5)     // Catch: java.lang.Throwable -> L87
            r0 = 1
            if (r1 != 0) goto L4b
        L4a:
            r0 = 0
        L4b:
            monitor-exit(r6)
            if (r0 != 0) goto L28
            X.0WX r0 = X.C01150rS.A00
            r0.A00(r9, r2, r3)
            java.lang.String r2 = "SecureBroadcastReceiver"
            java.lang.String r1 = "Rejected the intent for the receiver because it was not registered: "
            java.lang.String r0 = ":"
            java.lang.String r0 = X.C00170Hu.A0D(r1, r5, r0, r2)
            goto L25
        L5e:
            X.0f3 r0 = X.C01220rm.A01     // Catch: java.lang.Throwable -> L84
            monitor-exit(r1)
            boolean r0 = r0.A00(r8, r9, r4)
            if (r0 == 0) goto L7e
            monitor-enter(r6)
            monitor-exit(r6)
            X.0rM r0 = r7.mScope
            if (r0 == 0) goto L73
            android.content.Intent r0 = r0.A1u(r8, r9)
            if (r0 == 0) goto L7e
        L73:
            X.0WX r1 = X.C01150rS.A00
            java.lang.String r0 = "allow"
            r1.A00(r9, r2, r0)
            r4.A4R(r8, r9, r7)
            return
        L7e:
            X.0WX r0 = X.C01150rS.A00
            r0.A00(r9, r2, r3)
            return
        L84:
            r0 = move-exception
            monitor-exit(r1)
            throw r0
        L87:
            r0 = move-exception
            monitor-exit(r6)
            throw r0
        L8a:
            java.lang.String r0 = "Object is null!"
            java.lang.NullPointerException r0 = X.AnonymousClass001.A0l(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0fA.onReceive(android.content.Context, android.content.Intent):void");
    }
}
