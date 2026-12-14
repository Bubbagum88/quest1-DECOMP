package com.oculus.assistant.service;

import X.AnonymousClass027;
import X.C02940Rv;
import X.C04330bD;
import X.C08Z;
import X.C0EC;
import X.C0Gs;
import X.C0LX;
import X.C0TI;
import X.C0U0;
import com.facebook.auth.viewercontext.ViewerContext;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.service.AssistantService$createAssistantForVoiceProcessing$2", f = "AssistantService.kt", i = {}, l = {1252}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class AssistantService$createAssistantForVoiceProcessing$2 extends AnonymousClass027 implements C08Z {
    public int label;
    public final /* synthetic */ AssistantService this$0;

    /* renamed from: com.oculus.assistant.service.AssistantService$createAssistantForVoiceProcessing$2$2, reason: invalid class name */
    public final class AnonymousClass2 {
        public final /* synthetic */ AssistantService this$0;

        public AnonymousClass2(AssistantService assistantService) {
            this.this$0 = assistantService;
        }

        public String getUserId() {
            ViewerContext A00;
            C04330bD A0P = this.this$0.A0P();
            if (A0P == null || (A00 = A0P.A00()) == null) {
                return null;
            }
            return A00.mUserId;
        }
    }

    /* renamed from: com.oculus.assistant.service.AssistantService$createAssistantForVoiceProcessing$2$3, reason: invalid class name */
    public final class AnonymousClass3 {
        public final /* synthetic */ AssistantService this$0;

        public AnonymousClass3(AssistantService assistantService) {
            this.this$0 = assistantService;
        }

        public void onTtsVoiceSettingsInitComplete(boolean z) {
            C0LX.A0F("AssistantService", "ttsInitializationQueue get ready in SDK");
            C0U0 c0u0 = this.this$0.A0M;
            if (c0u0 == null) {
                C02940Rv.A0A("ttsInitializationQueue");
                throw null;
            }
            c0u0.A00();
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantService$createAssistantForVoiceProcessing$2(AssistantService assistantService, C0Gs c0Gs) {
        super(2, c0Gs);
        this.this$0 = assistantService;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new AssistantService$createAssistantForVoiceProcessing$2(this.this$0, c0Gs);
    }

    @Override // X.C08Z
    public final Object invoke(C0TI c0ti, C0Gs c0Gs) {
        return new AssistantService$createAssistantForVoiceProcessing$2(this.this$0, c0Gs).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0051, code lost:
    
        if (r1 == 0) goto L19;
     */
    @Override // X.C09C
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r23) {
        /*
            Method dump skipped, instructions count: 861
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.AssistantService$createAssistantForVoiceProcessing$2.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
