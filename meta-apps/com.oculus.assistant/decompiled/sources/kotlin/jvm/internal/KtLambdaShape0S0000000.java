package kotlin.jvm.internal;

import X.C04G;
import X.InterfaceC010608g;

/* loaded from: classes2.dex */
public class KtLambdaShape0S0000000 extends C04G implements InterfaceC010608g {
    public final int A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape0S0000000(int i) {
        super(1);
        this.A00 = i;
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x0091 A[ORIG_RETURN, RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:30:? A[RETURN, SYNTHETIC] */
    @Override // X.InterfaceC010608g
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object A3d(java.lang.Object r7) {
        /*
            r6 = this;
            int r0 = r6.A00
            switch(r0) {
                case 0: goto L7;
                case 1: goto L13;
                case 2: goto L1f;
                case 3: goto L2b;
                case 4: goto L66;
                case 5: goto L66;
                case 6: goto L69;
                case 7: goto L69;
                case 8: goto L66;
                case 9: goto L8c;
                case 10: goto L88;
                case 11: goto L6;
                default: goto L5;
            }
        L5:
            r7 = 0
        L6:
            return r7
        L7:
            android.database.Cursor r7 = (android.database.Cursor) r7
            r0 = 0
            X.C02940Rv.A07(r7, r0)
            X.0iQ r1 = new X.0iQ
            r1.<init>(r7)
            return r1
        L13:
            android.database.Cursor r7 = (android.database.Cursor) r7
            r0 = 0
            X.C02940Rv.A07(r7, r0)
            X.0hy r1 = new X.0hy
            r1.<init>(r7)
            return r1
        L1f:
            android.database.Cursor r7 = (android.database.Cursor) r7
            r0 = 0
            X.C02940Rv.A07(r7, r0)
            X.0iP r1 = new X.0iP
            r1.<init>(r7)
            return r1
        L2b:
            X.0mh r7 = (X.C08560mh) r7
            r6 = 0
            X.C02940Rv.A07(r7, r6)
            X.0jG r0 = r7.A00
            java.lang.String r5 = r0.A02
            java.lang.String r4 = r0.A01
            com.facebook.assistant.sdk.app.aidl.IAssistantSubscriber$Stub$Proxy r1 = r0.A00     // Catch: android.os.RemoteException -> L5e
            android.os.Parcel r3 = android.os.Parcel.obtain()     // Catch: android.os.RemoteException -> L5e
            android.os.Parcel r2 = android.os.Parcel.obtain()     // Catch: android.os.RemoteException -> L5e
            java.lang.String r0 = "com.facebook.assistant.sdk.app.aidl.IAssistantSubscriber"
            X.C0S9.A0v(r3, r0, r4, r5)     // Catch: java.lang.Throwable -> L56
            android.os.IBinder r1 = r1.A00     // Catch: java.lang.Throwable -> L56
            r0 = 3
            r1.transact(r0, r3, r2, r6)     // Catch: java.lang.Throwable -> L56
            r2.readException()     // Catch: java.lang.Throwable -> L56
            r2.recycle()     // Catch: android.os.RemoteException -> L5e
            r3.recycle()     // Catch: android.os.RemoteException -> L5e
            goto L66
        L56:
            r0 = move-exception
            r2.recycle()     // Catch: android.os.RemoteException -> L5e
            r3.recycle()     // Catch: android.os.RemoteException -> L5e
            throw r0     // Catch: android.os.RemoteException -> L5e
        L5e:
            r2 = move-exception
            java.lang.String r1 = "AppSdkEntryManager"
            java.lang.String r0 = "Got exception when sending onDeactivated"
            X.C0LX.A0M(r1, r0, r2)
        L66:
            X.0EC r7 = X.C0EC.A00
            return r7
        L69:
            java.lang.String r7 = (java.lang.String) r7
            X.0UL r2 = X.C0UL.A00()
            java.lang.String r1 = "OculusAssistantInteractionLatencyLogger"
            java.lang.String r0 = "logSubmitVRShellIntent"
            X.C0LX.A0F(r1, r0)
            X.0fW r3 = r2.A02
            X.0gq r2 = X.EnumC06560gq.VRSHELL_INTENT_SUBMITTED
            r0 = 1
            X.C02940Rv.A07(r2, r0)
            long r0 = java.lang.System.currentTimeMillis()
            X.C05960fW.A00(r2, r3, r7, r0)
            X.0EC r1 = X.C0EC.A00
            return r1
        L88:
            r1 = r7
            boolean r0 = r7 instanceof X.C0lR
            goto L8f
        L8c:
            r1 = r7
            boolean r0 = r7 instanceof X.AbstractC07560kS
        L8f:
            if (r0 != 0) goto L92
            r1 = 0
        L92:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.jvm.internal.KtLambdaShape0S0000000.A3d(java.lang.Object):java.lang.Object");
    }
}
