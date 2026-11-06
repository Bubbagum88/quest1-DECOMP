package X;

import android.content.ComponentName;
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

/* renamed from: X.0vm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19920vm extends AbstractC19910vl {
    public final String A00;
    public final C19760vW A01;

    public AbstractC19920vm(C20330wT c20330wT, InterfaceC20280wO interfaceC20280wO, C19760vW c19760vW, String str, boolean z) {
        super(c20330wT, interfaceC20280wO, z ? C1VU.A0C : C1VU.A01);
        this.A00 = str;
        this.A01 = c19760vW;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/lang/String;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
    private Intent A00(Context context, Intent intent, String str, List list) throws JSONException {
        boolean z;
        InterfaceC20280wO interfaceC20280wO = super.A01;
        AbstractC19660vJ.A01(context, intent, interfaceC20280wO, str);
        ArrayList arrayList = new ArrayList(list.size());
        Iterator it = list.iterator();
        while (it.hasNext()) {
            ComponentInfo componentInfo = (ComponentInfo) it.next();
            ApplicationInfo applicationInfo = componentInfo.applicationInfo;
            if (applicationInfo != null && A01(context, applicationInfo, this)) {
                arrayList.add(componentInfo);
            }
        }
        if (arrayList.isEmpty()) {
            if (!list.isEmpty()) {
                String str2 = this.A00;
                interfaceC20280wO.AKb(str2, AbstractC10410d4.A0O("Components matching the intent were found but none match the given scope. [", str2, "]"), null);
            }
            synchronized (super.A00) {
            }
            return null;
        }
        Integer num = this.A02;
        if (num == C1VU.A0C && arrayList.size() > 1) {
            return AbstractC19910vl.A02(AbstractC19910vl.A07(intent, arrayList));
        }
        Collections.sort(arrayList, new C16810pR());
        PackageItemInfo packageItemInfo = (PackageItemInfo) arrayList.get(0);
        if (arrayList.size() > 1) {
            Iterator it2 = arrayList.iterator();
            while (true) {
                if (!it2.hasNext()) {
                    break;
                }
                PackageItemInfo packageItemInfo2 = (PackageItemInfo) it2.next();
                try {
                    z = !AbstractC19780vY.A03(context, packageItemInfo2.packageName);
                } catch (SecurityException e) {
                    interfaceC20280wO.AKb(this.A00, AbstractC10410d4.A0G("Error verifying the signature for ", packageItemInfo2.packageName), e);
                    z = false;
                }
                if (num == (z ? C1VU.A01 : C1VU.A00)) {
                    packageItemInfo = packageItemInfo2;
                    break;
                }
            }
        }
        intent.setComponent(new ComponentName(packageItemInfo.packageName, packageItemInfo.name));
        return intent;
    }

    public static boolean A01(Context context, ApplicationInfo applicationInfo, AbstractC19920vm abstractC19920vm) {
        String str = ((PackageItemInfo) applicationInfo).packageName;
        try {
            if (abstractC19920vm.A01.A02(context, applicationInfo.uid)) {
                return true;
            }
            synchronized (((AbstractC19910vl) abstractC19920vm).A00) {
            }
            return false;
        } catch (SecurityException e) {
            ((AbstractC19910vl) abstractC19920vm).A01.AKb(abstractC19920vm.A00, AbstractC10410d4.A0G("Unexpected exception in checking trusted app for ", str), e);
            synchronized (((AbstractC19910vl) abstractC19920vm).A00) {
                return true;
            }
        }
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4Y(Context context, Intent intent, String str) {
        return A00(context, intent, str, AbstractC19910vl.A04(context, intent, this));
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/lang/String;)Ljava/util/List<Landroid/content/Intent;>; */
    @Override // X.InterfaceC20110w7
    public final List A4Z(Context context, Intent intent, String str) throws JSONException {
        AbstractC19660vJ.A01(context, intent, super.A01, str);
        return A09(context, intent);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0016  */
    @Override // X.InterfaceC20110w7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.content.Intent A4a(android.content.BroadcastReceiver r9, android.content.Context r10, android.content.Intent r11) {
        /*
            r8 = this;
            android.content.pm.ApplicationInfo r0 = r10.getApplicationInfo()
            int r2 = r0.uid
            X.0wO r4 = r8.A01
            r1 = 0
            if (r11 == 0) goto L16
            java.lang.String r0 = "_ci_disable_ttl_"
            boolean r1 = r11.getBooleanExtra(r0, r1)
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r1 != 0) goto L19
        L16:
            r0 = 86400000(0x5265c00, float:7.82218E-36)
        L19:
            X.0vX r6 = X.AbstractC19660vJ.A00(r10, r11, r4, r0)
            if (r6 != 0) goto L96
            X.0vX r6 = X.AbstractC19790vZ.A00(r9, r10)
            if (r6 != 0) goto L96
            r0 = -1
        L26:
            X.0vW r5 = r8.A01
            java.lang.String r1 = r10.getPackageName()
            X.0vc r3 = X.AbstractC19780vY.A01(r10, r1)
            java.util.Set<X.0vc> r1 = X.AbstractC50242au.A0k
            boolean r1 = r1.contains(r3)
            boolean r1 = X.AnonymousClass002.A1I(r1)
            boolean r1 = X.C19760vW.A00(r6, r5, r1)
            if (r1 != 0) goto L8e
            android.content.pm.PackageManager r1 = r10.getPackageManager()
            if (r1 == 0) goto L92
            java.lang.String r7 = r1.getNameForUid(r2)
            java.lang.String r6 = r1.getNameForUid(r0)
        L4e:
            if (r9 == 0) goto L8f
            java.lang.String r5 = X.AnonymousClass002.A0k(r9)
        L54:
            java.lang.String r1 = "Access denied. Process "
            java.lang.StringBuilder r3 = X.AnonymousClass001.A0p(r1, r2)
            java.lang.String r2 = "("
            r3.append(r2)
            r3.append(r7)
            java.lang.String r1 = ")/"
            r3.append(r1)
            r3.append(r5)
            java.lang.String r1 = " cannot receive broadcasts from "
            X.AnonymousClass002.A19(r1, r2, r3, r0)
            r3.append(r6)
            java.lang.String r0 = ") the event is: "
            r3.append(r0)
            java.lang.String r0 = r11.getAction()
            java.lang.String r2 = X.AnonymousClass000.A0i(r0, r3)
            java.lang.String r1 = r8.A00
            java.lang.SecurityException r0 = new java.lang.SecurityException
            r0.<init>(r2)
            r4.AKb(r1, r2, r0)
            X.0wT r0 = r8.A00
            monitor-enter(r0)
            monitor-exit(r0)
            r11 = 0
        L8e:
            return r11
        L8f:
            java.lang.String r5 = "unknown"
            goto L54
        L92:
            java.lang.String r7 = "no_name_available"
            r6 = r7
            goto L4e
        L96:
            int r0 = r6.A00
            goto L26
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC19920vm.A4a(android.content.BroadcastReceiver, android.content.Context, android.content.Intent):android.content.Intent");
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4b(Context context, Intent intent, String str) {
        return A00(context, intent, str, AbstractC19910vl.A06(context, intent, this, 268501056));
    }

    public AbstractC19920vm(C20330wT c20330wT, InterfaceC20280wO interfaceC20280wO, C19760vW c19760vW, Integer num) {
        super(c20330wT, interfaceC20280wO, num);
        this.A00 = "FamilyIntentScope";
        this.A01 = c19760vW;
    }
}
