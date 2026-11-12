package com.oculus.auth.libraries.accountauth;

import X.AbstractC03250Dx;
import X.AbstractC10410d4;
import X.AbstractC11310eY;
import X.AbstractC11960fg;
import X.AbstractC14740lI;
import X.AbstractC30761dm;
import X.AbstractC30911e2;
import X.AbstractC30941e5;
import X.AbstractC32091gH;
import X.AbstractC32351gh;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass130;
import X.C0GW;
import X.C11180eL;
import X.C11970fh;
import X.C12060fs;
import X.C13880jg;
import X.C17580r3;
import X.C18290sW;
import X.C18360sd;
import X.C18870tu;
import X.C18D;
import X.C1Hd;
import X.C1VU;
import X.C20130w9;
import X.C20620xE;
import X.C21010xw;
import X.C228914v;
import X.C2BE;
import X.C2RN;
import X.C31781fj;
import X.C36021nD;
import X.C52282fb;
import X.ExecutorC32081gG;
import X.InterfaceC16980pn;
import X.InterfaceC17250qS;
import X.InterfaceC17260qU;
import X.InterfaceC20610xD;
import android.accounts.Account;
import android.accounts.AccountManager;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import com.oculus.os.VrAccountManager;
import horizonos.supplement.accountauth.HzAccountManager;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CancellationException;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.TimeoutException;
import java.util.function.BiFunction;

/* loaded from: classes.dex */
public final class AccountAuthProviderImpl implements InterfaceC17250qS {
    public Account A00;
    public Account A01;
    public BroadcastReceiver A02;
    public C20130w9 A03;
    public Integer A04;
    public boolean A05;
    public final AccountManager A06;
    public final Context A07;
    public final C18360sd A08;
    public final C18360sd A09;
    public final C18360sd A0A;
    public final C18360sd A0B;
    public final C18360sd A0C;
    public final InterfaceC20610xD A0D;
    public final C18870tu A0E;
    public final VrAccountManager A0F;
    public final HzAccountManager A0G;
    public final Object A0H;
    public final List A0I;
    public final List A0J;
    public final List<C1Hd<C2RN>> A0K;
    public final List A0L;
    public final InterfaceC16980pn A0M;
    public final AbstractC32091gH A0N;
    public volatile boolean A0O;

    public /* synthetic */ AccountAuthProviderImpl(AccountManager accountManager, Context context, InterfaceC20610xD interfaceC20610xD, C18870tu c18870tu, VrAccountManager vrAccountManager, HzAccountManager hzAccountManager) {
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        ExecutorC32081gG executorC32081gG = ExecutorC32081gG.A01;
        Integer num = C1VU.A01;
        C12060fs.A0P(interfaceC20610xD, 4);
        this.A07 = context;
        this.A06 = accountManager;
        this.A0E = c18870tu;
        this.A0G = hzAccountManager;
        this.A0D = interfaceC20610xD;
        this.A0N = executorC32081gG;
        this.A04 = num;
        this.A0F = vrAccountManager;
        this.A0H = new Object();
        this.A0B = new C18360sd(this, "AppSecureStore_com.oculus_Oculus");
        this.A0A = new C18360sd(this, "AppSecureStore_com.meta_Meta");
        this.A08 = new C18360sd(this, "AppSecureStore_com.facebook_Facebook");
        this.A09 = new C18360sd(this, "AppSecureStore_com.instagram_Instagram");
        this.A0C = new C18360sd(this, "AppSecureStore_com.threads_Threads");
        this.A0M = new C36021nD(new C18290sW(this));
        this.A01 = !this.A0O ? vrAccountManager.getDefaultAccount("com.facebook.sso") : hzAccountManager.getDefaultAccountBlocking("com.facebook.sso");
        this.A0J = new CopyOnWriteArrayList();
        this.A0L = new CopyOnWriteArrayList();
        this.A0I = new CopyOnWriteArrayList();
        this.A0K = new CopyOnWriteArrayList();
        C11970fh c11970fhA01 = AbstractC11960fg.A01(executorC32081gG);
        AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, new AnonymousClass130(this, null, 19), c11970fhA01);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00b3 A[Catch: Exception -> 0x0143, TRY_ENTER, TryCatch #0 {Exception -> 0x0143, blocks: (B:20:0x003f, B:53:0x00f5, B:50:0x00b3), top: B:67:0x002c }] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00f5 A[Catch: Exception -> 0x0143, TryCatch #0 {Exception -> 0x0143, blocks: (B:20:0x003f, B:53:0x00f5, B:50:0x00b3), top: B:67:0x002c }] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0011  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl r24, java.lang.String r25, java.lang.String r26, java.lang.String r27, X.InterfaceC17170qF r28, int r29, boolean r30) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 328
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A02(com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl, java.lang.String, java.lang.String, java.lang.String, X.0qF, int, boolean):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00aa A[Catch: Exception -> 0x0137, TRY_ENTER, TryCatch #0 {Exception -> 0x0137, blocks: (B:20:0x003e, B:51:0x00e8, B:48:0x00aa), top: B:65:0x002b }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00e8 A[Catch: Exception -> 0x0137, TryCatch #0 {Exception -> 0x0137, blocks: (B:20:0x003e, B:51:0x00e8, B:48:0x00aa), top: B:65:0x002b }] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0011  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A03(com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl r24, java.lang.String r25, java.lang.String r26, java.lang.String r27, X.InterfaceC17170qF r28, int r29, boolean r30) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 316
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A03(com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl, java.lang.String, java.lang.String, java.lang.String, X.0qF, int, boolean):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0011  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A04(com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl r23, java.lang.String r24, java.lang.String r25, X.InterfaceC17170qF r26, int r27) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 210
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A04(com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl, java.lang.String, java.lang.String, X.0qF, int):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0011  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A05(com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl r25, java.lang.String r26, java.lang.String r27, X.InterfaceC17170qF r28, int r29, boolean r30) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 316
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A05(com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl, java.lang.String, java.lang.String, X.0qF, int, boolean):java.lang.Object");
    }

    public static String A06(AccountAuthProviderImpl accountAuthProviderImpl, InterfaceC20610xD interfaceC20610xD, String str, String str2, int i) {
        interfaceC20610xD.AN6(str, str2, null, AccountAuthUtil.A01(accountAuthProviderImpl.A07), "PERFORMANCE", i, false, false);
        return null;
    }

    public static final List A07(AccountAuthProviderImpl accountAuthProviderImpl, String str) throws Exception {
        try {
            Map mapA08 = A08(accountAuthProviderImpl);
            LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
            Iterator itA10 = AnonymousClass002.A10(mapA08);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                String strA0m = AnonymousClass001.A0m(entryA0x);
                boolean zA1W = AnonymousClass000.A1W(entryA0x.getValue());
                if (AbstractC11310eY.A0C(strA0m, str, false) && zA1W) {
                    linkedHashMapA0y.put(entryA0x.getKey(), entryA0x.getValue());
                }
            }
            Set setKeySet = linkedHashMapA0y.keySet();
            ArrayList arrayListA02 = AbstractC03250Dx.A02(setKeySet);
            Iterator it = setKeySet.iterator();
            while (it.hasNext()) {
                arrayListA02.add(AbstractC11310eY.A09(AnonymousClass001.A0k(it), new String[]{":"}).get(1));
            }
            return arrayListA02;
        } catch (C11180eL e) {
            throw new IllegalStateException(AbstractC10410d4.A0G("Error getting linked account names for: ", str), e);
        }
    }

    public static final Map A08(AccountAuthProviderImpl accountAuthProviderImpl) throws Exception {
        Map map;
        int i = Build.VERSION.SDK_INT;
        final Bundle bundleCall = accountAuthProviderImpl.A0E.A00.getContentResolver().call(AbstractC14740lI.A00, "get-linked-accounts-info", (String) null, (Bundle) null);
        if (bundleCall == null) {
            C18D.A0C("AuthControl", "Content provider method %s returned null", "get-linked-accounts-info");
            bundleCall = AnonymousClass000.A0J();
            bundleCall.putInt("error_code", -7);
        }
        if (bundleCall.containsKey("error_code")) {
            throw new Exception(bundleCall) { // from class: X.0eL
                public final int mCode;
                public final String mMessage;
                public final String mTitle;

                {
                    this.mCode = bundleCall.getInt("error_code", -7);
                    this.mTitle = bundleCall.getString("error_title");
                    this.mMessage = bundleCall.getString("error_message");
                }

                @Override // java.lang.Throwable
                public final String getMessage() {
                    String str = this.mMessage;
                    return str == null ? super.getMessage() : str;
                }
            };
        }
        Serializable serializable = i >= 33 ? bundleCall.getSerializable("LinkedAccountsInfo", HashMap.class) : bundleCall.getSerializable("LinkedAccountsInfo");
        return (!(serializable instanceof Map) || (map = (Map) serializable) == null) ? C13880jg.A00 : map;
    }

    public static void A09(AccountAuthProviderImpl accountAuthProviderImpl, int i) {
        accountAuthProviderImpl.A0D.A4U(C1VU.A00, null, i);
    }

    public static final void A0A(AccountAuthProviderImpl accountAuthProviderImpl, InterfaceC17260qU interfaceC17260qU, Integer num, String str, String str2) {
        if (num != null) {
            accountAuthProviderImpl.A0D.AN7(num.intValue(), str, str2);
        }
        accountAuthProviderImpl.A06.invalidateAuthToken(str2, interfaceC17260qU.A9z(str));
        interfaceC17260qU.A2a(str);
        if (num != null) {
            InterfaceC20610xD interfaceC20610xD = accountAuthProviderImpl.A0D;
            int iIntValue = num.intValue();
            C12060fs.A0P(str, 1);
            LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = ((C20620xE) interfaceC20610xD).A00;
            lightweightQuickPerformanceLogger.markerPoint(189415311, iIntValue, AbstractC10410d4.A0G("token_invalidation_success_", str));
            lightweightQuickPerformanceLogger.markerPoint(189412696, iIntValue, AbstractC10410d4.A0G("token_invalidation_success_", str));
        }
    }

    public static final void A0B(AccountAuthProviderImpl accountAuthProviderImpl, Integer num) {
        C18360sd c18360sd = accountAuthProviderImpl.A0A;
        Set<String> setA5Q = c18360sd.getValue().A5Q();
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (String str : setA5Q) {
            String str2 = str;
            C12060fs.A0P(str2, 0);
            if (str2.startsWith("meta_uat")) {
                arrayListA0t.add(str);
            }
        }
        Iterator it = arrayListA0t.iterator();
        while (it.hasNext()) {
            A0A(accountAuthProviderImpl, c18360sd.getValue(), num, AnonymousClass001.A0k(it), "com.meta");
        }
    }

    public static final void A0C(AccountAuthProviderImpl accountAuthProviderImpl, Integer num) {
        C18360sd c18360sd = accountAuthProviderImpl.A08;
        Iterator<String> it = c18360sd.getValue().A5Q().iterator();
        while (it.hasNext()) {
            A0A(accountAuthProviderImpl, c18360sd.getValue(), num, AnonymousClass001.A0k(it), "com.facebook.sso");
        }
    }

    public static final void A0D(AccountAuthProviderImpl accountAuthProviderImpl, Integer num, String str) {
        List listAsList = Arrays.asList("ig_uat", "ig_accountid", "ig_sessionid", "ig_foa_1p_uat");
        ArrayList arrayListA02 = AbstractC03250Dx.A02(listAsList);
        Iterator it = listAsList.iterator();
        while (it.hasNext()) {
            arrayListA02.add(AbstractC10410d4.A0O(AnonymousClass001.A0k(it), "_", str));
        }
        C18360sd c18360sd = accountAuthProviderImpl.A09;
        Set<String> setA5Q = c18360sd.getValue().A5Q();
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (String str2 : setA5Q) {
            if (arrayListA02.contains(str2)) {
                arrayListA0t.add(str2);
            }
        }
        Iterator it2 = arrayListA0t.iterator();
        while (it2.hasNext()) {
            A0A(accountAuthProviderImpl, c18360sd.getValue(), num, AnonymousClass001.A0k(it2), "com.instagram.sso");
        }
    }

    public static void A0E(AccountAuthProviderImpl accountAuthProviderImpl, Object obj, int i) {
        accountAuthProviderImpl.A0D.A4U(C1VU.A01, obj.toString(), i);
    }

    public static void A0F(C228914v c228914v, int i) {
        c228914v.A02 = null;
        c228914v.A03 = null;
        c228914v.A00 = i;
        c228914v.A01 = 1;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x002a  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A4n(X.InterfaceC17170qF<? super android.accounts.Account> r7) throws java.lang.Throwable {
        /*
            r6 = this;
            r3 = 2
            boolean r0 = r7 instanceof X.C25051Go
            if (r0 == 0) goto Ld
            r0 = r7
            X.1Go r0 = (X.C25051Go) r0
            int r1 = r0.$t
            r0 = 1
            if (r1 == r3) goto Le
        Ld:
            r0 = 0
        Le:
            if (r0 == 0) goto L2a
            r5 = r7
            X.1Go r5 = (X.C25051Go) r5
            int r2 = r5.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2a
            int r2 = r2 - r1
            r5.A00 = r2
        L1e:
            java.lang.Object r0 = r5.A01
            X.0fP r4 = X.EnumC11810fP.A02
            int r1 = r5.A00
            r3 = 1
            if (r1 == 0) goto L39
            if (r1 != r3) goto L34
            goto L30
        L2a:
            X.1Go r5 = new X.1Go
            r5.<init>(r6, r7, r3)
            goto L1e
        L30:
            X.AbstractC15950nj.A00(r0)     // Catch: X.C11180eL -> L4e
            return r0
        L34:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        L39:
            X.AbstractC15950nj.A00(r0)
            X.1gH r2 = r6.A0N     // Catch: X.C11180eL -> L4e
            r1 = 0
            com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl$fbAccount$account$1 r0 = new com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl$fbAccount$account$1     // Catch: X.C11180eL -> L4e
            r0.<init>(r6, r1)     // Catch: X.C11180eL -> L4e
            r5.A00 = r3     // Catch: X.C11180eL -> L4e
            java.lang.Object r0 = X.AbstractC30911e2.A00(r5, r2, r0)     // Catch: X.C11180eL -> L4e
            if (r0 != r4) goto L4d
            return r4
        L4d:
            return r0
        L4e:
            r2 = move-exception
            java.lang.String r1 = "Error getting FB account"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1, r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A4n(X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0047  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A4o(X.InterfaceC17170qF<? super java.lang.String> r10) throws java.lang.Exception {
        /*
            r9 = this;
            r8 = 1
            boolean r0 = r10 instanceof X.C1G3
            r3 = r9
            if (r0 == 0) goto L47
            r6 = r10
            X.1G3 r6 = (X.C1G3) r6
            int r0 = r6.$t
            if (r0 != r8) goto L47
            int r2 = r6.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L47
            int r2 = r2 - r1
            r6.A01 = r2
        L18:
            java.lang.Object r0 = r6.A02
            X.0fP r2 = X.EnumC11810fP.A02
            int r1 = r6.A01
            if (r1 == 0) goto L2b
            if (r1 != r8) goto L4d
            int r7 = r6.A00
            X.AbstractC15950nj.A00(r0)
        L27:
            A09(r9, r7)
            return r0
        L2b:
            X.AbstractC15950nj.A00(r0)
            X.0xD r1 = r9.A0D
            int r7 = X.C20620xE.A00(r1)
            java.lang.String r0 = "com.facebook.sso"
            java.lang.String r5 = "account_id"
            java.lang.String r4 = A06(r9, r1, r0, r5, r7)
            r6.A00 = r7
            r6.A01 = r8
            java.lang.Object r0 = A05(r3, r4, r5, r6, r7, r8)
            if (r0 != r2) goto L27
            return r2
        L47:
            X.1G3 r6 = new X.1G3
            r6.<init>(r9, r10, r8)
            goto L18
        L4d:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A4o(X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0061  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A4p(java.lang.String r21, X.InterfaceC17170qF<? super java.lang.String> r22) throws java.lang.Exception {
        /*
            r20 = this;
            r12 = 0
            r3 = r22
            boolean r0 = r3 instanceof X.C237919d
            r14 = r20
            if (r0 == 0) goto L61
            r4 = r3
            X.19d r4 = (X.C237919d) r4
            int r0 = r4.$t
            if (r0 != r12) goto L61
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L61
            int r2 = r2 - r1
            r4.A01 = r2
        L1b:
            java.lang.Object r0 = r4.A03
            X.0fP r3 = X.EnumC11810fP.A02
            int r2 = r4.A01
            r1 = 1
            if (r2 == 0) goto L2f
            if (r2 != r1) goto L67
            int r11 = r4.A00
            X.AbstractC15950nj.A00(r0)
        L2b:
            A09(r14, r11)
            return r0
        L2f:
            X.AbstractC15950nj.A00(r0)
            X.0xD r5 = r14.A0D
            int r11 = X.C20620xE.A00(r5)
            java.lang.String r6 = "com.facebook.sso"
            java.lang.String r7 = "family_of_apps_1p"
            android.content.Context r0 = r14.A07
            java.lang.String r9 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r10 = "PERFORMANCE"
            r8 = r21
            r13 = r12
            r5.AN6(r6, r7, r8, r9, r10, r11, r12, r13)
            r0 = 0
            r4.A02 = r0
            r4.A00 = r11
            r4.A01 = r1
            r15 = r8
            r16 = r7
            r18 = r11
            r19 = r1
            r17 = r4
            java.lang.Object r0 = A05(r14, r15, r16, r17, r18, r19)
            if (r0 != r3) goto L2b
            return r3
        L61:
            X.19d r4 = new X.19d
            r4.<init>(r14, r3, r12)
            goto L1b
        L67:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A4p(java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x005e  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A4q(X.InterfaceC17170qF<? super java.lang.String> r21) throws java.lang.Exception {
        /*
            r20 = this;
            r3 = 2
            r5 = r21
            boolean r0 = r5 instanceof X.C1G3
            r14 = r20
            if (r0 == 0) goto L5e
            r4 = r5
            X.1G3 r4 = (X.C1G3) r4
            int r0 = r4.$t
            if (r0 != r3) goto L5e
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L5e
            int r2 = r2 - r1
            r4.A01 = r2
        L1b:
            java.lang.Object r0 = r4.A02
            X.0fP r3 = X.EnumC11810fP.A02
            int r2 = r4.A01
            r1 = 1
            if (r2 == 0) goto L2f
            if (r2 != r1) goto L64
            int r11 = r4.A00
            X.AbstractC15950nj.A00(r0)
        L2b:
            A09(r14, r11)
            return r0
        L2f:
            X.AbstractC15950nj.A00(r0)
            X.0xD r5 = r14.A0D
            int r11 = X.C20620xE.A00(r5)
            java.lang.String r6 = "com.facebook.sso"
            java.lang.String r7 = "profile_pic_url"
            android.content.Context r0 = r14.A07
            java.lang.String r9 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r10 = "PERFORMANCE"
            r12 = 0
            r8 = 0
            r13 = r12
            r5.AN6(r6, r7, r8, r9, r10, r11, r12, r13)
            r4.A00 = r11
            r4.A01 = r1
            r15 = r8
            r16 = r7
            r18 = r11
            r19 = r12
            r17 = r4
            java.lang.Object r0 = A05(r14, r15, r16, r17, r18, r19)
            if (r0 != r3) goto L2b
            return r3
        L5e:
            X.1G3 r4 = new X.1G3
            r4.<init>(r14, r5, r3)
            goto L1b
        L64:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A4q(X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0061  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A4r(java.lang.String r21, X.InterfaceC17170qF<? super java.lang.String> r22) throws java.lang.Exception {
        /*
            r20 = this;
            r4 = 1
            r5 = r22
            boolean r0 = r5 instanceof X.C237919d
            r14 = r20
            if (r0 == 0) goto L61
            r3 = r5
            X.19d r3 = (X.C237919d) r3
            int r0 = r3.$t
            if (r0 != r4) goto L61
            int r2 = r3.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L61
            int r2 = r2 - r1
            r3.A01 = r2
        L1b:
            java.lang.Object r0 = r3.A03
            X.0fP r2 = X.EnumC11810fP.A02
            int r1 = r3.A01
            if (r1 == 0) goto L2e
            if (r1 != r4) goto L67
            int r11 = r3.A00
            X.AbstractC15950nj.A00(r0)
        L2a:
            A09(r14, r11)
            return r0
        L2e:
            X.AbstractC15950nj.A00(r0)
            X.0xD r5 = r14.A0D
            int r11 = X.C20620xE.A00(r5)
            java.lang.String r6 = "com.facebook.sso"
            java.lang.String r7 = "session_id"
            android.content.Context r0 = r14.A07
            java.lang.String r9 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r10 = "PERFORMANCE"
            r12 = 0
            r8 = r21
            r13 = r12
            r5.AN6(r6, r7, r8, r9, r10, r11, r12, r13)
            r0 = 0
            r3.A02 = r0
            r3.A00 = r11
            r3.A01 = r4
            r15 = r8
            r16 = r7
            r18 = r11
            r19 = r4
            r17 = r3
            java.lang.Object r0 = A05(r14, r15, r16, r17, r18, r19)
            if (r0 != r2) goto L2a
            return r2
        L61:
            X.19d r3 = new X.19d
            r3.<init>(r14, r5, r4)
            goto L1b
        L67:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A4r(java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0062  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A4s(java.lang.String r21, X.InterfaceC17170qF<? super java.lang.String> r22) throws java.lang.Exception {
        /*
            r20 = this;
            r3 = 2
            r5 = r22
            boolean r0 = r5 instanceof X.C237919d
            r14 = r20
            if (r0 == 0) goto L62
            r4 = r5
            X.19d r4 = (X.C237919d) r4
            int r0 = r4.$t
            if (r0 != r3) goto L62
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L62
            int r2 = r2 - r1
            r4.A01 = r2
        L1b:
            java.lang.Object r0 = r4.A03
            X.0fP r3 = X.EnumC11810fP.A02
            int r2 = r4.A01
            r1 = 1
            if (r2 == 0) goto L2f
            if (r2 != r1) goto L68
            int r11 = r4.A00
            X.AbstractC15950nj.A00(r0)
        L2b:
            A09(r14, r11)
            return r0
        L2f:
            X.AbstractC15950nj.A00(r0)
            X.0xD r5 = r14.A0D
            int r11 = X.C20620xE.A00(r5)
            java.lang.String r6 = "com.facebook.sso"
            java.lang.String r7 = ""
            android.content.Context r0 = r14.A07
            java.lang.String r9 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r10 = "PERFORMANCE"
            r12 = 0
            r8 = r21
            r13 = r12
            r5.AN6(r6, r7, r8, r9, r10, r11, r12, r13)
            r0 = 0
            r4.A02 = r0
            r4.A00 = r11
            r4.A01 = r1
            r15 = r8
            r16 = r7
            r18 = r11
            r19 = r1
            r17 = r4
            java.lang.Object r0 = A05(r14, r15, r16, r17, r18, r19)
            if (r0 != r3) goto L2b
            return r3
        L62:
            X.19d r4 = new X.19d
            r4.<init>(r14, r5, r3)
            goto L1b
        L68:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A4s(java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0048  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A4t(X.InterfaceC17170qF<? super java.lang.String> r11) throws java.lang.Exception {
        /*
            r10 = this;
            r3 = 3
            boolean r0 = r11 instanceof X.C1G3
            r4 = r10
            if (r0 == 0) goto L48
            r7 = r11
            X.1G3 r7 = (X.C1G3) r7
            int r0 = r7.$t
            if (r0 != r3) goto L48
            int r2 = r7.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L48
            int r2 = r2 - r1
            r7.A01 = r2
        L18:
            java.lang.Object r0 = r7.A02
            X.0fP r2 = X.EnumC11810fP.A02
            int r1 = r7.A01
            r9 = 1
            if (r1 == 0) goto L2c
            if (r1 != r9) goto L4e
            int r8 = r7.A00
            X.AbstractC15950nj.A00(r0)
        L28:
            A09(r10, r8)
            return r0
        L2c:
            X.AbstractC15950nj.A00(r0)
            X.0xD r1 = r10.A0D
            int r8 = X.C20620xE.A00(r1)
            java.lang.String r0 = "com.facebook.sso"
            java.lang.String r6 = "user_id"
            java.lang.String r5 = A06(r10, r1, r0, r6, r8)
            r7.A00 = r8
            r7.A01 = r9
            java.lang.Object r0 = A05(r4, r5, r6, r7, r8, r9)
            if (r0 != r2) goto L28
            return r2
        L48:
            X.1G3 r7 = new X.1G3
            r7.<init>(r10, r11, r3)
            goto L18
        L4e:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A4t(X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0048  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A4u(X.InterfaceC17170qF<? super java.lang.String> r11) throws java.lang.Exception {
        /*
            r10 = this;
            r3 = 4
            boolean r0 = r11 instanceof X.C1G3
            r4 = r10
            if (r0 == 0) goto L48
            r7 = r11
            X.1G3 r7 = (X.C1G3) r7
            int r0 = r7.$t
            if (r0 != r3) goto L48
            int r2 = r7.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L48
            int r2 = r2 - r1
            r7.A01 = r2
        L18:
            java.lang.Object r0 = r7.A02
            X.0fP r2 = X.EnumC11810fP.A02
            int r1 = r7.A01
            r9 = 1
            if (r1 == 0) goto L2c
            if (r1 != r9) goto L4e
            int r8 = r7.A00
            X.AbstractC15950nj.A00(r0)
        L28:
            A09(r10, r8)
            return r0
        L2c:
            X.AbstractC15950nj.A00(r0)
            X.0xD r1 = r10.A0D
            int r8 = X.C20620xE.A00(r1)
            java.lang.String r0 = "com.facebook.sso"
            java.lang.String r6 = "user_name"
            java.lang.String r5 = A06(r10, r1, r0, r6, r8)
            r7.A00 = r8
            r7.A01 = r9
            java.lang.Object r0 = A05(r4, r5, r6, r7, r8, r9)
            if (r0 != r2) goto L28
            return r2
        L48:
            X.1G3 r7 = new X.1G3
            r7.<init>(r10, r11, r3)
            goto L18
        L4e:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.A4u(X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x004b  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AAv(java.lang.String r12, X.InterfaceC17170qF<? super java.lang.String> r13) throws java.lang.Exception {
        /*
            r11 = this;
            r3 = 3
            boolean r0 = r13 instanceof X.C237919d
            r4 = r11
            if (r0 == 0) goto L4b
            r8 = r13
            X.19d r8 = (X.C237919d) r8
            int r0 = r8.$t
            if (r0 != r3) goto L4b
            int r2 = r8.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L4b
            int r2 = r2 - r1
            r8.A01 = r2
        L18:
            java.lang.Object r0 = r8.A03
            X.0fP r2 = X.EnumC11810fP.A02
            int r1 = r8.A01
            r10 = 1
            if (r1 == 0) goto L2c
            if (r1 != r10) goto L51
            int r9 = r8.A00
            X.AbstractC15950nj.A00(r0)
        L28:
            A09(r11, r9)
            return r0
        L2c:
            X.AbstractC15950nj.A00(r0)
            X.0xD r1 = r11.A0D
            int r9 = X.C20620xE.A00(r1)
            java.lang.String r0 = "com.instagram.sso"
            java.lang.String r7 = "account_id"
            java.lang.String r6 = A06(r11, r1, r0, r7, r9)
            r8.A02 = r6
            r8.A00 = r9
            r8.A01 = r10
            r5 = r12
            java.lang.Object r0 = A02(r4, r5, r6, r7, r8, r9, r10)
            if (r0 != r2) goto L28
            return r2
        L4b:
            X.19d r8 = new X.19d
            r8.<init>(r11, r13, r3)
            goto L18
        L51:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.AAv(java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0061  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AAw(java.lang.String r22, java.lang.String r23, X.InterfaceC17170qF<? super java.lang.String> r24) throws java.lang.Exception {
        /*
            r21 = this;
            r3 = 2
            r5 = r24
            boolean r0 = r5 instanceof X.C228914v
            r14 = r21
            if (r0 == 0) goto L61
            r4 = r5
            X.14v r4 = (X.C228914v) r4
            int r0 = r4.$t
            if (r0 != r3) goto L61
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L61
            int r2 = r2 - r1
            r4.A01 = r2
        L1b:
            java.lang.Object r0 = r4.A04
            X.0fP r3 = X.EnumC11810fP.A02
            int r2 = r4.A01
            r1 = 1
            if (r2 == 0) goto L2f
            if (r2 != r1) goto L67
            int r11 = r4.A00
            X.AbstractC15950nj.A00(r0)
        L2b:
            A09(r14, r11)
            return r0
        L2f:
            X.AbstractC15950nj.A00(r0)
            X.0xD r5 = r14.A0D
            int r11 = X.C20620xE.A00(r5)
            java.lang.String r6 = "com.instagram.sso"
            java.lang.String r7 = "family_of_apps_1p"
            android.content.Context r0 = r14.A07
            java.lang.String r9 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r10 = "PERFORMANCE"
            r12 = 0
            r8 = r23
            r13 = r12
            r5.AN6(r6, r7, r8, r9, r10, r11, r12, r13)
            A0F(r4, r11)
            r15 = r22
            r16 = r8
            r17 = r7
            r19 = r11
            r20 = r1
            r18 = r4
            java.lang.Object r0 = A02(r14, r15, r16, r17, r18, r19, r20)
            if (r0 != r3) goto L2b
            return r3
        L61:
            X.14v r4 = new X.14v
            r4.<init>(r14, r5, r3)
            goto L1b
        L67:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.AAw(java.lang.String, java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0063  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AAx(java.lang.String r22, X.InterfaceC17170qF<? super java.lang.String> r23) throws java.lang.Exception {
        /*
            r21 = this;
            r3 = 4
            r5 = r23
            boolean r0 = r5 instanceof X.C237919d
            r14 = r21
            if (r0 == 0) goto L63
            r4 = r5
            X.19d r4 = (X.C237919d) r4
            int r0 = r4.$t
            if (r0 != r3) goto L63
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L63
            int r2 = r2 - r1
            r4.A01 = r2
        L1b:
            java.lang.Object r0 = r4.A03
            X.0fP r3 = X.EnumC11810fP.A02
            int r2 = r4.A01
            r1 = 1
            if (r2 == 0) goto L2f
            if (r2 != r1) goto L69
            int r11 = r4.A00
            X.AbstractC15950nj.A00(r0)
        L2b:
            A09(r14, r11)
            return r0
        L2f:
            X.AbstractC15950nj.A00(r0)
            X.0xD r5 = r14.A0D
            int r11 = X.C20620xE.A00(r5)
            java.lang.String r6 = "com.instagram.sso"
            java.lang.String r7 = "profile_pic_url"
            android.content.Context r0 = r14.A07
            java.lang.String r9 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r10 = "PERFORMANCE"
            r12 = 0
            r8 = 0
            r13 = r12
            r5.AN6(r6, r7, r8, r9, r10, r11, r12, r13)
            r4.A02 = r8
            r4.A00 = r11
            r4.A01 = r1
            r15 = r22
            r16 = r8
            r17 = r7
            r18 = r4
            r19 = r11
            r20 = r12
            java.lang.Object r0 = A02(r14, r15, r16, r17, r18, r19, r20)
            if (r0 != r3) goto L2b
            return r3
        L63:
            X.19d r4 = new X.19d
            r4.<init>(r14, r5, r3)
            goto L1b
        L69:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.AAx(java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0061  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AAy(java.lang.String r22, java.lang.String r23, X.InterfaceC17170qF<? super java.lang.String> r24) throws java.lang.Exception {
        /*
            r21 = this;
            r3 = 3
            r5 = r24
            boolean r0 = r5 instanceof X.C228914v
            r14 = r21
            if (r0 == 0) goto L61
            r4 = r5
            X.14v r4 = (X.C228914v) r4
            int r0 = r4.$t
            if (r0 != r3) goto L61
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L61
            int r2 = r2 - r1
            r4.A01 = r2
        L1b:
            java.lang.Object r0 = r4.A04
            X.0fP r3 = X.EnumC11810fP.A02
            int r2 = r4.A01
            r1 = 1
            if (r2 == 0) goto L2f
            if (r2 != r1) goto L67
            int r11 = r4.A00
            X.AbstractC15950nj.A00(r0)
        L2b:
            A09(r14, r11)
            return r0
        L2f:
            X.AbstractC15950nj.A00(r0)
            X.0xD r5 = r14.A0D
            int r11 = X.C20620xE.A00(r5)
            java.lang.String r6 = "com.instagram.sso"
            java.lang.String r7 = "session_id"
            android.content.Context r0 = r14.A07
            java.lang.String r9 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r10 = "PERFORMANCE"
            r12 = 0
            r8 = r23
            r13 = r12
            r5.AN6(r6, r7, r8, r9, r10, r11, r12, r13)
            A0F(r4, r11)
            r15 = r22
            r16 = r8
            r17 = r7
            r19 = r11
            r20 = r1
            r18 = r4
            java.lang.Object r0 = A02(r14, r15, r16, r17, r18, r19, r20)
            if (r0 != r3) goto L2b
            return r3
        L61:
            X.14v r4 = new X.14v
            r4.<init>(r14, r5, r3)
            goto L1b
        L67:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.AAy(java.lang.String, java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0061  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AAz(java.lang.String r22, java.lang.String r23, X.InterfaceC17170qF<? super java.lang.String> r24) throws java.lang.Exception {
        /*
            r21 = this;
            r3 = 4
            r5 = r24
            boolean r0 = r5 instanceof X.C228914v
            r14 = r21
            if (r0 == 0) goto L61
            r4 = r5
            X.14v r4 = (X.C228914v) r4
            int r0 = r4.$t
            if (r0 != r3) goto L61
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L61
            int r2 = r2 - r1
            r4.A01 = r2
        L1b:
            java.lang.Object r0 = r4.A04
            X.0fP r3 = X.EnumC11810fP.A02
            int r2 = r4.A01
            r1 = 1
            if (r2 == 0) goto L2f
            if (r2 != r1) goto L67
            int r11 = r4.A00
            X.AbstractC15950nj.A00(r0)
        L2b:
            A09(r14, r11)
            return r0
        L2f:
            X.AbstractC15950nj.A00(r0)
            X.0xD r5 = r14.A0D
            int r11 = X.C20620xE.A00(r5)
            java.lang.String r6 = "com.instagram.sso"
            java.lang.String r7 = ""
            android.content.Context r0 = r14.A07
            java.lang.String r9 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r10 = "PERFORMANCE"
            r12 = 0
            r8 = r23
            r13 = r12
            r5.AN6(r6, r7, r8, r9, r10, r11, r12, r13)
            A0F(r4, r11)
            r15 = r22
            r16 = r8
            r17 = r7
            r19 = r11
            r20 = r1
            r18 = r4
            java.lang.Object r0 = A02(r14, r15, r16, r17, r18, r19, r20)
            if (r0 != r3) goto L2b
            return r3
        L61:
            X.14v r4 = new X.14v
            r4.<init>(r14, r5, r3)
            goto L1b
        L67:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.AAz(java.lang.String, java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x004b  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object AB0(java.lang.String r12, X.InterfaceC17170qF<? super java.lang.String> r13) throws java.lang.Exception {
        /*
            r11 = this;
            r3 = 5
            boolean r0 = r13 instanceof X.C237919d
            r4 = r11
            if (r0 == 0) goto L4b
            r8 = r13
            X.19d r8 = (X.C237919d) r8
            int r0 = r8.$t
            if (r0 != r3) goto L4b
            int r2 = r8.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L4b
            int r2 = r2 - r1
            r8.A01 = r2
        L18:
            java.lang.Object r0 = r8.A03
            X.0fP r2 = X.EnumC11810fP.A02
            int r1 = r8.A01
            r10 = 1
            if (r1 == 0) goto L2c
            if (r1 != r10) goto L51
            int r9 = r8.A00
            X.AbstractC15950nj.A00(r0)
        L28:
            A09(r11, r9)
            return r0
        L2c:
            X.AbstractC15950nj.A00(r0)
            X.0xD r1 = r11.A0D
            int r9 = X.C20620xE.A00(r1)
            java.lang.String r0 = "com.instagram.sso"
            java.lang.String r7 = "user_id"
            java.lang.String r6 = A06(r11, r1, r0, r7, r9)
            r8.A02 = r6
            r8.A00 = r9
            r8.A01 = r10
            r5 = r12
            java.lang.Object r0 = A02(r4, r5, r6, r7, r8, r9, r10)
            if (r0 != r2) goto L28
            return r2
        L4b:
            X.19d r8 = new X.19d
            r8.<init>(r11, r13, r3)
            goto L18
        L51:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.AB0(java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0031  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000f  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object ABk(java.lang.String r22, X.InterfaceC17170qF<? super java.lang.Boolean> r23) {
        /*
            Method dump skipped, instructions count: 217
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.ABk(java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0054  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object ACl(java.lang.String r14, X.InterfaceC17170qF<? super java.lang.String> r15) throws java.lang.Exception {
        /*
            r13 = this;
            r4 = 6
            boolean r0 = r15 instanceof X.C237919d
            if (r0 == 0) goto L54
            r3 = r15
            X.19d r3 = (X.C237919d) r3
            int r0 = r3.$t
            if (r0 != r4) goto L54
            int r2 = r3.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L54
            int r2 = r2 - r1
            r3.A01 = r2
        L17:
            java.lang.Object r4 = r3.A03
            X.0fP r2 = X.EnumC11810fP.A02
            int r0 = r3.A01
            r1 = 1
            if (r0 == 0) goto L2b
            if (r0 != r1) goto L5a
            int r10 = r3.A00
            X.AbstractC15950nj.A00(r4)
        L27:
            A09(r13, r10)
            return r4
        L2b:
            X.AbstractC15950nj.A00(r4)
            X.0xD r4 = r13.A0D
            int r10 = X.C20620xE.A00(r4)
            java.lang.String r5 = "com.meta"
            java.lang.String r6 = ""
            android.content.Context r0 = r13.A07
            java.lang.String r8 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r9 = "PERFORMANCE"
            r11 = 0
            r7 = r14
            r12 = r11
            r4.AN6(r5, r6, r7, r8, r9, r10, r11, r12)
            r0 = 0
            r3.A02 = r0
            r3.A00 = r10
            r3.A01 = r1
            java.lang.Object r4 = A04(r13, r14, r6, r3, r10)
            if (r4 != r2) goto L27
            return r2
        L54:
            X.19d r3 = new X.19d
            r3.<init>(r13, r15, r4)
            goto L17
        L5a:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.ACl(java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0047  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object ACm(X.InterfaceC17170qF<? super java.lang.String> r8) throws java.lang.Exception {
        /*
            r7 = this;
            r3 = 5
            boolean r0 = r8 instanceof X.C1G3
            if (r0 == 0) goto L47
            r6 = r8
            X.1G3 r6 = (X.C1G3) r6
            int r0 = r6.$t
            if (r0 != r3) goto L47
            int r2 = r6.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L47
            int r2 = r2 - r1
            r6.A01 = r2
        L17:
            java.lang.Object r1 = r6.A02
            X.0fP r5 = X.EnumC11810fP.A02
            int r0 = r6.A01
            r4 = 1
            if (r0 == 0) goto L2b
            if (r0 != r4) goto L4d
            int r2 = r6.A00
            X.AbstractC15950nj.A00(r1)
        L27:
            A09(r7, r2)
            return r1
        L2b:
            X.AbstractC15950nj.A00(r1)
            X.0xD r3 = r7.A0D
            int r2 = X.C20620xE.A00(r3)
            java.lang.String r0 = "com.meta"
            java.lang.String r1 = "user_id"
            java.lang.String r0 = A06(r7, r3, r0, r1, r2)
            r6.A00 = r2
            r6.A01 = r4
            java.lang.Object r1 = A04(r7, r0, r1, r6, r2)
            if (r1 != r5) goto L27
            return r5
        L47:
            X.1G3 r6 = new X.1G3
            r6.<init>(r7, r8, r3)
            goto L17
        L4d:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.ACm(X.0qF):java.lang.Object");
    }

    @Override // X.InterfaceC17250qS
    public final String AD9(String str) throws TimeoutException {
        OculusAccountAuthProvider oculusAccountAuthProvider = (OculusAccountAuthProvider) this.A0M.getValue();
        InterfaceC20610xD interfaceC20610xD = oculusAccountAuthProvider.A03;
        int iA00 = C20620xE.A00(interfaceC20610xD);
        interfaceC20610xD.AN6("com.oculus", "dsat", str, AccountAuthUtil.A01(oculusAccountAuthProvider.A02), "PERFORMANCE", iA00, false, true);
        try {
            C11970fh c11970fhA01 = AbstractC11960fg.A01(oculusAccountAuthProvider.A09);
            C21010xw c21010xw = new C21010xw(oculusAccountAuthProvider, str, null, iA00, 1);
            C31781fj c31781fj = C31781fj.A00;
            Integer num = C1VU.A00;
            C17580r3 c17580r3 = new C17580r3(AbstractC30941e5.A01(c31781fj, c11970fhA01));
            AbstractC30761dm.A00(c17580r3, c17580r3, c21010xw);
            CompletableFuture completableFuture = new CompletableFuture();
            completableFuture.handle((BiFunction) new C52282fb(new C2BE(c17580r3, 3), 4));
            c17580r3.ABQ(new C0GW(c17580r3, 14, completableFuture));
            String str2 = (String) completableFuture.get();
            if (str2 == null || str2.length() == 0) {
                interfaceC20610xD.A4U(C1VU.A01, "null or empty token", iA00);
                return str2;
            }
            interfaceC20610xD.A4U(num, null, iA00);
            return str2;
        } catch (CancellationException e) {
            interfaceC20610xD.A4U(C1VU.A01, e.toString(), iA00);
            C18D.A04("OculusAccountAuthProvider", "ocDeviceScopedUserAccessTokenBlocking: Timed out getting DSAT", e);
            throw new TimeoutException(AbstractC10410d4.A0G("Timed out getting DSAT: ", e.getMessage()));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x004b  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object ANJ(java.lang.String r12, X.InterfaceC17170qF<? super java.lang.String> r13) throws java.lang.Exception {
        /*
            r11 = this;
            r3 = 7
            boolean r0 = r13 instanceof X.C237919d
            r4 = r11
            if (r0 == 0) goto L4b
            r8 = r13
            X.19d r8 = (X.C237919d) r8
            int r0 = r8.$t
            if (r0 != r3) goto L4b
            int r2 = r8.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L4b
            int r2 = r2 - r1
            r8.A01 = r2
        L18:
            java.lang.Object r0 = r8.A03
            X.0fP r2 = X.EnumC11810fP.A02
            int r1 = r8.A01
            r10 = 1
            if (r1 == 0) goto L2c
            if (r1 != r10) goto L51
            int r9 = r8.A00
            X.AbstractC15950nj.A00(r0)
        L28:
            A09(r11, r9)
            return r0
        L2c:
            X.AbstractC15950nj.A00(r0)
            X.0xD r1 = r11.A0D
            int r9 = X.C20620xE.A00(r1)
            java.lang.String r0 = "com.threads.sso"
            java.lang.String r7 = "account_id"
            java.lang.String r6 = A06(r11, r1, r0, r7, r9)
            r8.A02 = r6
            r8.A00 = r9
            r8.A01 = r10
            r5 = r12
            java.lang.Object r0 = A03(r4, r5, r6, r7, r8, r9, r10)
            if (r0 != r2) goto L28
            return r2
        L4b:
            X.19d r8 = new X.19d
            r8.<init>(r11, r13, r3)
            goto L18
        L51:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.ANJ(java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0061  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object ANK(java.lang.String r22, java.lang.String r23, X.InterfaceC17170qF<? super java.lang.String> r24) throws java.lang.Exception {
        /*
            r21 = this;
            r3 = 5
            r5 = r24
            boolean r0 = r5 instanceof X.C228914v
            r14 = r21
            if (r0 == 0) goto L61
            r4 = r5
            X.14v r4 = (X.C228914v) r4
            int r0 = r4.$t
            if (r0 != r3) goto L61
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L61
            int r2 = r2 - r1
            r4.A01 = r2
        L1b:
            java.lang.Object r0 = r4.A04
            X.0fP r3 = X.EnumC11810fP.A02
            int r2 = r4.A01
            r1 = 1
            if (r2 == 0) goto L2f
            if (r2 != r1) goto L67
            int r11 = r4.A00
            X.AbstractC15950nj.A00(r0)
        L2b:
            A09(r14, r11)
            return r0
        L2f:
            X.AbstractC15950nj.A00(r0)
            X.0xD r5 = r14.A0D
            int r11 = X.C20620xE.A00(r5)
            java.lang.String r6 = "com.threads.sso"
            java.lang.String r7 = "family_of_apps_1p"
            android.content.Context r0 = r14.A07
            java.lang.String r9 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r10 = "PERFORMANCE"
            r12 = 0
            r8 = r23
            r13 = r12
            r5.AN6(r6, r7, r8, r9, r10, r11, r12, r13)
            A0F(r4, r11)
            r15 = r22
            r16 = r8
            r17 = r7
            r19 = r11
            r20 = r1
            r18 = r4
            java.lang.Object r0 = A03(r14, r15, r16, r17, r18, r19, r20)
            if (r0 != r3) goto L2b
            return r3
        L61:
            X.14v r4 = new X.14v
            r4.<init>(r14, r5, r3)
            goto L1b
        L67:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.ANK(java.lang.String, java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0064  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object ANL(java.lang.String r22, X.InterfaceC17170qF<? super java.lang.String> r23) throws java.lang.Exception {
        /*
            r21 = this;
            r3 = 8
            r5 = r23
            boolean r0 = r5 instanceof X.C237919d
            r14 = r21
            if (r0 == 0) goto L64
            r4 = r5
            X.19d r4 = (X.C237919d) r4
            int r0 = r4.$t
            if (r0 != r3) goto L64
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L64
            int r2 = r2 - r1
            r4.A01 = r2
        L1c:
            java.lang.Object r0 = r4.A03
            X.0fP r3 = X.EnumC11810fP.A02
            int r2 = r4.A01
            r1 = 1
            if (r2 == 0) goto L30
            if (r2 != r1) goto L6a
            int r11 = r4.A00
            X.AbstractC15950nj.A00(r0)
        L2c:
            A09(r14, r11)
            return r0
        L30:
            X.AbstractC15950nj.A00(r0)
            X.0xD r5 = r14.A0D
            int r11 = X.C20620xE.A00(r5)
            java.lang.String r6 = "com.threads.sso"
            java.lang.String r7 = "profile_pic_url"
            android.content.Context r0 = r14.A07
            java.lang.String r9 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r10 = "PERFORMANCE"
            r12 = 0
            r8 = 0
            r13 = r12
            r5.AN6(r6, r7, r8, r9, r10, r11, r12, r13)
            r4.A02 = r8
            r4.A00 = r11
            r4.A01 = r1
            r15 = r22
            r16 = r8
            r17 = r7
            r18 = r4
            r19 = r11
            r20 = r12
            java.lang.Object r0 = A03(r14, r15, r16, r17, r18, r19, r20)
            if (r0 != r3) goto L2c
            return r3
        L64:
            X.19d r4 = new X.19d
            r4.<init>(r14, r5, r3)
            goto L1c
        L6a:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.ANL(java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0061  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object ANM(java.lang.String r22, java.lang.String r23, X.InterfaceC17170qF<? super java.lang.String> r24) throws java.lang.Exception {
        /*
            r21 = this;
            r3 = 6
            r5 = r24
            boolean r0 = r5 instanceof X.C228914v
            r14 = r21
            if (r0 == 0) goto L61
            r4 = r5
            X.14v r4 = (X.C228914v) r4
            int r0 = r4.$t
            if (r0 != r3) goto L61
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L61
            int r2 = r2 - r1
            r4.A01 = r2
        L1b:
            java.lang.Object r0 = r4.A04
            X.0fP r3 = X.EnumC11810fP.A02
            int r2 = r4.A01
            r1 = 1
            if (r2 == 0) goto L2f
            if (r2 != r1) goto L67
            int r11 = r4.A00
            X.AbstractC15950nj.A00(r0)
        L2b:
            A09(r14, r11)
            return r0
        L2f:
            X.AbstractC15950nj.A00(r0)
            X.0xD r5 = r14.A0D
            int r11 = X.C20620xE.A00(r5)
            java.lang.String r6 = "com.threads.sso"
            java.lang.String r7 = "session_id"
            android.content.Context r0 = r14.A07
            java.lang.String r9 = com.oculus.auth.libraries.accountauth.AccountAuthUtil.A01(r0)
            java.lang.String r10 = "PERFORMANCE"
            r12 = 0
            r8 = r23
            r13 = r12
            r5.AN6(r6, r7, r8, r9, r10, r11, r12, r13)
            A0F(r4, r11)
            r15 = r22
            r16 = r8
            r17 = r7
            r19 = r11
            r20 = r1
            r18 = r4
            java.lang.Object r0 = A03(r14, r15, r16, r17, r18, r19, r20)
            if (r0 != r3) goto L2b
            return r3
        L61:
            X.14v r4 = new X.14v
            r4.<init>(r14, r5, r3)
            goto L1b
        L67:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.ANM(java.lang.String, java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x004c  */
    @Override // X.InterfaceC17250qS
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object ANN(java.lang.String r12, X.InterfaceC17170qF<? super java.lang.String> r13) throws java.lang.Exception {
        /*
            r11 = this;
            r3 = 9
            boolean r0 = r13 instanceof X.C237919d
            r4 = r11
            if (r0 == 0) goto L4c
            r8 = r13
            X.19d r8 = (X.C237919d) r8
            int r0 = r8.$t
            if (r0 != r3) goto L4c
            int r2 = r8.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L4c
            int r2 = r2 - r1
            r8.A01 = r2
        L19:
            java.lang.Object r0 = r8.A03
            X.0fP r2 = X.EnumC11810fP.A02
            int r1 = r8.A01
            r10 = 1
            if (r1 == 0) goto L2d
            if (r1 != r10) goto L52
            int r9 = r8.A00
            X.AbstractC15950nj.A00(r0)
        L29:
            A09(r11, r9)
            return r0
        L2d:
            X.AbstractC15950nj.A00(r0)
            X.0xD r1 = r11.A0D
            int r9 = X.C20620xE.A00(r1)
            java.lang.String r0 = "com.threads.sso"
            java.lang.String r7 = "user_id"
            java.lang.String r6 = A06(r11, r1, r0, r7, r9)
            r8.A02 = r6
            r8.A00 = r9
            r8.A01 = r10
            r5 = r12
            java.lang.Object r0 = A03(r4, r5, r6, r7, r8, r9, r10)
            if (r0 != r2) goto L29
            return r2
        L4c:
            X.19d r8 = new X.19d
            r8.<init>(r11, r13, r3)
            goto L19
        L52:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthProviderImpl.ANN(java.lang.String, X.0qF):java.lang.Object");
    }
}
