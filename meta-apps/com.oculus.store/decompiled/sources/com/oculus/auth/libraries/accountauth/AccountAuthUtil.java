package com.oculus.auth.libraries.accountauth;

import X.AbstractC10410d4;
import X.AbstractC30911e2;
import X.AbstractC32091gH;
import X.C12060fs;
import X.C12890hc;
import X.C20620xE;
import X.InterfaceC17170qF;
import X.InterfaceC17260qU;
import X.InterfaceC20610xD;
import android.accounts.Account;
import android.accounts.AccountManager;
import android.app.ActivityManager;
import android.content.Context;
import android.os.Process;
import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import com.oculus.os.VrAccountManager;
import horizonos.supplement.accountauth.HzAccountManager;
import java.util.List;

/* loaded from: classes.dex */
public final class AccountAuthUtil {
    public static final AccountAuthUtil A00 = new AccountAuthUtil();

    public static final Object A00(Account account, InterfaceC20610xD interfaceC20610xD, VrAccountManager vrAccountManager, HzAccountManager hzAccountManager, Integer num, String str, String str2, InterfaceC17170qF interfaceC17170qF, AbstractC32091gH abstractC32091gH, boolean z) {
        return AbstractC30911e2.A00(interfaceC17170qF, abstractC32091gH, new AccountAuthUtil$getTokenFromHzAccountManager$2(account, interfaceC20610xD, vrAccountManager, hzAccountManager, num, str2, str, null, z));
    }

    public static final String A01(Context context) {
        ActivityManager activityManager;
        Object systemService = context.getSystemService("activity");
        if ((systemService instanceof ActivityManager) && (activityManager = (ActivityManager) systemService) != null) {
            List<ActivityManager.RunningAppProcessInfo> runningAppProcesses = activityManager.getRunningAppProcesses();
            if (runningAppProcesses == null) {
                runningAppProcesses = C12890hc.A00;
            }
            int iMyPid = Process.myPid();
            for (ActivityManager.RunningAppProcessInfo runningAppProcessInfo : runningAppProcesses) {
                if (runningAppProcessInfo.pid == iMyPid) {
                    return runningAppProcessInfo.processName;
                }
            }
        }
        return context.getPackageName();
    }

    public static final void A02(AccountManager accountManager, InterfaceC20610xD interfaceC20610xD, InterfaceC17260qU interfaceC17260qU, InterfaceC17260qU interfaceC17260qU2, Integer num, String str) {
        C12060fs.A0P(str, 3);
        if (num != null) {
            interfaceC20610xD.AN7(num.intValue(), str, "com.oculus");
        }
        if (interfaceC17260qU2 != null) {
            interfaceC17260qU2.A2a(str);
        }
        String strA9z = interfaceC17260qU.A9z(str);
        interfaceC17260qU.A2a(str);
        accountManager.invalidateAuthToken("com.oculus", strA9z);
        if (num != null) {
            int iIntValue = num.intValue();
            LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = ((C20620xE) interfaceC20610xD).A00;
            lightweightQuickPerformanceLogger.markerPoint(189415311, iIntValue, AbstractC10410d4.A0G("token_invalidation_success_", str));
            lightweightQuickPerformanceLogger.markerPoint(189412696, iIntValue, AbstractC10410d4.A0G("token_invalidation_success_", str));
        }
    }

    public static final void A03(InterfaceC20610xD interfaceC20610xD, InterfaceC17260qU interfaceC17260qU, Integer num, String str, String str2, long j) {
        if (num != null) {
            ((C20620xE) interfaceC20610xD).A00.markerPoint(189415311, num.intValue(), "start_save_token_in_memcache");
        }
        interfaceC17260qU.AL9(str, str2);
        interfaceC17260qU.AL7(str, j);
        if (num != null) {
            ((C20620xE) interfaceC20610xD).A00.markerPoint(189415311, num.intValue(), "token_saved_in_memcache");
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00a5  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00ab  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00f3 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x010f  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0122  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0138  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x014b  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0158  */
    /* JADX WARN: Type inference failed for: r7v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r7v10, types: [java.lang.Object, java.lang.String] */
    /* JADX WARN: Type inference failed for: r7v8, types: [java.lang.String] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A04(android.accounts.Account r25, X.InterfaceC20610xD r26, X.InterfaceC17260qU r27, X.InterfaceC17260qU r28, com.oculus.os.VrAccountManager r29, horizonos.supplement.accountauth.HzAccountManager r30, java.lang.Integer r31, java.lang.Integer r32, java.lang.String r33, java.lang.String r34, java.lang.String r35, X.InterfaceC17170qF r36, X.AbstractC32091gH r37, boolean r38) {
        /*
            Method dump skipped, instructions count: 409
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.libraries.accountauth.AccountAuthUtil.A04(android.accounts.Account, X.0xD, X.0qU, X.0qU, com.oculus.os.VrAccountManager, horizonos.supplement.accountauth.HzAccountManager, java.lang.Integer, java.lang.Integer, java.lang.String, java.lang.String, java.lang.String, X.0qF, X.1gH, boolean):java.lang.Object");
    }
}
