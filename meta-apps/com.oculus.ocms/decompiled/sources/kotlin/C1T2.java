package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.text.TextUtils;
import com.facebook.annotations.OkToExtend;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;

@OkToExtend
/* renamed from: X.1T2, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1T2 extends C1T4 {
    public final String A00;
    public final C01790Og A01;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/lang/String;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
    @Nullable
    private Intent A00(Context context, Intent intent, @Nullable String str, List list) {
        String str2;
        ApplicationInfo applicationInfo;
        C01620Lv c01620Lv;
        C0VK c0vk = super.A01;
        C01860Pp.A01(context, intent, c0vk, str);
        ArrayList arrayListA0z = C04780kz.A0z(list);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            ComponentInfo componentInfo = (ComponentInfo) it.next();
            if (A01(context, componentInfo.applicationInfo, this)) {
                arrayListA0z.add(componentInfo);
            }
        }
        if (arrayListA0z.isEmpty()) {
            c0vk.report(this.A00, "No matching packages available.", null);
            return null;
        }
        Integer num = this.A03;
        ComponentInfo componentInfo2 = (ComponentInfo) arrayListA0z.get(0);
        if (arrayListA0z.size() > 1) {
            Iterator it2 = arrayListA0z.iterator();
            while (true) {
                if (!it2.hasNext()) {
                    break;
                }
                ComponentInfo componentInfo3 = (ComponentInfo) it2.next();
                try {
                    str2 = componentInfo3.packageName;
                    applicationInfo = C02030Qw.A01(context, context.getPackageName()).applicationInfo;
                } catch (SecurityException e) {
                    c0vk.report(this.A00, AnonymousClass008.A06("Error verifying the signature for ", componentInfo3.packageName), e);
                }
                if (applicationInfo != null) {
                    ApplicationInfo applicationInfo2 = C02030Qw.A01(context, str2).applicationInfo;
                    if (applicationInfo2 != null) {
                        Integer num2 = C02030Qw.A06(context, applicationInfo.uid, applicationInfo2.uid) ^ true ? AnonymousClass003.A01 : AnonymousClass003.A00;
                        if (num == num2) {
                            componentInfo2 = componentInfo3;
                            break;
                        }
                    } else {
                        c01620Lv = new C01620Lv(str2);
                    }
                } else {
                    c01620Lv = new C01620Lv(context.getPackageName());
                }
                throw c01620Lv;
            }
        }
        C04790l0.A15(intent, componentInfo2.packageName, componentInfo2.name);
        return intent;
    }

    public static boolean A01(Context context, ApplicationInfo applicationInfo, C1T2 c1t2) {
        String str = applicationInfo.packageName;
        C01790Og c01790Og = c1t2.A01;
        boolean z = true;
        if (!TextUtils.isEmpty(str) && c01790Og.A01.isEmpty()) {
            Iterator itA0t = C04790l0.A0t(c01790Og.A00);
            while (true) {
                if (!itA0t.hasNext()) {
                    z = false;
                    break;
                }
                if (((Set) itA0t.next()).contains(str)) {
                    break;
                }
            }
        }
        if (!z) {
            synchronized (((C1T4) c1t2).A00) {
            }
            return false;
        }
        try {
            if (c01790Og.A03(C01790Og.A00(context, applicationInfo.uid), C01190He.A1B.contains(C02030Qw.A03(context, context.getPackageName())))) {
                return true;
            }
            synchronized (((C1T4) c1t2).A00) {
            }
            return false;
        } catch (SecurityException e) {
            ((C1T4) c1t2).A01.report(c1t2.A00, AnonymousClass008.A06("Unexpected exception in checking trusted app for ", str), e);
            synchronized (((C1T4) c1t2).A00) {
                return true;
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x001a  */
    @Override // kotlin.InterfaceC04850nO
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.List<android.content.Intent> A2A(android.content.Intent r7, android.content.Context r8, @javax.annotation.Nullable java.lang.String r9) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            r6 = this;
            X.0VK r4 = r6.A01
            kotlin.C01860Pp.A01(r8, r7, r4, r9)
            java.lang.String r1 = r7.getPackage()
            android.content.ComponentName r0 = r7.getComponent()
            if (r0 == 0) goto L1a
            java.lang.String r2 = r0.getPackageName()
            boolean r0 = android.text.TextUtils.isEmpty(r2)
            if (r0 != 0) goto L1a
            goto L1b
        L1a:
            r2 = r1
        L1b:
            boolean r0 = android.text.TextUtils.isEmpty(r2)     // Catch: java.lang.Throwable -> L5f
            r1 = 64
            if (r0 != 0) goto L37
            android.content.pm.PackageManager r0 = r8.getPackageManager()     // Catch: java.lang.Throwable -> L5f
            android.content.pm.PackageInfo r0 = r0.getPackageInfo(r2, r1)     // Catch: java.lang.Throwable -> L5f
            if (r0 == 0) goto L32
            java.util.List r0 = java.util.Collections.singletonList(r0)     // Catch: java.lang.Throwable -> L5f
            goto L3f
        L32:
            java.util.List r0 = java.util.Collections.emptyList()     // Catch: java.lang.Throwable -> L5f
            goto L3f
        L37:
            android.content.pm.PackageManager r0 = r8.getPackageManager()     // Catch: java.lang.Throwable -> L5f
            java.util.List r0 = r0.getInstalledPackages(r1)     // Catch: java.lang.Throwable -> L5f
        L3f:
            java.util.ArrayList r5 = kotlin.C04780kz.A0z(r0)
            java.util.Iterator r2 = r0.iterator()
        L47:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L6b
            java.lang.Object r1 = r2.next()
            android.content.pm.PackageInfo r1 = (android.content.pm.PackageInfo) r1
            android.content.pm.ApplicationInfo r0 = r1.applicationInfo
            boolean r0 = A01(r8, r0, r6)
            if (r0 == 0) goto L47
            r5.add(r1)
            goto L47
        L5f:
            r2 = move-exception
            java.lang.String r1 = "BaseIntentScope"
            java.lang.String r0 = "Error querying PackageManager."
            r4.report(r1, r0, r2)
            java.util.ArrayList r5 = kotlin.AnonymousClass000.A0c()
        L6b:
            java.util.ArrayList r3 = kotlin.C04780kz.A0z(r5)
            java.util.Iterator r2 = r5.iterator()
        L73:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L8d
            java.lang.Object r0 = r2.next()
            android.content.pm.PackageInfo r0 = (android.content.pm.PackageInfo) r0
            android.content.Intent r1 = new android.content.Intent
            r1.<init>(r7)
            java.lang.String r0 = r0.packageName
            r1.setPackage(r0)
            r3.add(r1)
            goto L73
        L8d:
            boolean r0 = r3.isEmpty()
            if (r0 == 0) goto L9b
            java.lang.String r2 = r6.A00
            r1 = 0
            java.lang.String r0 = "No matching packages available."
            r4.report(r2, r0, r1)
        L9b:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1T2.A2A(android.content.Intent, android.content.Context, java.lang.String):java.util.List");
    }

    @Override // kotlin.InterfaceC04850nO
    public final Integer A3M() {
        return this instanceof C1T9 ? AnonymousClass003.A03 : AnonymousClass003.A02;
    }

    public C1T2(C05191Tb c05191Tb, C0VQ c0vq, C0VK c0vk, C01790Og c01790Og, String str) {
        super(c05191Tb, c0vq, c0vk);
        this.A00 = str;
        this.A01 = c01790Og;
    }

    @Override // kotlin.InterfaceC04850nO
    @Nullable
    public final Intent A29(Intent intent, Context context, @Nullable String str) {
        return A00(context, intent, str, C1T4.A02(context, intent));
    }

    @Override // kotlin.InterfaceC04850nO
    @Nullable
    public final Intent A2B(Intent intent, Context context, @Nullable String str) {
        int i = context.getApplicationInfo().uid;
        C0Sl c0SlA00 = C01860Pp.A00(context, intent);
        int i2 = c0SlA00 == null ? -1 : c0SlA00.A00;
        if (this.A01.A03(c0SlA00, C01190He.A1B.contains(C02030Qw.A03(context, context.getPackageName())))) {
            return intent;
        }
        Object[] objArrA1S = C04790l0.A1S();
        AnonymousClass000.A16(objArrA1S, i, 0);
        AnonymousClass000.A16(objArrA1S, i2, 1);
        String str2 = String.format("Access denied. Process %d cannot receive broadcasts from %d", objArrA1S);
        super.A01.report(this.A00, str2, new SecurityException(str2));
        return null;
    }

    @Override // kotlin.InterfaceC04850nO
    @Nullable
    public final Intent A2D(Intent intent, Context context, @Nullable String str) {
        return A00(context, intent, str, C1T4.A03(context, intent));
    }
}
