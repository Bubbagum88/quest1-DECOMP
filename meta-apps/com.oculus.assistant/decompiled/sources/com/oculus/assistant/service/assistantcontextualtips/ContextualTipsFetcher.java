package com.oculus.assistant.service.assistantcontextualtips;

import X.C02940Rv;
import X.C03310Vh;
import android.content.Context;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000;

/* loaded from: classes2.dex */
public final class ContextualTipsFetcher {
    public final Context A00;
    public final String A01;
    public final ContextualTipsCache A02;

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0013, code lost:
    
        if (((kotlin.coroutines.jvm.internal.KtCImplShape0S0501000) r19).A06 != 3) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x011d, code lost:
    
        if (r0 != null) goto L48;
     */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0031  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x028a A[ORIG_RETURN, RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:141:0x00c0  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0055  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00f8  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(X.C0iI r17, X.EnumC05660eh r18, X.C0Gs r19) {
        /*
            Method dump skipped, instructions count: 659
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.assistantcontextualtips.ContextualTipsFetcher.A00(X.0iI, X.0eh, X.0Gs):java.lang.Object");
    }

    public ContextualTipsFetcher(Context context) {
        this.A00 = context;
        String A01 = C03310Vh.A01();
        C02940Rv.A03(A01);
        this.A01 = A01;
        this.A02 = new ContextualTipsCache(context, new KtSLambdaShape1S0201000(this, null, 10));
    }
}
