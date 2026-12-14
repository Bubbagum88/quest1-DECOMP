package com.oculus.metacam.casting;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.casting.CompanionServerBroadcastReceiver", f = "CompanionServerBroadcastReceiver.kt", l = {194, 238}, m = "handleSupportedTransportForStartCasting")
/* loaded from: classes.dex */
public final class CompanionServerBroadcastReceiver$handleSupportedTransportForStartCasting$1 extends ContinuationImpl {
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ CompanionServerBroadcastReceiver this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CompanionServerBroadcastReceiver$handleSupportedTransportForStartCasting$1(CompanionServerBroadcastReceiver companionServerBroadcastReceiver, Continuation<? super CompanionServerBroadcastReceiver$handleSupportedTransportForStartCasting$1> continuation) {
        super(continuation);
        this.this$0 = companionServerBroadcastReceiver;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object handleSupportedTransportForStartCasting;
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        handleSupportedTransportForStartCasting = CompanionServerBroadcastReceiver.handleSupportedTransportForStartCasting(this.this$0, null, null, null, null, false, null, this);
        return handleSupportedTransportForStartCasting;
    }
}
