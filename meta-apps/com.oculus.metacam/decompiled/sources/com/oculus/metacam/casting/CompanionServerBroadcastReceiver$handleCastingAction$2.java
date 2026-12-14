package com.oculus.metacam.casting;

import android.content.BroadcastReceiver;
import android.content.Context;
import com.oculus.metacam.casting.CastingService;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CancellableContinuation;
import kotlinx.coroutines.CancellableContinuationImpl;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.TimeoutCancellationException;
import kotlinx.coroutines.TimeoutKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.casting.CompanionServerBroadcastReceiver$handleCastingAction$2", f = "CompanionServerBroadcastReceiver.kt", l = {331}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class CompanionServerBroadcastReceiver$handleCastingAction$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ BroadcastReceiver.PendingResult $pendingResult;
    public final /* synthetic */ String $sessionId;
    public final /* synthetic */ boolean $shouldUseClientSyncSignaling;
    public int label;
    public final /* synthetic */ CompanionServerBroadcastReceiver this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CompanionServerBroadcastReceiver$handleCastingAction$2(boolean z, Context context, String str, CompanionServerBroadcastReceiver companionServerBroadcastReceiver, BroadcastReceiver.PendingResult pendingResult, Continuation<? super CompanionServerBroadcastReceiver$handleCastingAction$2> continuation) {
        super(2, continuation);
        this.$shouldUseClientSyncSignaling = z;
        this.$context = context;
        this.$sessionId = str;
        this.this$0 = companionServerBroadcastReceiver;
        this.$pendingResult = pendingResult;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new CompanionServerBroadcastReceiver$handleCastingAction$2(this.$shouldUseClientSyncSignaling, this.$context, this.$sessionId, this.this$0, this.$pendingResult, continuation);
    }

    @Metadata
    @DebugMetadata(c = "com.oculus.metacam.casting.CompanionServerBroadcastReceiver$handleCastingAction$2$1", f = "CompanionServerBroadcastReceiver.kt", l = {455}, m = "invokeSuspend")
    /* renamed from: com.oculus.metacam.casting.CompanionServerBroadcastReceiver$handleCastingAction$2$1, reason: invalid class name */
    public static final class AnonymousClass1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
        public final /* synthetic */ Context $context;
        public final /* synthetic */ String $sessionId;
        public final /* synthetic */ boolean $shouldUseClientSyncSignaling;
        public Object L$0;
        public Object L$1;
        public Object L$2;
        public boolean Z$0;
        public int label;
        public final /* synthetic */ CompanionServerBroadcastReceiver this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(Context context, String str, boolean z, CompanionServerBroadcastReceiver companionServerBroadcastReceiver, Continuation<? super AnonymousClass1> continuation) {
            super(2, continuation);
            this.$context = context;
            this.$sessionId = str;
            this.$shouldUseClientSyncSignaling = z;
            this.this$0 = companionServerBroadcastReceiver;
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @NotNull
        public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
            return new AnonymousClass1(this.$context, this.$sessionId, this.$shouldUseClientSyncSignaling, this.this$0, continuation);
        }

        @Override // kotlin.jvm.functions.Function2
        public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
            return ((AnonymousClass1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
        }

        @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                ResultKt.throwOnFailure(obj);
                final Context context = this.$context;
                final String str = this.$sessionId;
                boolean z = this.$shouldUseClientSyncSignaling;
                final CompanionServerBroadcastReceiver companionServerBroadcastReceiver = this.this$0;
                this.L$0 = context;
                this.L$1 = str;
                this.L$2 = companionServerBroadcastReceiver;
                this.Z$0 = z;
                this.label = 1;
                final CancellableContinuationImpl cancellableContinuationImpl = new CancellableContinuationImpl(IntrinsicsKt__IntrinsicsJvmKt.intercepted(this), 1);
                cancellableContinuationImpl.initCancellability();
                CastingService.Companion.connectAsync(context, str, z, new CastingService.OnSignalingTransportInitialized() { // from class: com.oculus.metacam.casting.CompanionServerBroadcastReceiver$handleCastingAction$2$1$1$1
                    @Override // com.oculus.metacam.casting.CastingService.OnSignalingTransportInitialized
                    public final void onInitialized() {
                        CompanionServerBroadcastReceiver companionServerBroadcastReceiver2 = CompanionServerBroadcastReceiver.this;
                        CancellableContinuation<Unit> cancellableContinuation = cancellableContinuationImpl;
                        companionServerBroadcastReceiver2.logD("Signaling transport is ready. Is coroutine canceled = %s", Boolean.valueOf(cancellableContinuation.isCancelled()));
                        TelemetryLogger companion = TelemetryLogger.Companion.getInstance(context);
                        StringBuilder sb = new StringBuilder();
                        sb.append("Is coroutine canceled: ");
                        sb.append(cancellableContinuation.isCancelled() ? "yes" : "no");
                        sb.append('.');
                        String sb2 = sb.toString();
                        StringBuilder sb3 = new StringBuilder();
                        sb3.append("Is coroutine canceled: ");
                        sb3.append(cancellableContinuation.isCancelled() ? "yes" : "no");
                        sb3.append('.');
                        companion.log(new VrCastHeadsetGenericEvent("companion_server_broadcast_receiver_signaling_transport_initialized_callback_called", sb2, sb3.toString(), new String[]{"companion_server_broadcast_receiver"}, str));
                        cancellableContinuation.resumeWith(Unit.INSTANCE);
                    }
                });
                if (cancellableContinuationImpl.getResult() == coroutineSingletons) {
                    return coroutineSingletons;
                }
            } else {
                if (i != 1) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ResultKt.throwOnFailure(obj);
            }
            return Unit.INSTANCE;
        }
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((CompanionServerBroadcastReceiver$handleCastingAction$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        int i = this.label;
        try {
        } catch (TimeoutCancellationException unused) {
            this.this$0.logE("Signaling transport is not ready within %d ms. Timing out with null response.", new Long(19000L));
            TelemetryLogger.Companion.getInstance(this.$context).log(new VrCastHeadsetGenericEvent("companion_server_broadcast_receiver_start_connecting_timeout", null, null, new String[]{"companion_server_broadcast_receiver"}, this.$sessionId));
            this.$pendingResult.setResult(-1, null, null);
            this.$pendingResult.finish();
        }
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            if (this.$shouldUseClientSyncSignaling) {
                TelemetryLogger.Companion.getInstance(this.$context).log(new VrCastHeadsetGenericEvent("companion_server_broadcast_receiver_start_connecting_with_client_sync", null, null, new String[]{"companion_server_broadcast_receiver"}, this.$sessionId));
                CastingService.Companion.connect(this.$context, this.$sessionId, this.$shouldUseClientSyncSignaling);
                CompanionServerBroadcastReceiver.access$sendResult(this.this$0, this.$context, this.$sessionId, this.$pendingResult, this.$shouldUseClientSyncSignaling);
                return Unit.INSTANCE;
            }
            this.this$0.logD("Waiting %d ms for signaling transport to be ready.", new Long(19000L));
            TelemetryLogger.Companion.getInstance(this.$context).log(new VrCastHeadsetGenericEvent("companion_server_broadcast_receiver_start_connecting_with_graph_ql_polling", null, null, new String[]{"companion_server_broadcast_receiver"}, this.$sessionId));
            this.label = 1;
            if (TimeoutKt.withTimeout(19000L, new AnonymousClass1(this.$context, this.$sessionId, this.$shouldUseClientSyncSignaling, this.this$0, null), this) == coroutineSingletons) {
                return coroutineSingletons;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        this.this$0.logD("Signaling transport is ready within %d ms.", new Long(19000L));
        TelemetryLogger.Companion.getInstance(this.$context).log(new VrCastHeadsetGenericEvent("companion_server_broadcast_receiver_signaling_transport_initialized", null, null, new String[]{"companion_server_broadcast_receiver"}, this.$sessionId));
        CompanionServerBroadcastReceiver.access$sendResult(this.this$0, this.$context, this.$sessionId, this.$pendingResult, this.$shouldUseClientSyncSignaling);
        return Unit.INSTANCE;
    }
}
