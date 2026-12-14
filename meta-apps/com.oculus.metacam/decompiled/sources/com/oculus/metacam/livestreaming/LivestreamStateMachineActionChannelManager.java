package com.oculus.metacam.livestreaming;

import androidx.annotation.RequiresApi;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.channels.ArrayChannel;
import kotlinx.coroutines.channels.BufferOverflow;
import kotlinx.coroutines.channels.Channel;
import kotlinx.coroutines.channels.ConflatedChannel;
import kotlinx.coroutines.channels.LinkedListChannel;
import kotlinx.coroutines.channels.RendezvousChannel;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class LivestreamStateMachineActionChannelManager {

    @NotNull
    public final Channel<LivestreamSessionAction> channel = Channel(0, BufferOverflow.SUSPEND, null);

    @NotNull
    public final CoroutineScope defaultScope;

    @NotNull
    public final LivestreamSessionStateMachine stateMachine;

    @Metadata
    @DebugMetadata(c = "com.oculus.metacam.livestreaming.LivestreamStateMachineActionChannelManager$1", f = "LivestreamStateMachineActionChannelManager.kt", l = {23}, m = "invokeSuspend")
    /* renamed from: com.oculus.metacam.livestreaming.LivestreamStateMachineActionChannelManager$1, reason: invalid class name */
    public static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        public int label;

        public AnonymousClass1(Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return LivestreamStateMachineActionChannelManager.this.new AnonymousClass1(continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
            return ((AnonymousClass1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        /*  JADX ERROR: JadxOverflowException in pass: RegionMakerVisitor
            jadx.core.utils.exceptions.JadxOverflowException: Regions count limit reached
            	at jadx.core.utils.ErrorsCounter.addError(ErrorsCounter.java:59)
            	at jadx.core.utils.ErrorsCounter.error(ErrorsCounter.java:31)
            	at jadx.core.dex.attributes.nodes.NotificationAttrNode.addError(NotificationAttrNode.java:19)
            */
        /* JADX WARN: Removed duplicated region for block: B:8:0x0025 A[RETURN] */
        /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:7:0x0023 -> B:5:0x000d). Please report as a decompilation issue!!! */
        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @org.jetbrains.annotations.Nullable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r6) {
            /*
                r5 = this;
                kotlin.coroutines.intrinsics.CoroutineSingletons r4 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
                int r0 = r5.label
                r3 = 1
                if (r0 == 0) goto L26
                if (r0 != r3) goto L2b
                kotlin.ResultKt.throwOnFailure(r6)
                r2 = r5
            Ld:
                com.oculus.metacam.livestreaming.LivestreamSessionAction r6 = (com.oculus.metacam.livestreaming.LivestreamSessionAction) r6
                com.oculus.metacam.livestreaming.LivestreamStateMachineActionChannelManager r0 = com.oculus.metacam.livestreaming.LivestreamStateMachineActionChannelManager.this
                com.oculus.metacam.livestreaming.LivestreamSessionStateMachine r0 = r0.stateMachine
                r0.takeAction(r6)
            L16:
                com.oculus.metacam.livestreaming.LivestreamStateMachineActionChannelManager r0 = com.oculus.metacam.livestreaming.LivestreamStateMachineActionChannelManager.this
                kotlinx.coroutines.channels.Channel<com.oculus.metacam.livestreaming.LivestreamSessionAction> r1 = r0.channel
                r0 = r2
                kotlin.coroutines.Continuation r0 = (kotlin.coroutines.Continuation) r0
                r5.label = r3
                java.lang.Object r6 = r1.receive(r0)
                if (r6 != r4) goto Ld
                return r4
            L26:
                kotlin.ResultKt.throwOnFailure(r6)
                r2 = r5
                goto L16
            L2b:
                java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
                java.lang.IllegalStateException r1 = new java.lang.IllegalStateException
                r1.<init>(r0)
                throw r1
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.livestreaming.LivestreamStateMachineActionChannelManager.AnonymousClass1.invokeSuspend(java.lang.Object):java.lang.Object");
        }
    }

    public LivestreamStateMachineActionChannelManager(@NotNull LivestreamSessionStateMachine livestreamSessionStateMachine) {
        this.stateMachine = livestreamSessionStateMachine;
        CoroutineScope CoroutineScope = CoroutineScopeKt.CoroutineScope(Dispatchers.Default);
        this.defaultScope = CoroutineScope;
        BuildersKt__Builders_commonKt.launch$default(CoroutineScope, null, null, new AnonymousClass1(null), 3, null);
    }

    @NotNull
    public static final <E> Channel<E> Channel(int i, @NotNull BufferOverflow bufferOverflow, @Nullable Function1<? super E, Unit> function1) {
        ArrayChannel arrayChannel;
        if (i == -2) {
            return new ArrayChannel(bufferOverflow == BufferOverflow.SUSPEND ? Channel.Factory.CHANNEL_DEFAULT_CAPACITY : 1, bufferOverflow, function1);
        }
        if (i == -1) {
            if ((bufferOverflow != BufferOverflow.SUSPEND ? 0 : 1) != 0) {
                return new ConflatedChannel(function1);
            }
            throw new IllegalArgumentException("CONFLATED capacity cannot be used with non-default onBufferOverflow".toString());
        }
        if (i == 0) {
            return bufferOverflow == BufferOverflow.SUSPEND ? new RendezvousChannel(function1) : new ArrayChannel(1, bufferOverflow, function1);
        }
        if (i != Integer.MAX_VALUE) {
            if (i == 1 && bufferOverflow == BufferOverflow.DROP_OLDEST) {
                arrayChannel = new ConflatedChannel(function1);
            } else {
                arrayChannel = new ArrayChannel(i, bufferOverflow, function1);
            }
            return arrayChannel;
        }
        return new LinkedListChannel(function1);
    }

    public final void sendAction(@NotNull LivestreamSessionAction livestreamSessionAction) {
        Intrinsics.$WrCheckParameter_V1_4(livestreamSessionAction, 0);
        BuildersKt__Builders_commonKt.launch$default(this.defaultScope, null, null, new LivestreamStateMachineActionChannelManager$sendAction$1(this, livestreamSessionAction, null), 3, null);
    }
}
