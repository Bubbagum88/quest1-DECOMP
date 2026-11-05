package kotlin;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import android.text.TextUtils;
import com.facebook.annotations.OkToExtend;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import org.json.JSONException;

@OkToExtend
/* renamed from: X.089, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass089 extends AbstractC02540Qq {
    public final String A00;
    public final C06290lW A01;

    @Override // kotlin.InterfaceC06630mA
    public abstract Integer A3W();

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/lang/String;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
    @Nullable
    private Intent A00(Context context, Intent intent, @Nullable String str, List list) throws JSONException {
        String str2;
        ApplicationInfo applicationInfo;
        C06240lR c06240lR;
        InterfaceC06580m2 interfaceC06580m2 = super.A01;
        C06360ld.A02(context, intent, interfaceC06580m2, str);
        ArrayList arrayListA0k = AnonymousClass000.A0k(list.size());
        Iterator it = list.iterator();
        while (it.hasNext()) {
            ComponentInfo componentInfo = (ComponentInfo) it.next();
            if (A01(context, componentInfo.applicationInfo)) {
                arrayListA0k.add(componentInfo);
            }
        }
        if (arrayListA0k.isEmpty()) {
            interfaceC06580m2.report(this.A00, "No matching packages available.", null);
            return null;
        }
        Integer num = this.A03;
        ComponentInfo componentInfo2 = (ComponentInfo) arrayListA0k.get(0);
        if (arrayListA0k.size() > 1) {
            Iterator it2 = arrayListA0k.iterator();
            while (true) {
                if (!it2.hasNext()) {
                    break;
                }
                ComponentInfo componentInfo3 = (ComponentInfo) it2.next();
                try {
                    str2 = componentInfo3.packageName;
                    applicationInfo = C06400li.A01(context, context.getPackageName()).applicationInfo;
                } catch (SecurityException e) {
                    interfaceC06580m2.report(this.A00, AnonymousClass000.A0U(componentInfo3.packageName, AnonymousClass000.A0e("Error verifying the signature for ")), e);
                }
                if (applicationInfo != null) {
                    ApplicationInfo applicationInfo2 = C06400li.A01(context, str2).applicationInfo;
                    if (applicationInfo2 != null) {
                        Integer num2 = C06400li.A06(context, applicationInfo.uid, applicationInfo2.uid) ^ true ? AnonymousClass004.A01 : AnonymousClass004.A00;
                        if (num == num2) {
                            componentInfo2 = componentInfo3;
                            break;
                        }
                    } else {
                        c06240lR = new C06240lR(str2);
                    }
                } else {
                    c06240lR = new C06240lR(context.getPackageName());
                }
                throw c06240lR;
            }
        }
        intent.setComponent(new ComponentName(componentInfo2.packageName, componentInfo2.name));
        return intent;
    }

    private boolean A01(Context context, ApplicationInfo applicationInfo) {
        String str = applicationInfo.packageName;
        C06290lW c06290lW = this.A01;
        boolean z = true;
        if (!TextUtils.isEmpty(str) && c06290lW.A01.isEmpty()) {
            Iterator<Set<String>> it = c06290lW.A00.values().iterator();
            while (true) {
                if (!it.hasNext()) {
                    z = false;
                    break;
                }
                if (it.next().contains(str)) {
                    break;
                }
            }
        }
        if (!z) {
            synchronized (super.A00) {
            }
            return false;
        }
        try {
            if (c06290lW.A05(context, C06290lW.A01(context, applicationInfo.uid))) {
                return true;
            }
            synchronized (super.A00) {
            }
            return false;
        } catch (SecurityException e) {
            super.A01.report(this.A00, AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unexpected exception in checking trusted app for ")), e);
            synchronized (super.A00) {
                return true;
            }
        }
    }

    @Override // kotlin.AbstractC02540Qq
    public final boolean A06(Context context, PackageInfo packageInfo) {
        return A01(context, packageInfo.applicationInfo);
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x001a  */
    @Override // kotlin.InterfaceC06630mA
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.List<android.content.Intent> A2F(android.content.Intent r7, android.content.Context r8, @javax.annotation.Nullable java.lang.String r9) throws org.json.JSONException, android.content.pm.PackageManager.NameNotFoundException {
        /*
            r6 = this;
            X.0m2 r4 = r6.A01
            kotlin.C06360ld.A02(r8, r7, r4, r9)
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
            boolean r0 = android.text.TextUtils.isEmpty(r2)     // Catch: java.lang.Throwable -> L61
            r1 = 64
            if (r0 != 0) goto L37
            android.content.pm.PackageManager r0 = r8.getPackageManager()     // Catch: java.lang.Throwable -> L61
            android.content.pm.PackageInfo r0 = r0.getPackageInfo(r2, r1)     // Catch: java.lang.Throwable -> L61
            if (r0 == 0) goto L32
            java.util.List r1 = java.util.Collections.singletonList(r0)     // Catch: java.lang.Throwable -> L61
            goto L3f
        L32:
            java.util.List r1 = java.util.Collections.emptyList()     // Catch: java.lang.Throwable -> L61
            goto L3f
        L37:
            android.content.pm.PackageManager r0 = r8.getPackageManager()     // Catch: java.lang.Throwable -> L61
            java.util.List r1 = r0.getInstalledPackages(r1)     // Catch: java.lang.Throwable -> L61
        L3f:
            int r0 = r1.size()
            java.util.ArrayList r5 = kotlin.AnonymousClass000.A0k(r0)
            java.util.Iterator r2 = r1.iterator()
        L4b:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L6d
            java.lang.Object r1 = r2.next()
            android.content.pm.PackageInfo r1 = (android.content.pm.PackageInfo) r1
            boolean r0 = r6.A06(r8, r1)
            if (r0 == 0) goto L4b
            r5.add(r1)
            goto L4b
        L61:
            r2 = move-exception
            java.lang.String r1 = "BaseIntentScope"
            java.lang.String r0 = "Error querying PackageManager."
            r4.report(r1, r0, r2)
            java.util.ArrayList r5 = kotlin.AnonymousClass000.A0j()
        L6d:
            int r0 = r5.size()
            java.util.ArrayList r3 = kotlin.AnonymousClass000.A0k(r0)
            java.util.Iterator r2 = r5.iterator()
        L79:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L93
            java.lang.Object r0 = r2.next()
            android.content.pm.PackageInfo r0 = (android.content.pm.PackageInfo) r0
            android.content.Intent r1 = new android.content.Intent
            r1.<init>(r7)
            java.lang.String r0 = r0.packageName
            r1.setPackage(r0)
            r3.add(r1)
            goto L79
        L93:
            boolean r0 = r3.isEmpty()
            if (r0 == 0) goto La1
            java.lang.String r2 = r6.A00
            r1 = 0
            java.lang.String r0 = "No matching packages available."
            r4.report(r2, r0, r1)
        La1:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass089.A2F(android.content.Intent, android.content.Context, java.lang.String):java.util.List");
    }

    public AnonymousClass089(C06680mH c06680mH, C06590m4 c06590m4, InterfaceC06580m2 interfaceC06580m2, C06290lW c06290lW, String str) {
        super(c06680mH, c06590m4, interfaceC06580m2);
        this.A00 = str;
        this.A01 = c06290lW;
    }

    @Override // kotlin.InterfaceC06630mA
    @Nullable
    public final Intent A2E(Intent intent, Context context, @Nullable String str) {
        return A00(context, intent, str, AbstractC02540Qq.A03(context, intent, 65600));
    }

    @Override // kotlin.InterfaceC06630mA
    @Nullable
    public final Intent A2G(Intent intent, Context context, @Nullable String str) {
        int i = context.getApplicationInfo().uid;
        C06470lp c06470lpA00 = C06360ld.A00(context, intent);
        int i2 = c06470lpA00 == null ? -1 : c06470lpA00.A00;
        if (this.A01.A05(context, c06470lpA00)) {
            return intent;
        }
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1G(objArrA1Z, i, 0);
        AnonymousClass000.A1G(objArrA1Z, i2, 1);
        String str2 = String.format("Access denied. Process %d cannot receive broadcasts from %d", objArrA1Z);
        super.A01.report(this.A00, str2, new SecurityException(str2));
        return null;
    }

    @Override // kotlin.InterfaceC06630mA
    @Nullable
    public final Intent A2I(Intent intent, Context context, @Nullable String str) {
        return A00(context, intent, str, AbstractC02540Qq.A04(context, intent, 65600));
    }
}
