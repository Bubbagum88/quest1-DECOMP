package com.oculus.assistant.service;

import X.AnonymousClass000;
import X.AnonymousClass027;
import X.C08Z;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0R7;
import X.C0TI;
import android.os.Process;
import com.facebook.assistant.oacr.trims.OculusSdkTrim;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.service.AssistantService$preLoadOacrLibrary$1", f = "AssistantService.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class AssistantService$preLoadOacrLibrary$1 extends AnonymousClass027 implements C08Z {
    public int label;

    public AssistantService$preLoadOacrLibrary$1(C0Gs c0Gs) {
        super(2, c0Gs);
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new AssistantService$preLoadOacrLibrary$1(c0Gs);
    }

    @Override // X.C08Z
    public final Object invoke(C0TI c0ti, C0Gs c0Gs) {
        return new AssistantService$preLoadOacrLibrary$1(c0Gs).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        if (this.label != 0) {
            throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
        }
        C0AW.A00(obj);
        int threadPriority = Process.getThreadPriority(0);
        Process.setThreadPriority(-4);
        C0R7.A05(OculusSdkTrim.LIBRARY_NAME);
        Process.setThreadPriority(threadPriority);
        return C0EC.A00;
    }
}
