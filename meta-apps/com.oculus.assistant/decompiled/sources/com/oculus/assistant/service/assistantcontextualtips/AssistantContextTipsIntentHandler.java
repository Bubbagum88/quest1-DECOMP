package com.oculus.assistant.service.assistantcontextualtips;

import X.C06360gV;
import X.C07990lO;
import X.C09910qC;
import X.C09Z;
import X.C0S9;
import X.C0TI;
import X.C0UW;
import X.C0hF;
import X.C0iI;
import X.EnumC05660eh;
import com.oculus.assistant.config.AssistantDeviceSettings;
import java.util.Set;

/* loaded from: classes2.dex */
public final class AssistantContextTipsIntentHandler {
    public static C0hF A00;
    public static boolean A01;
    public static final AssistantContextTipsIntentHandler A02 = new AssistantContextTipsIntentHandler();
    public static final Set A04 = C09Z.A00(EnumC05660eh.SCREENSHOT_TAKEN, EnumC05660eh.SCREEN_RECORDING_STOPPED, EnumC05660eh.START_SCREEN_CAPTURE);
    public static final C0TI A05 = C06360gV.A01(C07990lO.A00);
    public static final ContextualTipsCadence A03 = ContextualTipsCadence.A04;

    /* JADX WARN: Code restructure failed: missing block: B:26:0x0062, code lost:
    
        if (((X.C0k1) r1)._rootCause == null) goto L29;
     */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0050  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x008a A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x002d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A01(X.C06420gb r8, com.oculus.assistant.service.assistantcontextualtips.AssistantContextTipsIntentHandler r9, X.EnumC05660eh r10, X.C0Gs r11) {
        /*
            r2 = 1
            boolean r0 = r11 instanceof kotlin.coroutines.jvm.internal.KtCImplShape0S0501000
            if (r0 == 0) goto L8b
            r5 = r11
            kotlin.coroutines.jvm.internal.KtCImplShape0S0501000 r5 = (kotlin.coroutines.jvm.internal.KtCImplShape0S0501000) r5
            int r0 = r5.A06
            if (r0 != r2) goto L8b
            int r3 = r5.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r3 & r1
            if (r0 == 0) goto L8b
            int r3 = r3 - r1
            r5.A00 = r3
        L17:
            java.lang.Object r1 = r5.A04
            X.0JW r4 = X.C0JW.COROUTINE_SUSPENDED
            int r0 = r5.A00
            r6 = 2
            r7 = 0
            if (r0 == 0) goto L2d
            if (r0 == r2) goto L41
            if (r0 != r6) goto L91
            X.C0AW.A00(r1)
        L28:
            com.oculus.assistant.service.assistantcontextualtips.AssistantContextTipsIntentHandler.A01 = r7
            X.0EC r0 = X.C0EC.A00
            return r0
        L2d:
            X.C0AW.A00(r1)
            r0 = 750(0x2ee, double:3.705E-321)
            r5.A01 = r9
            r5.A02 = r8
            r5.A03 = r10
            r5.A00 = r2
            java.lang.Object r0 = X.C06120fv.A00(r5, r0)
            if (r0 != r4) goto L4a
            return r4
        L41:
            java.lang.Object r10 = r5.A03
            java.lang.Object r8 = r5.A02
            java.lang.Object r9 = r5.A01
            X.C0AW.A00(r1)
        L4a:
            com.oculus.assistant.service.assistantcontextualtips.AssistantContextTipsIntentHandler.A01 = r2
            X.0hF r0 = com.oculus.assistant.service.assistantcontextualtips.AssistantContextTipsIntentHandler.A00
            if (r0 == 0) goto L65
            X.0jw r0 = (X.C07410jw) r0
            java.lang.Object r1 = r0.A0B()
            boolean r0 = r1 instanceof X.C0k7
            if (r0 != 0) goto L28
            boolean r0 = r1 instanceof X.C0k1
            if (r0 == 0) goto L65
            X.0k1 r1 = (X.C0k1) r1
            java.lang.Object r0 = r1._rootCause
            if (r0 == 0) goto L65
            goto L28
        L65:
            com.oculus.assistant.panel.AssistantPanelManager.A07(r7)
            X.0lQ r0 = X.C0lA.A00
            X.0TI r3 = X.C06360gV.A01(r0)
            r2 = 0
            r0 = 9
            kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000 r1 = new kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000
            r1.<init>(r8, r10, r2, r0)
            r0 = 3
            X.C06470gh.A00(r2, r1, r3, r0)
            r0 = 10000(0x2710, double:4.9407E-320)
            r5.A01 = r9
            r5.A02 = r2
            r5.A03 = r2
            r5.A00 = r6
            java.lang.Object r0 = X.C06120fv.A00(r5, r0)
            if (r0 != r4) goto L28
            return r4
        L8b:
            kotlin.coroutines.jvm.internal.KtCImplShape0S0501000 r5 = new kotlin.coroutines.jvm.internal.KtCImplShape0S0501000
            r5.<init>(r9, r11, r2)
            goto L17
        L91:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.assistantcontextualtips.AssistantContextTipsIntentHandler.A01(X.0gb, com.oculus.assistant.service.assistantcontextualtips.AssistantContextTipsIntentHandler, X.0eh, X.0Gs):java.lang.Object");
    }

    public static final C0iI A00() {
        return C0S9.A1O(C0UW.A00, "interaction_privacy_acknowledge") ? (AssistantDeviceSettings.INSTANCE.isDoubleTapEnabled() || C09910qC.A01.A05()) ? C0iI.RETENTION : C0iI.NO_TIPS : C0iI.DISCOVERY;
    }
}
