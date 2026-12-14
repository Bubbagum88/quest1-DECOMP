package com.oculus.assistant.service.assistantcontextualtips;

import X.AnonymousClass002;
import X.C02940Rv;
import X.C05510eI;
import X.C06650hA;
import X.C0S9;
import android.content.Context;
import android.content.SharedPreferences;
import java.util.Date;
import java.util.Map;

/* loaded from: classes2.dex */
public final class ContextualTipsCadence {
    public static final ContextualTipsCadence A04 = new ContextualTipsCadence(C0S9.A06());
    public C06650hA A00;
    public C06650hA A01;
    public final SharedPreferences A02;
    public final ContextualTipsFetcher A03;

    /* JADX WARN: Removed duplicated region for block: B:10:0x0020  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x003a  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0072  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00a5  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00bb  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x011a  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x011e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(X.C0iI r11, X.EnumC05660eh r12, X.C0Gs r13) {
        /*
            Method dump skipped, instructions count: 347
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.assistantcontextualtips.ContextualTipsCadence.A00(X.0iI, X.0eh, X.0Gs):java.lang.Object");
    }

    public ContextualTipsCadence(Context context) {
        SharedPreferences sharedPreferences = context.getSharedPreferences("ContextualTipsCadence", 0);
        C02940Rv.A03(sharedPreferences);
        ContextualTipsFetcher contextualTipsFetcher = new ContextualTipsFetcher(context);
        C05510eI c05510eI = new C05510eI();
        this.A03 = contextualTipsFetcher;
        this.A02 = sharedPreferences;
        Map map = c05510eI.A00.A00;
        C06650hA c06650hA = C05510eI.A01;
        this.A00 = (C06650hA) map.getOrDefault("discoveryTips", c06650hA);
        this.A01 = (C06650hA) map.getOrDefault("retentionTips", c06650hA);
    }

    public final Date A01(String str) {
        long j = this.A02.getLong(AnonymousClass002.A02("last_shown_tip_id_", str), -1L);
        if (j != -1) {
            return new Date(j);
        }
        return null;
    }
}
