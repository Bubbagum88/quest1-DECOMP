package com.oculus.common.securityutil;

/* loaded from: classes.dex */
public final class SecurityUtil {
    private static final String TAG = "SecurityUtil";

    private SecurityUtil() {
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0091  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00a6  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean isTrustedAppLaunch(android.content.Intent r9, com.oculus.common.securityutil.PanelVerifier r10, com.oculus.os.PreferencesManager r11) throws android.os.RemoteException {
        /*
            r0 = 0
            if (r9 != 0) goto Lb
            java.lang.String r9 = com.oculus.common.securityutil.SecurityUtil.TAG
            java.lang.String r10 = "isTrustedAppLaunch: intent null"
            android.util.Log.d(r9, r10)
            return r0
        Lb:
            java.lang.String r1 = r9.getAction()
            java.lang.String r2 = "com.oculus.vrshell.intent.action.LAUNCH"
            boolean r1 = r2.equals(r1)
            r2 = 1
            if (r1 == 0) goto Lc6
            com.oculus.ipc.service.CallerIdentityHandshakeServer r1 = new com.oculus.ipc.service.CallerIdentityHandshakeServer
            r1.<init>()
            r3 = -1
            android.os.Bundle r4 = r9.getExtras()     // Catch: android.os.RemoteException -> L6d
            r5 = 0
            if (r4 == 0) goto L2c
            java.lang.String r6 = "extra_key_handshake_binder"
            android.os.IBinder r4 = r4.getBinder(r6)     // Catch: android.os.RemoteException -> L6d
            goto L2d
        L2c:
            r4 = r5
        L2d:
            if (r4 == 0) goto L65
            com.oculus.ipc.service.CallerIdentityHandshakeServer$HandshakeBinder r6 = new com.oculus.ipc.service.CallerIdentityHandshakeServer$HandshakeBinder     // Catch: android.os.RemoteException -> L6d
            r6.<init>(r1, r0)     // Catch: android.os.RemoteException -> L6d
            android.os.Parcel r7 = android.os.Parcel.obtain()     // Catch: android.os.RemoteException -> L6d
            r7.writeStrongBinder(r6)     // Catch: android.os.RemoteException -> L6d
            r4.transact(r2, r7, r5, r0)     // Catch: android.os.RemoteException -> L6d
            int r4 = r1.mCallingUid     // Catch: android.os.RemoteException -> L6d
            if (r4 == r3) goto L5d
            int r1 = r1.mCallingUid     // Catch: android.os.RemoteException -> L6d
            java.lang.String r4 = com.oculus.common.securityutil.SecurityUtil.TAG     // Catch: android.os.RemoteException -> L58
            java.lang.StringBuilder r5 = new java.lang.StringBuilder     // Catch: android.os.RemoteException -> L58
            java.lang.String r6 = "Verifying caller for app launch, uid = "
            r5.<init>(r6)     // Catch: android.os.RemoteException -> L58
            r5.append(r1)     // Catch: android.os.RemoteException -> L58
            java.lang.String r5 = r5.toString()     // Catch: android.os.RemoteException -> L58
            android.util.Log.d(r4, r5)     // Catch: android.os.RemoteException -> L58
            goto L87
        L58:
            r4 = move-exception
            r8 = r4
            r4 = r1
            r1 = r8
            goto L6f
        L5d:
            android.os.RemoteException r1 = new android.os.RemoteException     // Catch: android.os.RemoteException -> L6d
            java.lang.String r4 = "HandshakeBinder did not receive a response from the client."
            r1.<init>(r4)     // Catch: android.os.RemoteException -> L6d
            throw r1     // Catch: android.os.RemoteException -> L6d
        L65:
            android.os.RemoteException r1 = new android.os.RemoteException     // Catch: android.os.RemoteException -> L6d
            java.lang.String r4 = "Bundle is missing handshake binder!"
            r1.<init>(r4)     // Catch: android.os.RemoteException -> L6d
            throw r1     // Catch: android.os.RemoteException -> L6d
        L6d:
            r1 = move-exception
            r4 = -1
        L6f:
            java.lang.String r5 = com.oculus.common.securityutil.SecurityUtil.TAG
            java.lang.StringBuilder r6 = new java.lang.StringBuilder
            java.lang.String r7 = "Failed to verify identity of calling application for app launch flow. "
            r6.<init>(r7)
            java.lang.String r1 = r1.getMessage()
            r6.append(r1)
            java.lang.String r1 = r6.toString()
            android.util.Log.e(r5, r1)
            r1 = r4
        L87:
            if (r1 != r3) goto L8f
            com.oculus.common.securityutil.CallerInfoHelper$CallerInfo r9 = com.oculus.common.securityutil.CallerInfoHelper.getCallerInfo(r9)
            int r1 = r9.callerUid
        L8f:
            if (r1 == r3) goto La4
            r9 = 1000(0x3e8, float:1.401E-42)
            if (r1 == r9) goto La0
            com.oculus.common.securityutil.SigCertVerifier$SigCertInfo r9 = r10.checkApkSignature(r1)
            boolean r9 = r9.mIsTrusted
            if (r9 == 0) goto L9e
            goto La0
        L9e:
            r9 = 0
            goto La1
        La0:
            r9 = 1
        La1:
            if (r9 == 0) goto La4
            goto Lc7
        La4:
            if (r11 == 0) goto Lc6
            java.lang.String r9 = "automation_enable_trusted_app_launch"
            android.util.Pair r9 = r11.getBoolean(r9)
            java.lang.Object r10 = r9.first
            java.lang.Boolean r10 = (java.lang.Boolean) r10
            boolean r10 = r10.booleanValue()
            if (r10 == 0) goto Lc2
            java.lang.Object r9 = r9.second
            java.lang.Boolean r9 = (java.lang.Boolean) r9
            boolean r9 = r9.booleanValue()
            if (r9 == 0) goto Lc2
            r9 = 1
            goto Lc3
        Lc2:
            r9 = 0
        Lc3:
            if (r9 == 0) goto Lc6
            goto Lc7
        Lc6:
            r2 = 0
        Lc7:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.securityutil.SecurityUtil.isTrustedAppLaunch(android.content.Intent, com.oculus.common.securityutil.PanelVerifier, com.oculus.os.PreferencesManager):boolean");
    }
}
