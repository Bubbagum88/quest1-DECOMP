package X;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1Ya, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Ya implements ServiceConnection, C0xP {
    public ComponentName A01;
    public IBinder A02;
    public boolean A03;
    public final C1YZ A04;
    public final /* synthetic */ C1Yc A06;
    public final Map A05 = AnonymousClass001.A11();
    public int A00 = 2;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0036, code lost:
    
        if (r8 != null) goto L17;
     */
    /* JADX WARN: Removed duplicated region for block: B:22:0x00cc  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00dc  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(java.lang.String r12) {
        /*
            r11 = this;
            r0 = 3
            r11.A00 = r0
            X.1Yc r4 = r11.A06
            X.1Uy r5 = r4.A01
            android.content.Context r3 = r4.A00
            X.1YZ r2 = r11.A04
            java.lang.String r7 = "ConnectionStatusConfig"
            java.lang.String r6 = r2.A01
            if (r6 == 0) goto L39
            boolean r0 = r2.A03
            r10 = 0
            if (r0 == 0) goto L5f
            android.os.Bundle r9 = new android.os.Bundle
            r9.<init>()
            java.lang.String r0 = "serviceActionBundleKey"
            r9.putString(r0, r6)
            android.content.ContentResolver r8 = r3.getContentResolver()     // Catch: java.lang.IllegalArgumentException -> L44
            android.net.Uri r1 = X.C1YZ.A04     // Catch: java.lang.IllegalArgumentException -> L44
            java.lang.String r0 = "serviceIntentCall"
            android.os.Bundle r1 = r8.call(r1, r0, r10, r9)     // Catch: java.lang.IllegalArgumentException -> L44
            if (r1 == 0) goto L52
            java.lang.String r0 = "serviceResponseIntentKey"
            android.os.Parcelable r8 = r1.getParcelable(r0)
            android.content.Intent r8 = (android.content.Intent) r8
            if (r8 != 0) goto L6a
            goto L52
        L39:
            android.content.Intent r1 = new android.content.Intent
            r1.<init>()
            r0 = 0
            android.content.Intent r8 = r1.setComponent(r0)
            goto L6a
        L44:
            r0 = move-exception
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "Dynamic intent resolution failed: "
            java.lang.String r0 = r0.concat(r1)
            android.util.Log.w(r7, r0)
        L52:
            java.lang.String r1 = java.lang.String.valueOf(r6)
            java.lang.String r0 = "Dynamic lookup for intent failed for action: "
            java.lang.String r0 = X.C02000zV.A0s(r1, r0)
            android.util.Log.w(r7, r0)
        L5f:
            android.content.Intent r1 = new android.content.Intent
            r1.<init>(r6)
            java.lang.String r0 = "com.google.android.gms"
            android.content.Intent r8 = r1.setPackage(r0)
        L6a:
            r7 = 4225(0x1081, float:5.92E-42)
            android.content.ComponentName r0 = r8.getComponent()
            java.lang.String r6 = "ConnectionTracker"
            r9 = 0
            if (r0 == 0) goto L8f
            java.lang.String r1 = r0.getPackageName()
            X.1VO r0 = X.C1VL.A00(r3)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f
            android.content.Context r0 = r0.A00     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f
            android.content.pm.PackageManager r0 = r0.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f
            android.content.pm.ApplicationInfo r0 = r0.getApplicationInfo(r1, r9)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f
            int r1 = r0.flags     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f
            r0 = 2097152(0x200000, float:2.938736E-39)
            r1 = r1 & r0
            if (r1 == 0) goto L8f
            goto Lc2
        L8f:
            boolean r0 = r11 instanceof X.C0xP
            if (r0 != 0) goto Lbd
            java.util.concurrent.ConcurrentHashMap r9 = r5.A00
            java.lang.Object r0 = r9.putIfAbsent(r11, r11)
            if (r0 == 0) goto Lae
            if (r11 == r0) goto Lae
            java.lang.String r0 = r8.getAction()
            java.lang.Object[] r1 = new java.lang.Object[]{r11, r12, r0}
            java.lang.String r0 = "Duplicate binding with the same ServiceConnection: %s, %s, %s."
            java.lang.String r0 = java.lang.String.format(r0, r1)
            android.util.Log.w(r6, r0)
        Lae:
            boolean r0 = r3.bindService(r8, r11, r7)     // Catch: java.lang.Throwable -> Lb8
            if (r0 != 0) goto Lc8
            r9.remove(r11, r11)
            goto Lc7
        Lb8:
            r0 = move-exception
            r9.remove(r11, r11)
            throw r0
        Lbd:
            boolean r0 = r3.bindService(r8, r11, r7)
            goto Lc8
        Lc2:
            java.lang.String r0 = "Attempted to bind to a service in a STOPPED package."
            android.util.Log.w(r6, r0)
        Lc7:
            r0 = 0
        Lc8:
            r11.A03 = r0
            if (r0 == 0) goto Ldc
            android.os.Handler r1 = r4.A04
            r0 = 1
            android.os.Message r3 = r1.obtainMessage(r0, r2)
            android.os.Handler r2 = r4.A04
            r0 = 300000(0x493e0, double:1.482197E-318)
            r2.sendMessageDelayed(r3, r0)
            return
        Ldc:
            r0 = 2
            r11.A00 = r0
            r5.A00(r3, r11)     // Catch: java.lang.IllegalArgumentException -> Le2
        Le2:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Ya.A00(java.lang.String):void");
    }

    public C1Ya(C1YZ c1yz, C1Yc c1Yc) {
        this.A06 = c1Yc;
        this.A04 = c1yz;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        C1Yc c1Yc = this.A06;
        synchronized (c1Yc.A02) {
            c1Yc.A04.removeMessages(1, this.A04);
            this.A02 = iBinder;
            this.A01 = componentName;
            Iterator A0v = C02000zV.A0v(this.A05);
            while (A0v.hasNext()) {
                ((ServiceConnection) A0v.next()).onServiceConnected(componentName, iBinder);
            }
            this.A00 = 1;
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        C1Yc c1Yc = this.A06;
        synchronized (c1Yc.A02) {
            c1Yc.A04.removeMessages(1, this.A04);
            this.A02 = null;
            this.A01 = componentName;
            Iterator A0v = C02000zV.A0v(this.A05);
            while (A0v.hasNext()) {
                ((ServiceConnection) A0v.next()).onServiceDisconnected(componentName);
            }
            this.A00 = 2;
        }
    }
}
