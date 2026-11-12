package com.oculus.auth.libraries.accountauth;

import X.AbstractC32091gH;
import X.AnonymousClass000;
import X.C12060fs;
import X.C20620xE;
import X.InterfaceC17260qU;
import X.InterfaceC20610xD;
import android.accounts.Account;
import android.accounts.AccountManager;
import android.content.Context;
import com.oculus.os.VrAccountManager;
import horizonos.supplement.accountauth.HzAccountManager;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public final class OculusAccountAuthProvider {
    public Account A00;
    public final AccountManager A01;
    public final Context A02;
    public final InterfaceC20610xD A03;
    public final InterfaceC17260qU A04;
    public final InterfaceC17260qU A05;
    public final VrAccountManager A06;
    public final HzAccountManager A07;
    public final Integer A08;
    public final AbstractC32091gH A09;
    public final boolean A0A;

    public /* synthetic */ OculusAccountAuthProvider(AccountManager accountManager, Context context, InterfaceC20610xD interfaceC20610xD, InterfaceC17260qU interfaceC17260qU, VrAccountManager vrAccountManager, HzAccountManager hzAccountManager, Integer num, AbstractC32091gH abstractC32091gH, boolean z) {
        InterfaceC17260qU interfaceC17260qU2 = new InterfaceC17260qU() { // from class: X.0mL
            public final Map<String, String> A00 = new LinkedHashMap();

            @Override // X.InterfaceC17260qU
            public final void A2a(String str) {
                C12060fs.A0P(str, 0);
                Map<String, String> map = this.A00;
                synchronized (map) {
                    map.remove(str);
                    map.remove(AbstractC10410d4.A0O("last_update_time_key_{", str, "}"));
                }
            }

            @Override // X.InterfaceC17260qU
            public final Set<String> A5Q() {
                Set<String> setKeySet;
                Map<String, String> map = this.A00;
                synchronized (map) {
                    setKeySet = map.keySet();
                }
                return setKeySet;
            }

            @Override // X.InterfaceC17260qU
            public final Boolean A5p(String str) {
                Boolean boolValueOf;
                C12060fs.A0P(str, 0);
                if (str.length() == 0) {
                    C18D.A00("AppMemSecureStore", "Key should not be null or empty");
                    return null;
                }
                Map<String, String> map = this.A00;
                synchronized (map) {
                    String strA0g = AnonymousClass001.A0g(str, map);
                    boolValueOf = strA0g != null ? Boolean.valueOf(Boolean.parseBoolean(strA0g)) : null;
                }
                return boolValueOf;
            }

            @Override // X.InterfaceC17260qU
            public final long A7x(String str) {
                long j;
                C12060fs.A0P(str, 0);
                Map<String, String> map = this.A00;
                synchronized (map) {
                    j = Long.parseLong(map.getOrDefault(AbstractC10410d4.A0O("last_update_time_key_{", str, "}"), "0"));
                }
                return j;
            }

            @Override // X.InterfaceC17260qU
            public final String A9z(String str) {
                String str2;
                C12060fs.A0P(str, 0);
                if (str.length() == 0) {
                    C18D.A00("AppMemSecureStore", "Key should not be null or empty");
                    return null;
                }
                Map<String, String> map = this.A00;
                synchronized (map) {
                    str2 = map.get(str);
                }
                return str2;
            }

            @Override // X.InterfaceC17260qU
            public final void AL5(String str, boolean z2) {
                C12060fs.A0P(str, 0);
                if (str.length() == 0) {
                    C18D.A00("AppMemSecureStore", "Key should not be empty");
                    return;
                }
                Map<String, String> map = this.A00;
                synchronized (map) {
                    map.put(str, String.valueOf(z2));
                }
            }

            @Override // X.InterfaceC17260qU
            public final void AL7(String str, long j) {
                C12060fs.A0P(str, 0);
                Map<String, String> map = this.A00;
                synchronized (map) {
                    map.put(AbstractC10410d4.A0O("last_update_time_key_{", str, "}"), String.valueOf(j));
                }
            }

            @Override // X.InterfaceC17260qU
            public final void AL9(String str, String str2) {
                String str3;
                String str4;
                C12060fs.A0P(str, 0);
                C12060fs.A0P(str2, 1);
                if (str.length() == 0) {
                    str3 = "AppMemSecureStore";
                    str4 = "Key should not be empty";
                } else {
                    if (str2.length() != 0) {
                        Map<String, String> map = this.A00;
                        synchronized (map) {
                            map.put(str, str2);
                        }
                        return;
                    }
                    str3 = "AppMemSecureStore";
                    str4 = "Value should not be empty";
                }
                C18D.A00(str3, str4);
            }
        };
        this.A02 = context;
        this.A03 = interfaceC20610xD;
        this.A07 = hzAccountManager;
        this.A01 = accountManager;
        this.A05 = interfaceC17260qU;
        this.A09 = abstractC32091gH;
        this.A08 = num;
        this.A04 = interfaceC17260qU2;
        this.A06 = vrAccountManager;
        this.A0A = z;
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0031  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0011  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(com.oculus.auth.libraries.accountauth.OculusAccountAuthProvider r26, java.lang.String r27, java.lang.String r28, X.InterfaceC17170qF r29, int r30) {
        /*
            Method dump skipped, instructions count: 363
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.OculusAccountAuthProvider.A00(com.oculus.auth.libraries.accountauth.OculusAccountAuthProvider, java.lang.String, java.lang.String, X.0qF, int):java.lang.Object");
    }

    public static final void A01(OculusAccountAuthProvider oculusAccountAuthProvider) {
        InterfaceC20610xD interfaceC20610xD = oculusAccountAuthProvider.A03;
        int iA00 = C20620xE.A00(interfaceC20610xD);
        try {
            interfaceC20610xD.AN1(iA00, "com.oculus", null);
            Integer numValueOf = Integer.valueOf(iA00);
            InterfaceC17260qU interfaceC17260qU = oculusAccountAuthProvider.A05;
            Set<String> setA5Q = interfaceC17260qU.A5Q();
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            for (String str : setA5Q) {
                String str2 = str;
                C12060fs.A0P(str2, 0);
                if (str2.startsWith("oc_uat") || str2.startsWith("oc_dsat")) {
                    arrayListA0t.add(str);
                }
            }
            Iterator it = arrayListA0t.iterator();
            while (it.hasNext()) {
                AccountAuthUtil.A02(oculusAccountAuthProvider.A01, interfaceC20610xD, interfaceC17260qU, null, numValueOf, (String) it.next());
            }
            interfaceC20610xD.A4T(iA00, null, true);
        } catch (Exception e) {
            interfaceC20610xD.A4T(iA00, e.toString(), false);
            throw e;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x006f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A02(X.InterfaceC17170qF r14) {
        /*
            r13 = this;
            r7 = 0
            r4 = 10
            boolean r0 = r14 instanceof X.C237919d
            if (r0 == 0) goto L6f
            r2 = r14
            X.19d r2 = (X.C237919d) r2
            int r0 = r2.$t
            if (r0 != r4) goto L6f
            int r3 = r2.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r3 & r1
            if (r0 == 0) goto L6f
            int r3 = r3 - r1
            r2.A01 = r3
        L19:
            java.lang.Object r4 = r2.A03
            X.0fP r3 = X.EnumC11810fP.A02
            int r0 = r2.A01
            r1 = 1
            if (r0 == 0) goto L43
            if (r0 != r1) goto L75
            int r10 = r2.A00
            X.AbstractC15950nj.A00(r4)
        L29:
            java.lang.String r4 = (java.lang.String) r4
            if (r4 == 0) goto L3c
            int r0 = r4.length()
            if (r0 == 0) goto L3c
            X.0xD r2 = r13.A03
            java.lang.Integer r1 = X.C1VU.A00
            r0 = 0
        L38:
            r2.A4U(r1, r0, r10)
            return r4
        L3c:
            X.0xD r2 = r13.A03
            java.lang.Integer r1 = X.C1VU.A01
            java.lang.String r0 = "null or empty token"
            goto L38
        L43:
            X.AbstractC15950nj.A00(r4)
            X.0xD r4 = r13.A03
            r0 = r4
            X.0xE r0 = (X.C20620xE) r0
            java.util.Random r0 = r0.A01
            int r10 = r0.nextInt()
            android.content.Context r0 = r13.A02
            java.lang.String r8 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r9 = "PERFORMANCE"
            r11 = 0
            java.lang.String r5 = "com.oculus"
            java.lang.String r6 = "dsat"
            r12 = r11
            r4.AN6(r5, r6, r7, r8, r9, r10, r11, r12)
            r2.A02 = r7
            r2.A00 = r10
            r2.A01 = r1
            java.lang.Object r4 = A00(r13, r7, r6, r2, r10)
            if (r4 != r3) goto L29
            return r3
        L6f:
            X.19d r2 = new X.19d
            r2.<init>(r13, r14, r4)
            goto L19
        L75:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.OculusAccountAuthProvider.A02(X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x006f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A03(X.InterfaceC17170qF r14) {
        /*
            r13 = this;
            r7 = 0
            r4 = 11
            boolean r0 = r14 instanceof X.C237919d
            if (r0 == 0) goto L6f
            r2 = r14
            X.19d r2 = (X.C237919d) r2
            int r0 = r2.$t
            if (r0 != r4) goto L6f
            int r3 = r2.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r3 & r1
            if (r0 == 0) goto L6f
            int r3 = r3 - r1
            r2.A01 = r3
        L19:
            java.lang.Object r4 = r2.A03
            X.0fP r3 = X.EnumC11810fP.A02
            int r0 = r2.A01
            r1 = 1
            if (r0 == 0) goto L43
            if (r0 != r1) goto L75
            int r10 = r2.A00
            X.AbstractC15950nj.A00(r4)
        L29:
            java.lang.String r4 = (java.lang.String) r4
            if (r4 == 0) goto L3c
            int r0 = r4.length()
            if (r0 == 0) goto L3c
            X.0xD r2 = r13.A03
            java.lang.Integer r1 = X.C1VU.A00
            r0 = 0
        L38:
            r2.A4U(r1, r0, r10)
            return r4
        L3c:
            X.0xD r2 = r13.A03
            java.lang.Integer r1 = X.C1VU.A01
            java.lang.String r0 = "null or empty token"
            goto L38
        L43:
            X.AbstractC15950nj.A00(r4)
            X.0xD r4 = r13.A03
            r0 = r4
            X.0xE r0 = (X.C20620xE) r0
            java.util.Random r0 = r0.A01
            int r10 = r0.nextInt()
            android.content.Context r0 = r13.A02
            java.lang.String r8 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r9 = "PERFORMANCE"
            r11 = 0
            java.lang.String r5 = "com.oculus"
            java.lang.String r6 = ""
            r12 = r11
            r4.AN6(r5, r6, r7, r8, r9, r10, r11, r12)
            r2.A02 = r7
            r2.A00 = r10
            r2.A01 = r1
            java.lang.Object r4 = A00(r13, r7, r6, r2, r10)
            if (r4 != r3) goto L29
            return r3
        L6f:
            X.19d r2 = new X.19d
            r2.<init>(r13, r14, r4)
            goto L19
        L75:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.OculusAccountAuthProvider.A03(X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x006c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A04(X.InterfaceC17170qF<? super java.lang.String> r14) {
        /*
            r13 = this;
            r4 = 6
            boolean r0 = r14 instanceof X.C1G3
            if (r0 == 0) goto L6c
            r2 = r14
            X.1G3 r2 = (X.C1G3) r2
            int r0 = r2.$t
            if (r0 != r4) goto L6c
            int r3 = r2.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r3 & r1
            if (r0 == 0) goto L6c
            int r3 = r3 - r1
            r2.A01 = r3
        L17:
            java.lang.Object r4 = r2.A02
            X.0fP r3 = X.EnumC11810fP.A02
            int r0 = r2.A01
            r1 = 1
            if (r0 == 0) goto L41
            if (r0 != r1) goto L72
            int r10 = r2.A00
            X.AbstractC15950nj.A00(r4)
        L27:
            java.lang.String r4 = (java.lang.String) r4
            if (r4 == 0) goto L3a
            int r0 = r4.length()
            if (r0 == 0) goto L3a
            X.0xD r2 = r13.A03
            java.lang.Integer r1 = X.C1VU.A00
            r0 = 0
        L36:
            r2.A4U(r1, r0, r10)
            return r4
        L3a:
            X.0xD r2 = r13.A03
            java.lang.Integer r1 = X.C1VU.A01
            java.lang.String r0 = "null or empty token"
            goto L36
        L41:
            X.AbstractC15950nj.A00(r4)
            X.0xD r4 = r13.A03
            r0 = r4
            X.0xE r0 = (X.C20620xE) r0
            java.util.Random r0 = r0.A01
            int r10 = r0.nextInt()
            android.content.Context r0 = r13.A02
            java.lang.String r8 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r9 = "PERFORMANCE"
            r11 = 0
            java.lang.String r5 = "com.oculus"
            java.lang.String r6 = "user_id"
            r7 = 0
            r12 = r11
            r4.AN6(r5, r6, r7, r8, r9, r10, r11, r12)
            r2.A00 = r10
            r2.A01 = r1
            java.lang.Object r4 = A00(r13, r7, r6, r2, r10)
            if (r4 != r3) goto L27
            return r3
        L6c:
            X.1G3 r2 = new X.1G3
            r2.<init>(r13, r14, r4)
            goto L17
        L72:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.OculusAccountAuthProvider.A04(X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x006d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A05(X.InterfaceC17170qF<? super X.C2RN> r13) {
        /*
            r12 = this;
            r4 = 7
            boolean r0 = r13 instanceof X.C1G3
            if (r0 == 0) goto L6d
            r1 = r13
            X.1G3 r1 = (X.C1G3) r1
            int r0 = r1.$t
            if (r0 != r4) goto L6d
            int r3 = r1.A01
            r2 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r3 & r2
            if (r0 == 0) goto L6d
            int r3 = r3 - r2
            r1.A01 = r3
        L17:
            java.lang.Object r3 = r1.A02
            X.0fP r2 = X.EnumC11810fP.A02
            int r0 = r1.A01
            r10 = 1
            if (r0 == 0) goto L43
            if (r0 != r10) goto L73
            int r9 = r1.A00
            X.AbstractC15950nj.A00(r3)
        L27:
            java.lang.String r3 = (java.lang.String) r3
            if (r3 == 0) goto L3c
            int r0 = r3.length()
            if (r0 == 0) goto L3c
            X.0xD r2 = r12.A03
            java.lang.Integer r1 = X.C1VU.A00
            r0 = 0
        L36:
            r2.A4U(r1, r0, r9)
            X.2RN r2 = X.C2RN.A00
            return r2
        L3c:
            X.0xD r2 = r12.A03
            java.lang.Integer r1 = X.C1VU.A01
            java.lang.String r0 = "null or empty token"
            goto L36
        L43:
            X.AbstractC15950nj.A00(r3)
            X.0xD r3 = r12.A03
            r0 = r3
            X.0xE r0 = (X.C20620xE) r0
            java.util.Random r0 = r0.A01
            int r9 = r0.nextInt()
            android.content.Context r0 = r12.A02
            java.lang.String r7 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r8 = "PERFORMANCE"
            r11 = 0
            java.lang.String r4 = "com.oculus"
            java.lang.String r5 = "dsat"
            r6 = 0
            r3.AN6(r4, r5, r6, r7, r8, r9, r10, r11)
            r1.A00 = r9
            r1.A01 = r10
            java.lang.Object r3 = A00(r12, r6, r5, r1, r9)
            if (r3 != r2) goto L27
            return r2
        L6d:
            X.1G3 r1 = new X.1G3
            r1.<init>(r12, r13, r4)
            goto L17
        L73:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.OculusAccountAuthProvider.A05(X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x006e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A06(X.InterfaceC17170qF<? super X.C2RN> r13) {
        /*
            r12 = this;
            r4 = 8
            boolean r0 = r13 instanceof X.C1G3
            if (r0 == 0) goto L6e
            r1 = r13
            X.1G3 r1 = (X.C1G3) r1
            int r0 = r1.$t
            if (r0 != r4) goto L6e
            int r3 = r1.A01
            r2 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r3 & r2
            if (r0 == 0) goto L6e
            int r3 = r3 - r2
            r1.A01 = r3
        L18:
            java.lang.Object r3 = r1.A02
            X.0fP r2 = X.EnumC11810fP.A02
            int r0 = r1.A01
            r10 = 1
            if (r0 == 0) goto L44
            if (r0 != r10) goto L74
            int r9 = r1.A00
            X.AbstractC15950nj.A00(r3)
        L28:
            java.lang.String r3 = (java.lang.String) r3
            if (r3 == 0) goto L3d
            int r0 = r3.length()
            if (r0 == 0) goto L3d
            X.0xD r2 = r12.A03
            java.lang.Integer r1 = X.C1VU.A00
            r0 = 0
        L37:
            r2.A4U(r1, r0, r9)
            X.2RN r2 = X.C2RN.A00
            return r2
        L3d:
            X.0xD r2 = r12.A03
            java.lang.Integer r1 = X.C1VU.A01
            java.lang.String r0 = "null or empty token"
            goto L37
        L44:
            X.AbstractC15950nj.A00(r3)
            X.0xD r3 = r12.A03
            r0 = r3
            X.0xE r0 = (X.C20620xE) r0
            java.util.Random r0 = r0.A01
            int r9 = r0.nextInt()
            android.content.Context r0 = r12.A02
            java.lang.String r7 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r8 = "PERFORMANCE"
            r11 = 0
            java.lang.String r4 = "com.oculus"
            java.lang.String r5 = ""
            r6 = 0
            r3.AN6(r4, r5, r6, r7, r8, r9, r10, r11)
            r1.A00 = r9
            r1.A01 = r10
            java.lang.Object r3 = A00(r12, r6, r5, r1, r9)
            if (r3 != r2) goto L28
            return r2
        L6e:
            X.1G3 r1 = new X.1G3
            r1.<init>(r12, r13, r4)
            goto L18
        L74:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.OculusAccountAuthProvider.A06(X.0qF):java.lang.Object");
    }
}
