package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import android.text.TextUtils;
import com.facebook.common.stringformat.StringFormatUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.0r7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0r7 {
    /* JADX WARN: Type inference failed for: r2v1, types: [X.0Tq] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.0WZ] */
    public static void A00(Context context, Intent intent) {
        C0Tq c0Tq;
        C0r8 A00 = C0r8.A00();
        synchronized (A00) {
            C0Tq c0Tq2 = A00.A01;
            c0Tq = c0Tq2;
            if (c0Tq2 == null) {
                C0WZ c0wz = A00.A03;
                final C0WZ c0wz2 = c0wz;
                if (c0wz == null) {
                    final C01100rF c01100rF = C0r8.A0C;
                    final C0fE c0fE = C0r8.A0B;
                    final C0rU c0rU = C0r8.A0D;
                    ?? r3 = new C0fD(c01100rF, c0rU, c0fE) { // from class: X.0WZ
                        @Override // X.InterfaceC01130rM
                        public final Intent A1t(Intent intent2, Context context2, String str) {
                            C0rt A002 = C0s4.A00(context2, intent2, null, 60000);
                            String A003 = A002 != null ? A002.A00() : null;
                            String packageName = context2.getPackageName();
                            if (packageName.equals(A003)) {
                                return intent2;
                            }
                            String format = String.format("Access denied. %s cannot receive broadcasts from %s", packageName, A002 == null ? "no_app_identity" : A002.A00() == null ? StringFormatUtil.NULL_STRING : A002.A00());
                            synchronized (this.A00) {
                            }
                            this.A01.A5S("InternalIntentScope", format, new SecurityException(format));
                            return null;
                        }

                        @Override // X.InterfaceC01130rM
                        public final List A1s(Intent intent2, Context context2, String str) {
                            C0s4.A01(context2, intent2, this.A01, str);
                            if (intent2.getComponent() == null || !intent2.getComponent().getPackageName().equals(context2.getPackageName())) {
                                intent2.setPackage(context2.getPackageName());
                            }
                            return Collections.singletonList(intent2);
                        }

                        @Override // X.InterfaceC01130rM
                        public final Intent A1v(Intent intent2, Context context2, String str) {
                            InterfaceC01160rV interfaceC01160rV = this.A01;
                            C0s4.A01(context2, intent2, interfaceC01160rV, str);
                            if (intent2.getComponent() != null && intent2.getComponent().getPackageName().equals(context2.getPackageName())) {
                                return intent2;
                            }
                            List<ComponentInfo> A02 = C0fD.A02(context2, intent2);
                            ArrayList A0w = AnonymousClass000.A0w(A02.size());
                            for (ComponentInfo componentInfo : A02) {
                                ApplicationInfo applicationInfo = componentInfo.applicationInfo;
                                if (applicationInfo != null) {
                                    if (applicationInfo.packageName.equals(context2.getPackageName())) {
                                        A0w.add(componentInfo);
                                    }
                                }
                            }
                            if (A0w.isEmpty()) {
                                interfaceC01160rV.A5S("InternalIntentScope", "No matching internal components", null);
                                return null;
                            }
                            ComponentInfo componentInfo2 = (ComponentInfo) A0w.get(0);
                            intent2.setComponent(new ComponentName(componentInfo2.packageName, componentInfo2.name));
                            return intent2;
                        }

                        @Override // X.C0fD
                        public final boolean A03(Context context2, PackageInfo packageInfo) {
                            throw AnonymousClass002.A0u();
                        }

                        @Override // X.InterfaceC01130rM
                        public final Integer A30() {
                            return AnonymousClass006.A00;
                        }
                    };
                    A00.A03 = r3;
                    c0wz2 = r3;
                }
                final List list = A00.A07;
                final List list2 = A00.A06;
                ?? r2 = new C0Wd(c0wz2, list, list2) { // from class: X.0Tq
                };
                A00.A01 = r2;
                c0Tq = r2;
            }
        }
        c0Tq.A01(context, intent);
    }

    /* JADX WARN: Type inference failed for: r2v1, types: [X.0Tr] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.0Tk] */
    public static boolean A01(Context context, Intent intent) {
        C0Tr c0Tr;
        C0r8 A00 = C0r8.A00();
        synchronized (A00) {
            C0Tr c0Tr2 = A00.A00;
            c0Tr = c0Tr2;
            if (c0Tr2 == null) {
                C0Tk c0Tk = A00.A02;
                final C0Tk c0Tk2 = c0Tk;
                if (c0Tk == null) {
                    final C01100rF c01100rF = C0r8.A0C;
                    final C0fE c0fE = C0r8.A0B;
                    final C0rU c0rU = C0r8.A0D;
                    ?? r3 = new C0fD(c01100rF, c0rU, c0fE) { // from class: X.0Tk
                        public final C01330sD A00;

                        {
                            Set set = C01440sa.A1C;
                            Set set2 = C0sQ.A00;
                            HashMap A11 = AnonymousClass001.A11();
                            Iterator it = set.iterator();
                            while (it.hasNext()) {
                                A11.put(it.next(), Collections.unmodifiableSet(set2));
                            }
                            this.A00 = new C01330sD(Collections.unmodifiableMap(A11));
                        }

                        private boolean A00(Context context2, ApplicationInfo applicationInfo) {
                            String str = applicationInfo.packageName;
                            C01330sD c01330sD = this.A00;
                            boolean z = true;
                            if (!TextUtils.isEmpty(str) && c01330sD.A01.isEmpty()) {
                                Iterator it = c01330sD.A00.values().iterator();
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
                                int i = applicationInfo.uid;
                                String[] A05 = C01310ry.A05(context2, i);
                                if (c01330sD.A02(new C0rt(C01310ry.A03(context2, A05), null, null, Collections.unmodifiableList(Arrays.asList(A05)), i), C01440sa.A1B.contains(C01310ry.A02(context2, context2.getPackageName())))) {
                                    return true;
                                }
                                synchronized (super.A00) {
                                }
                                return false;
                            } catch (SecurityException e) {
                                this.A01.A5S("FamilyIntentScope", AnonymousClass000.A0k(str, AnonymousClass000.A0n("Unexpected exception in checking trusted app for ")), e);
                                synchronized (super.A00) {
                                    return true;
                                }
                            }
                        }

                        @Override // X.C0fD
                        public final boolean A03(Context context2, PackageInfo packageInfo) {
                            return A00(context2, packageInfo.applicationInfo);
                        }

                        /* JADX WARN: Code restructure failed: missing block: B:4:0x0017, code lost:
                        
                            if (android.text.TextUtils.isEmpty(r2) == false) goto L31;
                         */
                        @Override // X.InterfaceC01130rM
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final java.util.List A1s(android.content.Intent r7, android.content.Context r8, java.lang.String r9) {
                            /*
                                r6 = this;
                                X.0rV r4 = r6.A01
                                X.C0s4.A01(r8, r7, r4, r9)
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
                                java.util.ArrayList r5 = X.AnonymousClass000.A0w(r0)
                                java.util.Iterator r2 = r1.iterator()
                            L4b:
                                boolean r0 = r2.hasNext()
                                if (r0 == 0) goto L6d
                                java.lang.Object r1 = r2.next()
                                android.content.pm.PackageInfo r1 = (android.content.pm.PackageInfo) r1
                                boolean r0 = r6.A03(r8, r1)
                                if (r0 == 0) goto L4b
                                r5.add(r1)
                                goto L4b
                            L61:
                                r2 = move-exception
                                java.lang.String r1 = "BaseIntentScope"
                                java.lang.String r0 = "Error querying PackageManager."
                                r4.A5S(r1, r0, r2)
                                java.util.ArrayList r5 = X.AnonymousClass000.A0v()
                            L6d:
                                int r0 = r5.size()
                                java.util.ArrayList r3 = X.AnonymousClass000.A0w(r0)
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
                                java.lang.String r2 = "FamilyIntentScope"
                                r1 = 0
                                java.lang.String r0 = "No matching packages available."
                                r4.A5S(r2, r0, r1)
                            La1:
                                return r3
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.C0Tk.A1s(android.content.Intent, android.content.Context, java.lang.String):java.util.List");
                        }

                        @Override // X.InterfaceC01130rM
                        public final Intent A1t(Intent intent2, Context context2, String str) {
                            int i = context2.getApplicationInfo().uid;
                            C0rt A002 = C0s4.A00(context2, intent2, null, 60000);
                            int i2 = A002 == null ? -1 : A002.A00;
                            if (this.A00.A02(A002, C01440sa.A1B.contains(C01310ry.A02(context2, context2.getPackageName())))) {
                                return intent2;
                            }
                            String format = String.format("Access denied. Process %d cannot receive broadcasts from %d", AnonymousClass002.A1Y(Integer.valueOf(i), i2));
                            this.A01.A5S("FamilyIntentScope", format, new SecurityException(format));
                            return null;
                        }

                        /* JADX WARN: Removed duplicated region for block: B:33:0x00b3 A[SYNTHETIC] */
                        /* JADX WARN: Removed duplicated region for block: B:35:? A[LOOP:1: B:20:0x0050->B:35:?, LOOP_END, SYNTHETIC] */
                        @Override // X.InterfaceC01130rM
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final android.content.Intent A1v(android.content.Intent r10, android.content.Context r11, java.lang.String r12) {
                            /*
                                r9 = this;
                                java.util.List r1 = X.C0fD.A02(r11, r10)
                                X.0rV r6 = r9.A01
                                X.C0s4.A01(r11, r10, r6, r12)
                                int r0 = r1.size()
                                java.util.ArrayList r3 = X.AnonymousClass000.A0w(r0)
                                java.util.Iterator r2 = r1.iterator()
                            L15:
                                boolean r0 = r2.hasNext()
                                if (r0 == 0) goto L2d
                                java.lang.Object r1 = r2.next()
                                android.content.pm.ComponentInfo r1 = (android.content.pm.ComponentInfo) r1
                                android.content.pm.ApplicationInfo r0 = r1.applicationInfo
                                boolean r0 = r9.A00(r11, r0)
                                if (r0 == 0) goto L15
                                r3.add(r1)
                                goto L15
                            L2d:
                                boolean r0 = r3.isEmpty()
                                if (r0 == 0) goto L3c
                                java.lang.String r1 = "FamilyIntentScope"
                                r10 = 0
                                java.lang.String r0 = "No matching packages available."
                                r6.A5S(r1, r0, r10)
                                return r10
                            L3c:
                                java.lang.Integer r7 = r9.A02
                                r1 = 1
                                r0 = 0
                                java.lang.Object r5 = r3.get(r0)
                                android.content.pm.ComponentInfo r5 = (android.content.pm.ComponentInfo) r5
                                int r0 = r3.size()
                                if (r0 <= r1) goto Lb4
                                java.util.Iterator r8 = r3.iterator()
                            L50:
                                boolean r0 = r8.hasNext()
                                if (r0 == 0) goto Lb4
                                java.lang.Object r4 = r8.next()
                                android.content.pm.ComponentInfo r4 = (android.content.pm.ComponentInfo) r4
                                java.lang.String r2 = r4.packageName     // Catch: java.lang.SecurityException -> L9a
                                java.lang.String r0 = r11.getPackageName()     // Catch: java.lang.SecurityException -> L9a
                                android.content.pm.PackageInfo r0 = X.C01310ry.A00(r11, r0)     // Catch: java.lang.SecurityException -> L9a
                                android.content.pm.ApplicationInfo r1 = r0.applicationInfo     // Catch: java.lang.SecurityException -> L9a
                                if (r1 == 0) goto L89
                                android.content.pm.PackageInfo r0 = X.C01310ry.A00(r11, r2)     // Catch: java.lang.SecurityException -> L9a
                                android.content.pm.ApplicationInfo r0 = r0.applicationInfo     // Catch: java.lang.SecurityException -> L9a
                                if (r0 == 0) goto L83
                                int r2 = r1.uid     // Catch: java.lang.SecurityException -> L9a
                                int r1 = r0.uid     // Catch: java.lang.SecurityException -> L9a
                                if (r2 == r1) goto Lac
                                android.content.pm.PackageManager r0 = r11.getPackageManager()     // Catch: java.lang.RuntimeException -> L93 java.lang.SecurityException -> L9a
                                int r0 = r0.checkSignatures(r2, r1)     // Catch: java.lang.RuntimeException -> L93 java.lang.SecurityException -> L9a
                                if (r0 == 0) goto Lac
                                goto Laf
                            L83:
                                X.0sI r1 = new X.0sI     // Catch: java.lang.SecurityException -> L9a
                                r1.<init>(r2)     // Catch: java.lang.SecurityException -> L9a
                                goto L99
                            L89:
                                java.lang.String r0 = r11.getPackageName()     // Catch: java.lang.SecurityException -> L9a
                                X.0sI r1 = new X.0sI     // Catch: java.lang.SecurityException -> L9a
                                r1.<init>(r0)     // Catch: java.lang.SecurityException -> L9a
                                goto L99
                            L93:
                                r0 = move-exception
                                java.lang.SecurityException r1 = new java.lang.SecurityException     // Catch: java.lang.SecurityException -> L9a
                                r1.<init>(r0)     // Catch: java.lang.SecurityException -> L9a
                            L99:
                                throw r1     // Catch: java.lang.SecurityException -> L9a
                            L9a:
                                r3 = move-exception
                                java.lang.String r2 = "FamilyIntentScope"
                                java.lang.String r0 = "Error verifying the signature for "
                                java.lang.String r1 = r4.packageName
                                java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)
                                java.lang.String r0 = X.AnonymousClass000.A0k(r1, r0)
                                r6.A5S(r2, r0, r3)
                            Lac:
                                java.lang.Integer r0 = X.AnonymousClass006.A00
                                goto Lb1
                            Laf:
                                java.lang.Integer r0 = X.AnonymousClass006.A01
                            Lb1:
                                if (r7 != r0) goto L50
                                r5 = r4
                            Lb4:
                                java.lang.String r2 = r5.packageName
                                java.lang.String r1 = r5.name
                                android.content.ComponentName r0 = new android.content.ComponentName
                                r0.<init>(r2, r1)
                                r10.setComponent(r0)
                                return r10
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.C0Tk.A1v(android.content.Intent, android.content.Context, java.lang.String):android.content.Intent");
                        }

                        @Override // X.InterfaceC01130rM
                        public final Integer A30() {
                            return AnonymousClass006.A04;
                        }
                    };
                    A00.A02 = r3;
                    c0Tk2 = r3;
                }
                final List list = A00.A07;
                final List list2 = A00.A06;
                ?? r2 = new C0Wd(c0Tk2, list, list2) { // from class: X.0Tr
                };
                A00.A00 = r2;
                c0Tr = r2;
            }
        }
        return c0Tr.A03(context, intent);
    }
}
