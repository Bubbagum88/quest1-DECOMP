package com.oculus.assistant.service.audiosources;

import X.AnonymousClass027;
import X.C05760eu;
import X.C08Z;
import X.C0EC;
import X.C0Gs;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.service.audiosources.AudioInputOvrSource$createThread$1", f = "AudioInputOvrSource.kt", i = {0, 0, 0, 1, 1, 1, 2, 2, 2}, l = {81, 83, 85}, m = "invokeSuspend", n = {"$this$launch", "micId", "logFirstRead", "$this$launch", "micId", "logFirstRead", "$this$launch", "micId", "logFirstRead"}, s = {"L$0", "J$0", "I$0", "L$0", "J$0", "I$0", "L$0", "J$0", "I$0"})
/* loaded from: classes2.dex */
public final class AudioInputOvrSource$createThread$1 extends AnonymousClass027 implements C08Z {
    public int I$0;
    public long J$0;
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ C05760eu this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AudioInputOvrSource$createThread$1(C05760eu c05760eu, C0Gs c0Gs) {
        super(2, c0Gs);
        this.this$0 = c05760eu;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        AudioInputOvrSource$createThread$1 audioInputOvrSource$createThread$1 = new AudioInputOvrSource$createThread$1(this.this$0, c0Gs);
        audioInputOvrSource$createThread$1.L$0 = obj;
        return audioInputOvrSource$createThread$1;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((AudioInputOvrSource$createThread$1) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:40:0x0088, code lost:
    
        if (r4.containsKey(com.facebook.proxygen.TraceFieldType.ErrorCode) != false) goto L27;
     */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00f9  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x012a A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:32:0x014d A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x012b  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0024  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:31:0x014b -> B:7:0x001e). Please report as a decompilation issue!!! */
    @Override // X.C09C
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r17) {
        /*
            Method dump skipped, instructions count: 415
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.service.audiosources.AudioInputOvrSource$createThread$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
