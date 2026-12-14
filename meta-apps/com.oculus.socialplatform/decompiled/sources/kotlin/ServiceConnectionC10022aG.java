package kotlin;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import androidx.annotation.Nullable;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.2aG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ServiceConnectionC10022aG implements ServiceConnection, C1D6 {
    public ComponentName A01;

    @Nullable
    public IBinder A02;
    public boolean A03;
    public final C2RY A04;
    public final /* synthetic */ C10002aE A06;
    public final Map<ServiceConnection, ServiceConnection> A05 = AnonymousClass001.A0p();
    public int A00 = 2;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0038, code lost:
    
        if (r8 != null) goto L20;
     */
    /* JADX WARN: Removed duplicated region for block: B:22:0x00d6  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00e6  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(java.lang.String r12) {
        /*
            r11 = this;
            r0 = 3
            r11.A00 = r0
            X.2aE r4 = r11.A06
            X.2r8 r5 = r4.A01
            android.content.Context r3 = r4.A00
            X.2RY r2 = r11.A04
            java.lang.String r9 = "ConnectionStatusConfig"
            java.lang.String r7 = r2.A01
            if (r7 == 0) goto L3b
            boolean r0 = r2.A03
            r10 = 0
            if (r0 == 0) goto L67
            android.os.Bundle r8 = kotlin.AnonymousClass002.A00()
            java.lang.String r0 = "serviceActionBundleKey"
            r8.putString(r0, r7)
            android.content.ContentResolver r6 = r3.getContentResolver()     // Catch: java.lang.IllegalArgumentException -> L46
            android.net.Uri r1 = kotlin.C2RY.A04     // Catch: java.lang.IllegalArgumentException -> L46
            java.lang.String r0 = "serviceIntentCall"
            android.os.Bundle r1 = r6.call(r1, r0, r10, r8)     // Catch: java.lang.IllegalArgumentException -> L46
            if (r1 == 0) goto L54
            java.lang.String r0 = "serviceResponseIntentKey"
            android.os.Parcelable r8 = r1.getParcelable(r0)
            android.content.Intent r8 = (android.content.Intent) r8
            if (r8 != 0) goto L71
            goto L54
        L3b:
            android.content.Intent r1 = new android.content.Intent
            r1.<init>()
            r0 = 0
            android.content.Intent r8 = r1.setComponent(r0)
            goto L71
        L46:
            r0 = move-exception
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "Dynamic intent resolution failed: "
            java.lang.String r0 = r0.concat(r1)
            android.util.Log.w(r9, r0)
        L54:
            java.lang.String r6 = java.lang.String.valueOf(r7)
            java.lang.String r1 = "Dynamic lookup for intent failed for action: "
            int r0 = r6.length()
            if (r0 == 0) goto L81
            java.lang.String r0 = r1.concat(r6)
        L64:
            android.util.Log.w(r9, r0)
        L67:
            android.content.Intent r1 = kotlin.C1Ge.A09(r7)
            java.lang.String r0 = "com.google.android.gms"
            android.content.Intent r8 = r1.setPackage(r0)
        L71:
            r7 = 4225(0x1081, float:5.92E-42)
            android.content.ComponentName r0 = r8.getComponent()
            java.lang.String r6 = "ConnectionTracker"
            r9 = 0
            if (r0 == 0) goto L9d
            java.lang.String r1 = r0.getPackageName()
            goto L87
        L81:
            java.lang.String r0 = new java.lang.String
            r0.<init>(r1)
            goto L64
        L87:
            X.2rS r0 = kotlin.C12032rK.A00(r3)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L9d
            android.content.Context r0 = r0.A00     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L9d
            android.content.pm.PackageManager r0 = r0.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L9d
            android.content.pm.ApplicationInfo r0 = r0.getApplicationInfo(r1, r9)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L9d
            int r1 = r0.flags     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L9d
            r0 = 2097152(0x200000, float:2.938736E-39)
            r1 = r1 & r0
            if (r1 == 0) goto L9d
            goto Lcc
        L9d:
            boolean r0 = r11 instanceof kotlin.C1D6
            if (r0 != 0) goto Lc7
            java.util.concurrent.ConcurrentHashMap<android.content.ServiceConnection, android.content.ServiceConnection> r9 = r5.A00
            java.lang.Object r0 = r9.putIfAbsent(r11, r11)
            if (r0 == 0) goto Lb8
            if (r11 == r0) goto Lb8
            java.lang.String r0 = r8.getAction()
            java.lang.Object[] r1 = new java.lang.Object[]{r11, r12, r0}
            java.lang.String r0 = "Duplicate binding with the same ServiceConnection: %s, %s, %s."
            kotlin.C1Gf.A0c(r0, r6, r1)
        Lb8:
            boolean r0 = r3.bindService(r8, r11, r7)     // Catch: java.lang.Throwable -> Lc2
            if (r0 != 0) goto Ld2
            r9.remove(r11, r11)
            goto Ld1
        Lc2:
            r0 = move-exception
            r9.remove(r11, r11)
            throw r0
        Lc7:
            boolean r0 = r3.bindService(r8, r11, r7)
            goto Ld2
        Lcc:
            java.lang.String r0 = "Attempted to bind to a service in a STOPPED package."
            android.util.Log.w(r6, r0)
        Ld1:
            r0 = 0
        Ld2:
            r11.A03 = r0
            if (r0 == 0) goto Le6
            android.os.Handler r1 = r4.A04
            r0 = 1
            android.os.Message r3 = r1.obtainMessage(r0, r2)
            android.os.Handler r2 = r4.A04
            r0 = 300000(0x493e0, double:1.482197E-318)
            r2.sendMessageDelayed(r3, r0)
            return
        Le6:
            r0 = 2
            r11.A00 = r0
            r5.A00(r3, r11)     // Catch: java.lang.IllegalArgumentException -> Lec
        Lec:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ServiceConnectionC10022aG.A00(java.lang.String):void");
    }

    public ServiceConnectionC10022aG(C2RY c2ry, C10002aE c10002aE) {
        this.A06 = c10002aE;
        this.A04 = c2ry;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        C10002aE c10002aE = this.A06;
        synchronized (c10002aE.A02) {
            c10002aE.A04.removeMessages(1, this.A04);
            this.A02 = iBinder;
            this.A01 = componentName;
            Iterator A13 = C1Gc.A13(this.A05);
            while (A13.hasNext()) {
                ((ServiceConnection) A13.next()).onServiceConnected(componentName, iBinder);
            }
            this.A00 = 1;
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        C10002aE c10002aE = this.A06;
        synchronized (c10002aE.A02) {
            c10002aE.A04.removeMessages(1, this.A04);
            this.A02 = null;
            this.A01 = componentName;
            Iterator A13 = C1Gc.A13(this.A05);
            while (A13.hasNext()) {
                ((ServiceConnection) A13.next()).onServiceDisconnected(componentName);
            }
            this.A00 = 2;
        }
    }
}
