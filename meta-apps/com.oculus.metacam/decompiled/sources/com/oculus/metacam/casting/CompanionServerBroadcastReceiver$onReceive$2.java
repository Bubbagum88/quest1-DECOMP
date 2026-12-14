package com.oculus.metacam.casting;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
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
@DebugMetadata(c = "com.oculus.metacam.casting.CompanionServerBroadcastReceiver$onReceive$2", f = "CompanionServerBroadcastReceiver.kt", l = {76, 99}, m = "invokeSuspend")
/* loaded from: classes.dex */
public final class CompanionServerBroadcastReceiver$onReceive$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ Intent $intent;
    public final /* synthetic */ BroadcastReceiver.PendingResult $pendingResult;
    public final /* synthetic */ String $sessionId;
    public int label;
    public final /* synthetic */ CompanionServerBroadcastReceiver this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CompanionServerBroadcastReceiver$onReceive$2(CompanionServerBroadcastReceiver companionServerBroadcastReceiver, Context context, String str, BroadcastReceiver.PendingResult pendingResult, Intent intent, Continuation<? super CompanionServerBroadcastReceiver$onReceive$2> continuation) {
        super(2, continuation);
        this.this$0 = companionServerBroadcastReceiver;
        this.$context = context;
        this.$sessionId = str;
        this.$pendingResult = pendingResult;
        this.$intent = intent;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @NotNull
    public final Continuation<Unit> create(@Nullable Object obj, @NotNull Continuation<?> continuation) {
        return new CompanionServerBroadcastReceiver$onReceive$2(this.this$0, this.$context, this.$sessionId, this.$pendingResult, this.$intent, continuation);
    }

    @Override // kotlin.jvm.functions.Function2
    public /* bridge */ /* synthetic */ Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((CompanionServerBroadcastReceiver$onReceive$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0018  */
    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r14) {
        /*
            r13 = this;
            r7 = r14
            kotlin.coroutines.intrinsics.CoroutineSingletons r4 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r13.label
            r3 = 2
            r6 = 1
            if (r0 == 0) goto L20
            if (r0 == r6) goto L31
            if (r0 != r3) goto L9d
            kotlin.ResultKt.throwOnFailure(r14)
        L10:
            java.lang.Boolean r7 = (java.lang.Boolean) r7
            boolean r0 = r7.booleanValue()
            if (r0 != 0) goto L1d
            android.content.BroadcastReceiver$PendingResult r0 = r13.$pendingResult
            r0.finish()
        L1d:
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        L20:
            kotlin.ResultKt.throwOnFailure(r14)
            com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil r1 = com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil.INSTANCE
            r0 = r13
            kotlin.coroutines.Continuation r0 = (kotlin.coroutines.Continuation) r0
            r13.label = r6
            java.lang.Object r7 = r1.getClientOnceSubscribeSuccess(r0)
            if (r7 != r4) goto L34
            return r4
        L31:
            kotlin.ResultKt.throwOnFailure(r14)
        L34:
            com.oculus.deviceconfigclient.DeviceConfigClient r7 = (com.oculus.deviceconfigclient.DeviceConfigClient) r7
            r5 = 0
            if (r7 != 0) goto L69
            com.oculus.metacam.casting.CompanionServerBroadcastReceiver r2 = r13.this$0
            java.lang.Object[] r1 = new java.lang.Object[r5]
            java.lang.String r0 = "DeviceConfig init failed. Skipping Metacam flow."
            r2.logE(r0, r1)
            com.oculus.metacam.common.logging.TelemetryLogger$Companion r1 = com.oculus.metacam.common.logging.TelemetryLogger.Companion
            android.content.Context r0 = r13.$context
            com.oculus.metacam.common.logging.TelemetryLogger r2 = r1.getInstance(r0)
            com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent r1 = new com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent
            java.lang.String[] r7 = new java.lang.String[r6]
            java.lang.String r0 = "companion_server_broadcast_receiver"
            r7[r5] = r0
            java.lang.String r8 = r13.$sessionId
            java.lang.String r4 = "companion_server_broadcast_receiver_init_device_config_failed"
            r3 = r1
            r5 = 0
            r6 = r5
            r3.<init>(r4, r5, r6, r7, r8)
            com.oculus.metacam.common.logging.IMetacamAnalyticsEvent r1 = (com.oculus.metacam.common.logging.IMetacamAnalyticsEvent) r1
            r2.log(r1)
            android.content.BroadcastReceiver$PendingResult r0 = r13.$pendingResult
            r0.finish()
            kotlin.Unit r0 = kotlin.Unit.INSTANCE
            return r0
        L69:
            com.oculus.metacam.casting.CompanionServerBroadcastReceiver r0 = r13.this$0
            android.os.Bundle r1 = r0.getResultExtras(r6)
            if (r1 == 0) goto L9b
            java.lang.String r0 = "is_already_handled"
            boolean r2 = r1.getBoolean(r0, r5)
        L77:
            com.oculus.metacam.casting.CompanionServerBroadcastReceiver r1 = r13.this$0
            android.content.Intent r0 = r13.$intent
            java.util.ArrayList r9 = com.oculus.metacam.casting.CompanionServerBroadcastReceiver.access$getSupportedSignalingTransports(r1, r0)
            com.oculus.metacam.casting.CompanionServerBroadcastReceiver r5 = r13.this$0
            android.content.Context r6 = r13.$context
            java.lang.String r8 = r13.$sessionId
            if (r2 == 0) goto L99
            r10 = 1
        L88:
            android.content.BroadcastReceiver$PendingResult r11 = r13.$pendingResult
            kotlin.jvm.internal.Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(r11)
            r12 = r13
            kotlin.coroutines.Continuation r12 = (kotlin.coroutines.Continuation) r12
            r13.label = r3
            java.lang.Object r7 = com.oculus.metacam.casting.CompanionServerBroadcastReceiver.access$handleSupportedTransportForStartCasting(r5, r6, r7, r8, r9, r10, r11, r12)
            if (r7 != r4) goto L10
            return r4
        L99:
            r10 = 0
            goto L88
        L9b:
            r2 = 0
            goto L77
        L9d:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException
            r1.<init>(r0)
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.casting.CompanionServerBroadcastReceiver$onReceive$2.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
