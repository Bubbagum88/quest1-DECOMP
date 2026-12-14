package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0Qm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02660Qm {
    public static C02660Qm A0A;
    public static final C0FH A0B = new InterfaceC02230Mc() { // from class: X.0FH
        public InterfaceC02230Mc A00;

        @Override // X.InterfaceC02230Mc
        public final void A5g(String str) {
            InterfaceC02230Mc interfaceC02230Mc;
            synchronized (this) {
                interfaceC02230Mc = this.A00;
            }
            interfaceC02230Mc.A5g(str);
        }

        @Override // X.InterfaceC02230Mc
        public final void A5h(String str, String str2, Throwable th) {
            InterfaceC02230Mc interfaceC02230Mc;
            synchronized (this) {
                interfaceC02230Mc = this.A00;
            }
            interfaceC02230Mc.A5h(str, str2, th);
        }

        {
            C02010Ey c02010Ey = new C02010Ey();
            synchronized (this) {
                this.A00 = c02010Ey;
            }
        }
    };
    public static final C0R3 A0C = new Object() { // from class: X.0R3
    };
    public static final C02150Ka A0D = new Object() { // from class: X.0Ka
    };
    public final List A07 = C0GH.A00;
    public final List A06 = Collections.unmodifiableList(C0RO.A00);
    public C05x A01 = null;
    public C03Q A00 = null;
    public C03V A03 = null;
    public C03W A02 = null;
    public Map A04 = AnonymousClass000.A0T();
    public Map A05 = AnonymousClass000.A0T();
    public final Map A08 = AnonymousClass000.A0T();
    public final Map A09 = AnonymousClass000.A0T();

    /* JADX WARN: Type inference failed for: r2v1, types: [X.03W] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.03Q] */
    public final synchronized C03W A01() {
        C03W c03w;
        C03W c03w2 = this.A02;
        c03w = c03w2;
        if (c03w2 == null) {
            C03Q c03q = this.A00;
            final C03Q c03q2 = c03q;
            if (c03q == null) {
                final C0R3 c0r3 = A0C;
                final C0FH c0fh = A0B;
                final C02150Ka c02150Ka = A0D;
                ?? r3 = new C0FG(c0r3, c02150Ka, c0fh) { // from class: X.03Q
                    public final C02830Rk A00;

                    {
                        Set set = C0RQ.A1C;
                        Set set2 = C02750Rb.A00;
                        HashMap A0T = AnonymousClass000.A0T();
                        Iterator it = set.iterator();
                        while (it.hasNext()) {
                            A0T.put(it.next(), Collections.unmodifiableSet(set2));
                        }
                        this.A00 = new C02830Rk(Collections.unmodifiableMap(A0T));
                    }

                    /* JADX WARN: Removed duplicated region for block: B:34:0x00a4 A[SYNTHETIC] */
                    /* JADX WARN: Removed duplicated region for block: B:36:? A[LOOP:1: B:20:0x004c->B:36:?, LOOP_END, SYNTHETIC] */
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    private android.content.Intent A00(android.content.Context r9, android.content.Intent r10, java.lang.String r11, java.util.List r12) {
                        /*
                            r8 = this;
                            X.0Mc r5 = r8.A01
                            X.C02920Rt.A00(r9, r10, r5, r11)
                            int r0 = r12.size()
                            java.util.ArrayList r3 = X.AnonymousClass000.A0S(r0)
                            java.util.Iterator r2 = r12.iterator()
                        L11:
                            boolean r0 = r2.hasNext()
                            if (r0 == 0) goto L29
                            java.lang.Object r1 = r2.next()
                            android.content.pm.ComponentInfo r1 = (android.content.pm.ComponentInfo) r1
                            android.content.pm.ApplicationInfo r0 = r1.applicationInfo
                            boolean r0 = r8.A01(r9, r0)
                            if (r0 == 0) goto L11
                            r3.add(r1)
                            goto L11
                        L29:
                            boolean r0 = r3.isEmpty()
                            if (r0 == 0) goto L38
                            java.lang.String r2 = "FamilyIntentScope"
                            java.lang.String r1 = "No matching packages available."
                            r0 = 0
                            r5.A5h(r2, r1, r0)
                            return r0
                        L38:
                            java.lang.Integer r7 = r8.A03
                            r1 = 1
                            r0 = 0
                            java.lang.Object r6 = r3.get(r0)
                            android.content.pm.ComponentInfo r6 = (android.content.pm.ComponentInfo) r6
                            int r0 = r3.size()
                            if (r0 <= r1) goto La5
                            java.util.Iterator r8 = r3.iterator()
                        L4c:
                            boolean r0 = r8.hasNext()
                            if (r0 == 0) goto La5
                            java.lang.Object r4 = r8.next()
                            android.content.pm.ComponentInfo r4 = (android.content.pm.ComponentInfo) r4
                            java.lang.String r2 = r4.packageName     // Catch: java.lang.SecurityException -> L8b
                            java.lang.String r0 = r9.getPackageName()     // Catch: java.lang.SecurityException -> L8b
                            android.content.pm.PackageInfo r0 = X.C02960Rx.A00(r9, r0)     // Catch: java.lang.SecurityException -> L8b
                            android.content.pm.ApplicationInfo r1 = r0.applicationInfo     // Catch: java.lang.SecurityException -> L8b
                            if (r1 == 0) goto L7b
                            android.content.pm.PackageInfo r0 = X.C02960Rx.A00(r9, r2)     // Catch: java.lang.SecurityException -> L8b
                            android.content.pm.ApplicationInfo r0 = r0.applicationInfo     // Catch: java.lang.SecurityException -> L8b
                            if (r0 == 0) goto L85
                            int r1 = r1.uid     // Catch: java.lang.SecurityException -> L8b
                            int r0 = r0.uid     // Catch: java.lang.SecurityException -> L8b
                            boolean r0 = X.C02960Rx.A04(r9, r1, r0)     // Catch: java.lang.SecurityException -> L8b
                            r0 = r0 ^ 1
                            if (r0 == 0) goto L9d
                            goto La0
                        L7b:
                            java.lang.String r0 = r9.getPackageName()     // Catch: java.lang.SecurityException -> L8b
                            X.0Rj r1 = new X.0Rj     // Catch: java.lang.SecurityException -> L8b
                            r1.<init>(r0)     // Catch: java.lang.SecurityException -> L8b
                            goto L8a
                        L85:
                            X.0Rj r1 = new X.0Rj     // Catch: java.lang.SecurityException -> L8b
                            r1.<init>(r2)     // Catch: java.lang.SecurityException -> L8b
                        L8a:
                            throw r1     // Catch: java.lang.SecurityException -> L8b
                        L8b:
                            r3 = move-exception
                            java.lang.String r2 = "FamilyIntentScope"
                            java.lang.String r0 = "Error verifying the signature for "
                            java.lang.String r1 = r4.packageName
                            java.lang.StringBuilder r0 = X.AnonymousClass000.A0N(r0)
                            java.lang.String r0 = X.AnonymousClass000.A0G(r1, r0)
                            r5.A5h(r2, r0, r3)
                        L9d:
                            java.lang.Integer r0 = X.AnonymousClass001.A00
                            goto La2
                        La0:
                            java.lang.Integer r0 = X.AnonymousClass001.A01
                        La2:
                            if (r7 != r0) goto L4c
                            r6 = r4
                        La5:
                            java.lang.String r2 = r6.packageName
                            java.lang.String r1 = r6.name
                            android.content.ComponentName r0 = new android.content.ComponentName
                            r0.<init>(r2, r1)
                            r10.setComponent(r0)
                            return r10
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.C03Q.A00(android.content.Context, android.content.Intent, java.lang.String, java.util.List):android.content.Intent");
                    }

                    private boolean A01(Context context, ApplicationInfo applicationInfo) {
                        String str = applicationInfo.packageName;
                        C02830Rk c02830Rk = this.A00;
                        boolean z = true;
                        if (!TextUtils.isEmpty(str) && c02830Rk.A01.isEmpty()) {
                            Iterator it = c02830Rk.A00.values().iterator();
                            while (true) {
                                if (!it.hasNext()) {
                                    z = false;
                                    break;
                                }
                                if (((Set) it.next()).contains(str)) {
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
                            if (c02830Rk.A02(C02830Rk.A00(context, applicationInfo.uid), C0RQ.A1B.contains(C02960Rx.A03(C02960Rx.A01(C02960Rx.A00(context, context.getPackageName())))))) {
                                return true;
                            }
                            synchronized (super.A00) {
                            }
                            return false;
                        } catch (SecurityException e) {
                            this.A01.A5h("FamilyIntentScope", AnonymousClass000.A0G(str, AnonymousClass000.A0N("Unexpected exception in checking trusted app for ")), e);
                            synchronized (super.A00) {
                                return true;
                            }
                        }
                    }

                    @Override // X.C0FG
                    public final List A07(Context context, Intent intent, String str) {
                        ArrayList<PackageInfo> A0R;
                        List<PackageInfo> installedPackages;
                        InterfaceC02230Mc interfaceC02230Mc = this.A01;
                        C02920Rt.A00(context, intent, interfaceC02230Mc, str);
                        String str2 = intent.getPackage();
                        ComponentName component = intent.getComponent();
                        if (component != null) {
                            String packageName = component.getPackageName();
                            if (!TextUtils.isEmpty(packageName)) {
                                str2 = packageName;
                            }
                        }
                        try {
                            if (TextUtils.isEmpty(str2)) {
                                installedPackages = context.getPackageManager().getInstalledPackages(64);
                            } else {
                                PackageInfo packageInfo = context.getPackageManager().getPackageInfo(str2, 64);
                                installedPackages = packageInfo != null ? Collections.singletonList(packageInfo) : Collections.emptyList();
                            }
                            A0R = AnonymousClass000.A0S(installedPackages.size());
                            for (PackageInfo packageInfo2 : installedPackages) {
                                if (A08(context, packageInfo2)) {
                                    A0R.add(packageInfo2);
                                }
                            }
                        } catch (PackageManager.NameNotFoundException | RuntimeException e) {
                            interfaceC02230Mc.A5h("BaseIntentScope", "Error querying PackageManager.", e);
                            A0R = AnonymousClass000.A0R();
                        }
                        ArrayList A0S = AnonymousClass000.A0S(A0R.size());
                        for (PackageInfo packageInfo3 : A0R) {
                            Intent intent2 = new Intent(intent);
                            intent2.setPackage(packageInfo3.packageName);
                            A0S.add(intent2);
                        }
                        if (A0S.isEmpty()) {
                            interfaceC02230Mc.A5h("FamilyIntentScope", "No matching packages available.", null);
                        }
                        return A0S;
                    }

                    @Override // X.C0FG
                    public final boolean A08(Context context, PackageInfo packageInfo) {
                        return A01(context, packageInfo.applicationInfo);
                    }

                    @Override // X.C0FG
                    public final Intent A05(Context context, Intent intent, String str) {
                        return A00(context, intent, str, C0FG.A02(context, intent));
                    }

                    @Override // X.C0FG
                    public final Intent A06(Context context, Intent intent, String str) {
                        return A00(context, intent, str, C0FG.A03(context, intent));
                    }
                };
                this.A00 = r3;
                c03q2 = r3;
            }
            final List list = this.A07;
            final List list2 = this.A06;
            ?? r2 = new AnonymousClass065(c03q2, list, list2) { // from class: X.03W
            };
            this.A02 = r2;
            c03w = r2;
        }
        return c03w;
    }

    /* JADX WARN: Type inference failed for: r2v1, types: [X.03V] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.05x] */
    public final synchronized C03V A02() {
        C03V c03v;
        C03V c03v2 = this.A03;
        c03v = c03v2;
        if (c03v2 == null) {
            C05x c05x = this.A01;
            final C05x c05x2 = c05x;
            if (c05x == null) {
                final C0R3 c0r3 = A0C;
                final C0FH c0fh = A0B;
                final C02150Ka c02150Ka = A0D;
                ?? r3 = new C0FG(c0r3, c02150Ka, c0fh) { // from class: X.05x
                    @Override // X.C0FG
                    public final Intent A05(Context context, Intent intent, String str) {
                        C02920Rt.A00(context, intent, this.A01, str);
                        return !C0FG.A04(context, intent) ? A00(context, intent, C0FG.A02(context, intent)) : intent;
                    }

                    @Override // X.C0FG
                    public final Intent A06(Context context, Intent intent, String str) {
                        C02920Rt.A00(context, intent, this.A01, str);
                        return !C0FG.A04(context, intent) ? A00(context, intent, C0FG.A03(context, intent)) : intent;
                    }

                    @Override // X.C0FG
                    public final List A07(Context context, Intent intent, String str) {
                        C02920Rt.A00(context, intent, this.A01, str);
                        if (!C0FG.A04(context, intent)) {
                            intent.setPackage(context.getPackageName());
                        }
                        return Collections.singletonList(intent);
                    }

                    private Intent A00(Context context, Intent intent, List list) {
                        ArrayList A0S = AnonymousClass000.A0S(list.size());
                        Iterator it = list.iterator();
                        while (it.hasNext()) {
                            ComponentInfo componentInfo = (ComponentInfo) it.next();
                            ApplicationInfo applicationInfo = componentInfo.applicationInfo;
                            if (applicationInfo != null) {
                                if (applicationInfo.packageName.equals(context.getPackageName())) {
                                    A0S.add(componentInfo);
                                }
                            }
                        }
                        if (A0S.isEmpty()) {
                            this.A01.A5h("InternalIntentScope", "No matching internal components", null);
                            return null;
                        }
                        ComponentInfo componentInfo2 = (ComponentInfo) A0S.get(0);
                        intent.setComponent(new ComponentName(componentInfo2.packageName, componentInfo2.name));
                        return intent;
                    }

                    @Override // X.C0FG
                    public final boolean A08(Context context, PackageInfo packageInfo) {
                        throw AnonymousClass000.A0Q();
                    }
                };
                this.A01 = r3;
                c05x2 = r3;
            }
            final List list = this.A07;
            final List list2 = this.A06;
            ?? r2 = new AnonymousClass065(c05x2, list, list2) { // from class: X.03V
            };
            this.A03 = r2;
            c03v = r2;
        }
        return c03v;
    }

    public static synchronized C02660Qm A00() {
        C02660Qm c02660Qm;
        synchronized (C02660Qm.class) {
            try {
                if (A0A == null) {
                    A0A = new C02660Qm();
                }
                synchronized (A0D) {
                }
                c02660Qm = A0A;
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    throw th2;
                }
            }
        }
        return c02660Qm;
    }
}
