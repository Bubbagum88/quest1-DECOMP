package com.oculus.assistant.service.audiosources;

import X.AnonymousClass000;
import X.AnonymousClass027;
import X.C03170Ud;
import X.C08Z;
import X.C09740po;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0LX;
import X.C0bF;
import com.oculus.os.VoiceAssistantManager;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.service.audiosources.NativeVoiceAssistantClient$resetWakeWordRecognition$1", f = "NativeVoiceAssistantClient.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class NativeVoiceAssistantClient$resetWakeWordRecognition$1 extends AnonymousClass027 implements C08Z {
    public int label;
    public final /* synthetic */ C03170Ud this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NativeVoiceAssistantClient$resetWakeWordRecognition$1(C03170Ud c03170Ud, C0Gs c0Gs) {
        super(2, c0Gs);
        this.this$0 = c03170Ud;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new NativeVoiceAssistantClient$resetWakeWordRecognition$1(this.this$0, c0Gs);
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return new NativeVoiceAssistantClient$resetWakeWordRecognition$1(this.this$0, (C0Gs) obj2).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        VoiceAssistantManager voiceAssistantManager;
        VoiceAssistantManager voiceAssistantManager2;
        VoiceAssistantManager voiceAssistantManager3;
        if (this.label != 0) {
            throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
        }
        C0AW.A00(obj);
        C0LX.A0F("NativeVoiceAssistantClient", "Starting resetWakeWordRecognition");
        try {
            if (C0bF.A09) {
                voiceAssistantManager2 = this.this$0.A00;
                voiceAssistantManager2.stopAudioCapture();
                voiceAssistantManager3 = this.this$0.A00;
                voiceAssistantManager3.startAudioCapture();
            } else {
                voiceAssistantManager = this.this$0.A00;
                voiceAssistantManager.resetWakeWordRecognition();
            }
        } catch (IllegalStateException e) {
            C09740po.A00.logException("resetWakeWordRecognition", e);
        }
        C0LX.A0F("NativeVoiceAssistantClient", "Finished resetWakeWordRecognition");
        return C0EC.A00;
    }
}
