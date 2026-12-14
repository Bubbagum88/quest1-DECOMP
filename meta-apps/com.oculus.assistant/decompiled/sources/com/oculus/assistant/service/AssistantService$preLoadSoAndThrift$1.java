package com.oculus.assistant.service;

import X.AnonymousClass000;
import X.AnonymousClass027;
import X.C06900iO;
import X.C08Z;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0R7;
import X.C0TI;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.service.AssistantService$preLoadSoAndThrift$1", f = "AssistantService.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class AssistantService$preLoadSoAndThrift$1 extends AnonymousClass027 implements C08Z {
    public int label;

    public AssistantService$preLoadSoAndThrift$1(C0Gs c0Gs) {
        super(2, c0Gs);
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new AssistantService$preLoadSoAndThrift$1(c0Gs);
    }

    @Override // X.C08Z
    public final Object invoke(C0TI c0ti, C0Gs c0Gs) {
        return new AssistantService$preLoadSoAndThrift$1(c0Gs).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        if (this.label != 0) {
            throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
        }
        C0AW.A00(obj);
        C0R7.A05("dexload");
        C0R7.A05("coldstart");
        C0R7.A05("guardianutil_jni");
        C0R7.A05("oktigon");
        C06900iO.A00().A00.A00("com.facebook.messenger.assistant.thrift.OacrInitParams");
        C06900iO.A00().A00.A00("com.facebook.assistant.sdk.thrift.ActionDesc");
        return C0EC.A00;
    }
}
