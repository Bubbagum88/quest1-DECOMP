package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageItemInfo;
import java.util.List;

/* renamed from: X.0vo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19940vo extends AbstractC19910vl {
    public static int A00() {
        return 16;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;ZLandroid/content/Context;)Landroid/content/Intent; */
    private Intent A01(Context context, Intent intent, List list, boolean z) {
        if (list.isEmpty()) {
            this.A01.AKb("AccessibleByAnyAppIntentScope", "No matching public components.", null);
            return null;
        }
        intent.putExtra("CI_SKIP_CALLER_FROM_ACTIVITY", true);
        if (!z) {
            if (context.getPackageName().equals(intent.getPackage() != null ? intent.getPackage() : intent.getComponent() != null ? intent.getComponent().getPackageName() : null)) {
                return intent;
            }
        } else {
            if (list.size() > 1) {
                InterfaceC20280wO interfaceC20280wO = this.A01;
                synchronized (this.A00) {
                }
                AbstractC19970vr.A00(intent, interfaceC20280wO);
                return AbstractC19910vl.A02(AbstractC19910vl.A07(intent, list));
            }
            PackageItemInfo packageItemInfo = (PackageItemInfo) AnonymousClass001.A0b(list);
            AnonymousClass001.A0z(intent, packageItemInfo.packageName, packageItemInfo.name);
        }
        InterfaceC20280wO interfaceC20280wO2 = this.A01;
        synchronized (this.A00) {
        }
        AbstractC19970vr.A00(intent, interfaceC20280wO2);
        return intent;
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x004e, code lost:
    
        if ((r2 & 16) != r1) goto L34;
     */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0053 A[DONT_GENERATE] */
    @Override // X.InterfaceC20110w7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.content.Intent A4Y(android.content.Context r8, android.content.Intent r9, java.lang.String r10) {
        /*
            r7 = this;
            java.util.ArrayList r5 = X.AbstractC19910vl.A04(r8, r9, r7)
            boolean r0 = r5.isEmpty()
            if (r0 == 0) goto L1c
            java.lang.String r0 = "expect_activity_not_found"
            boolean r0 = r9.hasExtra(r0)
            if (r0 == 0) goto L1c
            X.0wO r1 = r7.A01
            X.0wT r0 = r7.A00
            monitor-enter(r0)
            monitor-exit(r0)
            X.AbstractC19970vr.A00(r9, r1)
            return r9
        L1c:
            java.util.Iterator r6 = r5.iterator()
            r4 = 0
        L21:
            boolean r0 = r6.hasNext()
            if (r0 == 0) goto L5e
            java.lang.Object r0 = r6.next()
            android.content.pm.ActivityInfo r0 = (android.content.pm.ActivityInfo) r0
            java.lang.String r1 = r0.permission
            boolean r0 = r0.exported
            r3 = 2
            if (r0 == 0) goto L50
            if (r1 == 0) goto L5c
            android.content.pm.PermissionInfo r0 = X.AbstractC19980vs.A01(r8, r1)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3d
            int r2 = r0.protectionLevel     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L3d
            goto L44
        L3d:
            X.0wT r0 = r7.A00
            monitor-enter(r0)
            monitor-exit(r0)
            monitor-enter(r0)
            monitor-exit(r0)
            goto L54
        L44:
            int r1 = A00()
            r0 = r2 & 2
            if (r0 == r3) goto L50
            r0 = r2 & 16
            if (r0 != r1) goto L5c
        L50:
            X.0wT r0 = r7.A00
            monitor-enter(r0)
            monitor-exit(r0)
        L54:
            r0 = 0
        L55:
            if (r0 != 0) goto L21
            r6.remove()
            r4 = 1
            goto L21
        L5c:
            r0 = 1
            goto L55
        L5e:
            android.content.Intent r9 = r7.A01(r8, r9, r5, r4)
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19940vo.A4Y(android.content.Context, android.content.Intent, java.lang.String):android.content.Intent");
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/lang/String;)Ljava/util/List<Landroid/content/Intent;>; */
    @Override // X.InterfaceC20110w7
    public final List A4Z(Context context, Intent intent, String str) {
        throw AnonymousClass000.A0p();
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4a(BroadcastReceiver broadcastReceiver, Context context, Intent intent) {
        throw AnonymousClass000.A0p();
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0039, code lost:
    
        if ((r2 & 16) != r1) goto L25;
     */
    /* JADX WARN: Removed duplicated region for block: B:21:0x003e A[DONT_GENERATE] */
    @Override // X.InterfaceC20110w7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.content.Intent A4b(android.content.Context r8, android.content.Intent r9, java.lang.String r10) {
        /*
            r7 = this;
            r0 = 268501056(0x10010040, float:2.5440957E-29)
            java.util.ArrayList r5 = X.AbstractC19910vl.A06(r8, r9, r7, r0)
            java.util.Iterator r6 = r5.iterator()
            r4 = 0
        Lc:
            boolean r0 = r6.hasNext()
            if (r0 == 0) goto L49
            java.lang.Object r0 = r6.next()
            android.content.pm.ServiceInfo r0 = (android.content.pm.ServiceInfo) r0
            java.lang.String r1 = r0.permission
            boolean r0 = r0.exported
            r3 = 2
            if (r0 == 0) goto L3b
            if (r1 == 0) goto L47
            android.content.pm.PermissionInfo r0 = X.AbstractC19980vs.A01(r8, r1)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L28
            int r2 = r0.protectionLevel     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L28
            goto L2f
        L28:
            X.0wT r0 = r7.A00
            monitor-enter(r0)
            monitor-exit(r0)
            monitor-enter(r0)
            monitor-exit(r0)
            goto L3f
        L2f:
            int r1 = A00()
            r0 = r2 & 2
            if (r0 == r3) goto L3b
            r0 = r2 & 16
            if (r0 != r1) goto L47
        L3b:
            X.0wT r0 = r7.A00
            monitor-enter(r0)
            monitor-exit(r0)
        L3f:
            r0 = 0
        L40:
            if (r0 != 0) goto Lc
            r6.remove()
            r4 = 1
            goto Lc
        L47:
            r0 = 1
            goto L40
        L49:
            android.content.Intent r0 = r7.A01(r8, r9, r5, r4)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19940vo.A4b(android.content.Context, android.content.Intent, java.lang.String):android.content.Intent");
    }

    @Override // X.InterfaceC20110w7
    public final Integer A9Q() {
        return C1VU.A0W;
    }

    @Override // X.InterfaceC20110w7
    public final boolean A9j() {
        return false;
    }
}
