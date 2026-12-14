package com.oculus.metacam.graphqlsignaling;

import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.graphqlsignaling.GraphQlSignalingTransport$startPollAnswer$1", f = "GraphQlSignalingTransport.kt", l = {304, 305}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class GraphQlSignalingTransport$startPollAnswer$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public final /* synthetic */ String $handshakeId;
    public int label;
    public final /* synthetic */ GraphQlSignalingTransport this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public GraphQlSignalingTransport$startPollAnswer$1(GraphQlSignalingTransport graphQlSignalingTransport, String str, Continuation<? super GraphQlSignalingTransport$startPollAnswer$1> continuation) {
        super(2, continuation);
        this.this$0 = graphQlSignalingTransport;
        this.$handshakeId = str;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new GraphQlSignalingTransport$startPollAnswer$1(this.this$0, this.$handshakeId, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((GraphQlSignalingTransport$startPollAnswer$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0026 A[Catch: CancellationException -> 0x00a3, TRY_ENTER, TryCatch #0 {CancellationException -> 0x00a3, blocks: (B:9:0x0050, B:10:0x0053, B:12:0x0026, B:16:0x0040, B:20:0x0058, B:22:0x007e, B:23:0x0088, B:24:0x0089, B:26:0x009f, B:29:0x003d), top: B:2:0x0011 }] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0058 A[Catch: CancellationException -> 0x00a3, TryCatch #0 {CancellationException -> 0x00a3, blocks: (B:9:0x0050, B:10:0x0053, B:12:0x0026, B:16:0x0040, B:20:0x0058, B:22:0x007e, B:23:0x0088, B:24:0x0089, B:26:0x009f, B:29:0x003d), top: B:2:0x0011 }] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:17:0x004d -> B:10:0x0053). Please report as a decompilation issue!!! */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r20) {
        /*
            Method dump skipped, instructions count: 226
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.graphqlsignaling.GraphQlSignalingTransport$startPollAnswer$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
