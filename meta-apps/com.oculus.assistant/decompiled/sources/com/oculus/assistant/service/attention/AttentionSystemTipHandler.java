package com.oculus.assistant.service.attention;

import X.AnonymousClass097;
import X.C02940Rv;
import X.C05900fI;
import X.InterfaceC010608g;
import android.content.Context;
import android.content.SharedPreferences;
import com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener;
import com.oculus.os.PreferencesManager;
import kotlin.jvm.internal.KtLambdaShape0S0000000;

/* loaded from: classes2.dex */
public final class AttentionSystemTipHandler extends IOculusAssistantAttentionListener.Stub {
    public final SharedPreferences A00;
    public final C05900fI A01;
    public final PreferencesManager A02;
    public final Context A03;
    public final AnonymousClass097 A04;
    public final InterfaceC010608g A05;

    public AttentionSystemTipHandler(Context context, C05900fI c05900fI, AnonymousClass097 anonymousClass097) {
        C02940Rv.A07(c05900fI, 2);
        this.A03 = context;
        this.A01 = c05900fI;
        this.A04 = anonymousClass097;
        this.A02 = new PreferencesManager();
        SharedPreferences sharedPreferences = context.getSharedPreferences("first_time_user", 0);
        C02940Rv.A03(sharedPreferences);
        this.A00 = sharedPreferences;
        this.A05 = new KtLambdaShape0S0000000(6);
    }

    @Override // com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener
    public final boolean A4B(String str) {
        return false;
    }

    @Override // com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener
    public final boolean A4V(boolean z) {
        return false;
    }

    @Override // com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener
    public final boolean A4y(String str, boolean z) {
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0025, code lost:
    
        if (X.C0S9.A1O(X.C0UW.A00, "user_in_nux") != false) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0051, code lost:
    
        if (X.C0S9.A1S(r0) == false) goto L18;
     */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00b6  */
    @Override // com.oculus.assistant.service.api.attention.IOculusAssistantAttentionListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A4W(com.oculus.assistant.service.api.attention.AssistantInteractionState r22) {
        /*
            Method dump skipped, instructions count: 625
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.attention.AttentionSystemTipHandler.A4W(com.oculus.assistant.service.api.attention.AssistantInteractionState):boolean");
    }
}
