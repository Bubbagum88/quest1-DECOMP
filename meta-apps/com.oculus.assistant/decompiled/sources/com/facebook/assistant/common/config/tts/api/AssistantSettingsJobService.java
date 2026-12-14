package com.facebook.assistant.common.config.tts.api;

import X.C02Z;

/* loaded from: classes2.dex */
public final class AssistantSettingsJobService extends C02Z {
    /* JADX WARN: Removed duplicated region for block: B:16:0x005b  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0031  */
    @Override // X.C02Z
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(android.content.Intent r8) {
        /*
            r7 = this;
            r0 = 0
            X.C02940Rv.A07(r8, r0)
            java.lang.String r0 = "persona_id"
            java.lang.String r3 = r8.getStringExtra(r0)
            r2 = 0
            java.lang.String r1 = "AssistantTtsVoiceSelection"
            if (r3 != 0) goto L71
            java.lang.String r0 = "fromIntent: intent extra yields empty personaId, returns null"
        L11:
            X.C0LX.A0H(r1, r0)
        L14:
            java.lang.String r7 = "session_id"
            java.lang.String r4 = r8.getStringExtra(r7)
            java.lang.String r0 = "user_id"
            java.lang.String r3 = r8.getStringExtra(r0)
            com.facebook.assistant.clientplatform.logger.AssistantLogger r0 = X.C09740po.A00
            X.0E1 r1 = r0.mStructuredLogger
            java.lang.String r0 = "assistant_user_settings"
            X.0E3 r5 = r1.A19(r0)
            r6 = 1
            boolean r0 = r5.isSampled()
            if (r0 != r6) goto L57
            r0 = 1
            java.lang.Long r1 = java.lang.Long.valueOf(r0)
            java.lang.String r0 = "setting_category"
            r5.A1E(r1, r0)
            if (r4 != 0) goto L42
            java.lang.String r4 = X.C0S9.A0Z()
        L42:
            r5.A1I(r7, r4)
            if (r3 == 0) goto L4c
            java.lang.String r0 = "assistant_user_id"
            r5.A1I(r0, r3)
        L4c:
            r0 = 12
            java.lang.Long r1 = java.lang.Long.valueOf(r0)
            java.lang.String r0 = "event"
            r5.A1E(r1, r0)
        L57:
            java.lang.String r4 = "AssistantSettingsJobService"
            if (r2 != 0) goto L82
            java.lang.String r0 = "saveTtsVoiceSelection: cannot extract a valid selection from intent, return immediately"
            X.C0LX.A0F(r4, r0)
            boolean r0 = r5.isSampled()
            if (r0 != r6) goto L70
            java.lang.String r1 = "cannot extract a valid selection"
            java.lang.String r0 = "error_message"
            r5.A1I(r0, r1)
            r5.A3s()
        L70:
            return
        L71:
            java.lang.String r0 = "locale"
            java.lang.String r0 = r8.getStringExtra(r0)
            if (r0 != 0) goto L7c
            java.lang.String r0 = "fromIntent: intent extra yields empty locale, returns null"
            goto L11
        L7c:
            X.0go r2 = new X.0go
            r2.<init>(r3, r0)
            goto L14
        L82:
            java.lang.String r1 = "saveTtsVoiceSelection: persona="
            java.lang.String r3 = r2.A01
            java.lang.String r0 = " locale="
            java.lang.String r2 = r2.A00
            java.lang.String r0 = X.AnonymousClass002.A08(r1, r3, r0, r2)
            X.C0LX.A0F(r4, r0)
            boolean r0 = r5.isSampled()
            if (r0 != r6) goto L9a
            r5.A3s()
        L9a:
            X.0cj r1 = X.C0TG.A00()
            X.0ce r0 = new X.0ce
            r0.<init>(r2, r3)
            r1.A05(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.common.config.tts.api.AssistantSettingsJobService.A00(android.content.Intent):void");
    }
}
