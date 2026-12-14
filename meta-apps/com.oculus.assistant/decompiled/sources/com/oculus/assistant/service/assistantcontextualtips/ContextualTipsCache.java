package com.oculus.assistant.service.assistantcontextualtips;

import X.C02940Rv;
import X.C08Z;
import android.content.Context;
import android.content.SharedPreferences;

/* loaded from: classes2.dex */
public final class ContextualTipsCache {
    public final SharedPreferences A00;
    public final C08Z A01;

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000d, code lost:
    
        if (((kotlin.coroutines.jvm.internal.KtCImplShape0S0501000) r16).A06 != 2) goto L6;
     */
    /* JADX WARN: Removed duplicated region for block: B:11:0x002a  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0046  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0067  */
    /* JADX WARN: Removed duplicated region for block: B:21:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x006e  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0070  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0107 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(java.util.Locale r15, X.C0Gs r16) {
        /*
            Method dump skipped, instructions count: 278
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.assistantcontextualtips.ContextualTipsCache.A00(java.util.Locale, X.0Gs):java.lang.Object");
    }

    public ContextualTipsCache(Context context, C08Z c08z) {
        SharedPreferences sharedPreferences = context.getSharedPreferences("ContextualTipsCache", 0);
        C02940Rv.A03(sharedPreferences);
        this.A00 = sharedPreferences;
        this.A01 = c08z;
    }
}
