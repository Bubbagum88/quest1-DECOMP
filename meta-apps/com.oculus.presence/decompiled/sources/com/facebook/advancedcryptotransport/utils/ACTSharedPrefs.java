package com.facebook.advancedcryptotransport.utils;

import X.AnonymousClass003;
import X.C00640j3;
import X.C00650j4;
import X.C0KT;
import X.C0KU;
import X.C0KW;
import X.C0KX;
import X.C0Ki;
import android.content.Context;
import android.os.Looper;
import java.util.Map;
import java.util.Set;

/* loaded from: classes2.dex */
public class ACTSharedPrefs {
    public static volatile C0KT sSharedPrefs;

    public static synchronized boolean getHasFetchedParticipatingGroups(String str) {
        boolean A26;
        synchronized (ACTSharedPrefs.class) {
            A26 = sSharedPrefs.A26(getUserIdKey(str, ACTPrefsConstants.HAS_FETCHED_PARTICIPATING_GROUPS), false);
        }
        return A26;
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
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            if (r0 == 0) goto L1c
            boolean r0 = r0.booleanValue()
            if (r0 != 0) goto L1c
            java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
            r0.<init>()
            throw r0
        L1c:
            java.lang.String r0 = r3.concat(r2)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.advancedcryptotransport.utils.ACTSharedPrefs.getUserIdKey(java.lang.String, java.lang.String):java.lang.String");
    }

    public static void initialize(Context context) {
        C0KW c0kw = new C0KW(context);
        c0kw.A00 = 1;
        C0KX A00 = c0kw.A00();
        Map map = A00.A02;
        C0KT c0kt = (C0KT) map.get(ACTPrefsConstants.NAME);
        if (c0kt == null) {
            c0kt = (C0KT) map.computeIfAbsent(ACTPrefsConstants.NAME, new C0KU(A00, ACTPrefsConstants.NAME));
        }
        sSharedPrefs = c0kt;
    }

    public static synchronized void setHasFetchedParticipatingGroups(String str, boolean z) {
        synchronized (ACTSharedPrefs.class) {
            String userIdKey = getUserIdKey(str, ACTPrefsConstants.HAS_FETCHED_PARTICIPATING_GROUPS);
            C00640j3 c00640j3 = (C00640j3) sSharedPrefs;
            C00640j3.A01(c00640j3);
            C00650j4 c00650j4 = new C00650j4(c00640j3);
            C00650j4.A02(c00650j4);
            Map map = c00650j4.A00;
            if (userIdKey == null) {
                throw null;
            }
            map.put(userIdKey, Boolean.valueOf(z));
            C00640j3 c00640j32 = c00650j4.A03;
            if (c00640j32.A01 != 0 && Looper.myLooper() == Looper.getMainLooper()) {
                C0Ki.A03("LightSharedPreferencesImpl", "commit is called on the main thread.");
            }
            synchronized (c00650j4) {
                try {
                    if (c00650j4.A01) {
                        throw AnonymousClass003.A0P("Trying to freeze an editor that is already frozen!");
                    }
                    c00650j4.A01 = true;
                } catch (Throwable th) {
                    throw th;
                }
            }
            try {
                Set A00 = C00650j4.A00(c00650j4, map);
                if (!A00.isEmpty()) {
                    C00640j3.A02(c00640j32, A00);
                    C00650j4.A01(c00650j4);
                }
                C00650j4.A03(c00650j4);
            } catch (Throwable th2) {
                C00650j4.A03(c00650j4);
            }
        }
    }
}
