package com.facebook.assistant.messagebus;

import X.AnonymousClass027;
import X.C04880cj;
import X.C04890ck;
import X.C08Z;
import X.C0EC;
import X.C0Gs;
import X.C0TV;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.facebook.assistant.messagebus.AssistantMessageBus$postMessage$1", f = "AssistantMessageBus.kt", i = {0, 0}, l = {262}, m = "invokeSuspend", n = {"size", "typedSubscriber"}, s = {"L$0", "L$5"})
/* loaded from: classes2.dex */
public final class AssistantMessageBus$postMessage$1 extends AnonymousClass027 implements C08Z {
    public final /* synthetic */ C0TV $message;
    public final /* synthetic */ C04890ck $messageMetrics;
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public Object L$5;
    public int label;
    public final /* synthetic */ C04880cj this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantMessageBus$postMessage$1(C0TV c0tv, C04880cj c04880cj, C04890ck c04890ck, C0Gs c0Gs) {
        super(2, c0Gs);
        this.$message = c0tv;
        this.this$0 = c04880cj;
        this.$messageMetrics = c04890ck;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        return new AssistantMessageBus$postMessage$1(this.$message, this.this$0, this.$messageMetrics, c0Gs);
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((AssistantMessageBus$postMessage$1) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x016f A[Catch: all -> 0x018e, LOOP:0: B:10:0x0169->B:12:0x016f, LOOP_END, TryCatch #3 {all -> 0x018e, blocks: (B:7:0x0011, B:10:0x0169, B:12:0x016f, B:14:0x0173, B:16:0x0177, B:20:0x0016, B:84:0x014e, B:25:0x0037, B:27:0x0041, B:30:0x004e, B:32:0x0065, B:33:0x0074, B:80:0x014f, B:83:0x014d, B:85:0x0150, B:87:0x015c, B:35:0x0075, B:36:0x0079, B:38:0x007f, B:40:0x008a, B:45:0x0094, B:47:0x00ad, B:49:0x00b3, B:51:0x00b9, B:53:0x00c3, B:55:0x00d1, B:58:0x0139, B:60:0x0147, B:61:0x00db, B:63:0x00ef, B:65:0x00f5, B:67:0x00fb, B:69:0x0105, B:71:0x0113, B:74:0x0126, B:76:0x0134, B:77:0x011d), top: B:2:0x0005, inners: #0, #1 }] */
    /* JADX WARN: Type inference failed for: r0v44, types: [X.0cn] */
    @Override // X.C09C
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r16) {
        /*
            Method dump skipped, instructions count: 403
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.messagebus.AssistantMessageBus$postMessage$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
