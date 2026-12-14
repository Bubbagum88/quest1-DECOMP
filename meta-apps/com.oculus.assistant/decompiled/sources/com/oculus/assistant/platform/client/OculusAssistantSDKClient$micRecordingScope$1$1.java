package com.oculus.assistant.platform.client;

import X.AnonymousClass000;
import X.AnonymousClass027;
import X.C08Z;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import android.os.Process;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.platform.client.OculusAssistantSDKClient$micRecordingScope$1$1", f = "OculusAssistantSdkClient.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class OculusAssistantSDKClient$micRecordingScope$1$1 extends AnonymousClass027 implements C08Z {
    public int label;

    public OculusAssistantSDKClient$micRecordingScope$1$1(C0Gs c0Gs) {
        super(2, c0Gs);
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new OculusAssistantSDKClient$micRecordingScope$1$1(c0Gs);
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return new OculusAssistantSDKClient$micRecordingScope$1$1((C0Gs) obj2).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        if (this.label != 0) {
            throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
        }
        C0AW.A00(obj);
        Process.setThreadPriority(-16);
        return C0EC.A00;
    }
}
