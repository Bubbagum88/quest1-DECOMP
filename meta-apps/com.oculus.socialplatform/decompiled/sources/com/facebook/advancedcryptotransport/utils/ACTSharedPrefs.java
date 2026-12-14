package com.facebook.advancedcryptotransport.utils;

import android.content.Context;
import android.os.Looper;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Executors;
import kotlin.AnonymousClass002;
import kotlin.C08712Ld;
import kotlin.C08722Lj;
import kotlin.C08732Lk;
import kotlin.C08742Ll;
import kotlin.C0P1;
import kotlin.C2Le;
import kotlin.C2Ln;
import kotlin.InterfaceC08802Lt;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ACTSharedPrefs {
    public static volatile InterfaceC08802Lt sSharedPrefs;

    public static synchronized boolean getHasFetchedParticipatingGroups(String str) {
        boolean A2w;
        synchronized (ACTSharedPrefs.class) {
            A2w = sSharedPrefs.A2w(getUserIdKey(str, ACTPrefsConstants.HAS_FETCHED_PARTICIPATING_GROUPS), false);
        }
        return A2w;
    }

    /* JADX WARN: Code restructure failed: missing block: B:3:0x0007, code lost:
    
        if (r2.isEmpty() != false) goto L5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String getUserIdKey(java.lang.String r2, java.lang.String r3) {
        /*
            if (r2 == 0) goto L9
            boolean r1 = r2.isEmpty()
            r0 = 1
            if (r1 == 0) goto La
        L9:
            r0 = 0
        La:
            kotlin.C1Gc.A1V(r0)
            java.lang.String r0 = r3.concat(r2)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.advancedcryptotransport.utils.ACTSharedPrefs.getUserIdKey(java.lang.String, java.lang.String):java.lang.String");
    }

    public static void initialize(Context context) {
        C08722Lj c08722Lj = new C08722Lj(context);
        c08722Lj.A00 = 1;
        C08732Lk c08732Lk = new C08732Lk(c08722Lj.A02, Executors.newSingleThreadExecutor(), new C08742Ll(c08722Lj), c08722Lj.A00);
        Map<String, InterfaceC08802Lt> map = c08732Lk.A02;
        InterfaceC08802Lt interfaceC08802Lt = map.get(ACTPrefsConstants.NAME);
        if (interfaceC08802Lt == null) {
            interfaceC08802Lt = map.computeIfAbsent(ACTPrefsConstants.NAME, new C2Ln(c08732Lk, ACTPrefsConstants.NAME));
        }
        sSharedPrefs = interfaceC08802Lt;
    }

    public static synchronized void setHasFetchedParticipatingGroups(String str, boolean z) {
        synchronized (ACTSharedPrefs.class) {
            String userIdKey = getUserIdKey(str, ACTPrefsConstants.HAS_FETCHED_PARTICIPATING_GROUPS);
            C2Le A00 = C08712Ld.A00(sSharedPrefs);
            Map<String, Object> map = A00.A00;
            map.put(userIdKey, Boolean.valueOf(z));
            C08712Ld c08712Ld = A00.A03;
            if (c08712Ld.A01 != 0 && Looper.myLooper() == Looper.getMainLooper()) {
                C0P1.A03("LightSharedPreferencesImpl", "commit is called on the main thread.");
            }
            synchronized (A00) {
                try {
                    if (A00.A01) {
                        throw AnonymousClass002.A05("Trying to freeze an editor that is already frozen!");
                    }
                    A00.A01 = true;
                } catch (Throwable th) {
                    throw th;
                }
            }
            try {
                Set A002 = C2Le.A00(A00, map);
                if (!A002.isEmpty()) {
                    C08712Ld.A03(c08712Ld, A002);
                    C2Le.A01(A00);
                }
                C2Le.A02(A00);
            } catch (Throwable th2) {
                C2Le.A02(A00);
                throw th2;
            }
        }
    }
}
