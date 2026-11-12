package X;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageItemInfo;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import org.json.JSONException;

/* renamed from: X.0vn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19930vn extends AbstractC19910vl {
    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
    private Intent A00(Context context, Intent intent, List list) {
        ArrayList arrayListA0w = AnonymousClass002.A0w(list);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            ComponentInfo componentInfo = (ComponentInfo) it.next();
            ApplicationInfo applicationInfo = componentInfo.applicationInfo;
            if (applicationInfo != null) {
                if (((PackageItemInfo) applicationInfo).packageName.equals(context.getPackageName())) {
                    arrayListA0w.add(componentInfo);
                }
            }
        }
        if (!arrayListA0w.isEmpty()) {
            Collections.sort(arrayListA0w, new C16810pR());
            PackageItemInfo packageItemInfo = (PackageItemInfo) arrayListA0w.get(0);
            AnonymousClass001.A0z(intent, packageItemInfo.packageName, packageItemInfo.name);
            return intent;
        }
        if (!list.isEmpty()) {
            this.A01.AKb("InternalIntentScope", "No matching internal components", null);
        }
        synchronized (this.A00) {
        }
        return null;
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4Y(Context context, Intent intent, String str) throws JSONException {
        AbstractC19660vJ.A01(context, intent, this.A01, str);
        return !AbstractC19910vl.A08(context, intent) ? A00(context, intent, AbstractC19910vl.A05(context, intent, this, 268501056)) : intent;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/lang/String;)Ljava/util/List<Landroid/content/Intent;>; */
    @Override // X.InterfaceC20110w7
    public final List A4Z(Context context, Intent intent, String str) throws JSONException {
        AbstractC19660vJ.A01(context, intent, this.A01, str);
        if (!AbstractC19910vl.A08(context, intent)) {
            intent.setPackage(context.getPackageName());
        }
        return Collections.singletonList(intent);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0010  */
    @Override // X.InterfaceC20110w7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.content.Intent A4a(android.content.BroadcastReceiver r12, android.content.Context r13, android.content.Intent r14) {
        /*
            r11 = this;
            X.0wO r3 = r11.A01
            r1 = 0
            if (r14 == 0) goto L10
            java.lang.String r0 = "_ci_disable_ttl_"
            boolean r1 = r14.getBooleanExtra(r0, r1)
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r1 != 0) goto L13
        L10:
            r0 = 86400000(0x5265c00, float:7.82218E-36)
        L13:
            X.0vX r2 = X.AbstractC19660vJ.A00(r13, r14, r3, r0)
            if (r2 != 0) goto L1d
            X.0vX r2 = X.AbstractC19790vZ.A00(r12, r13)
        L1d:
            r4 = 0
            if (r2 == 0) goto L3b
            java.util.List<java.lang.String> r1 = r2.A03
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L68
            java.util.Iterator r0 = r1.iterator()
            java.lang.Object r0 = r0.next()
        L30:
            java.lang.String r6 = r13.getPackageName()
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L3d
            return r14
        L3b:
            r0 = r4
            goto L30
        L3d:
            if (r12 == 0) goto L65
            java.lang.String r8 = X.AnonymousClass002.A0k(r12)
        L43:
            java.lang.String r5 = "Access denied. "
            java.lang.String r7 = "/"
            java.lang.String r9 = " cannot receive broadcasts from "
            if (r2 == 0) goto L62
            java.lang.String r10 = r2.toString()
        L4f:
            java.lang.String r2 = X.AbstractC10410d4.A0Z(r5, r6, r7, r8, r9, r10)
            X.0wT r0 = r11.A00
            monitor-enter(r0)
            monitor-exit(r0)
            java.lang.String r1 = "InternalIntentScope"
            java.lang.SecurityException r0 = new java.lang.SecurityException
            r0.<init>(r2)
            r3.AKb(r1, r2, r0)
            return r4
        L62:
            java.lang.String r10 = "null"
            goto L4f
        L65:
            java.lang.String r8 = "unknown"
            goto L43
        L68:
            java.lang.String r0 = "Invalid AppIdentity object: no package names"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Y(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19930vn.A4a(android.content.BroadcastReceiver, android.content.Context, android.content.Intent):android.content.Intent");
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4b(Context context, Intent intent, String str) throws JSONException {
        AbstractC19660vJ.A01(context, intent, this.A01, str);
        return !AbstractC19910vl.A08(context, intent) ? A00(context, intent, AbstractC19910vl.A06(context, intent, this, 268501056)) : intent;
    }

    @Override // X.InterfaceC20110w7
    public final Integer A9Q() {
        return C1VU.A00;
    }

    @Override // X.InterfaceC20110w7
    public final boolean A9j() {
        return true;
    }
}
