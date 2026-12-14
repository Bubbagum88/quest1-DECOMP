package com.oculus.metacam.casting;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.casting.CompanionServerBroadcastReceiver", f = "CompanionServerBroadcastReceiver.kt", l = {302, 304}, m = "handleCastingAction")
/* loaded from: classes.dex */
public final class CompanionServerBroadcastReceiver$handleCastingAction$1 extends ContinuationImpl {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public boolean Z$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ CompanionServerBroadcastReceiver this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CompanionServerBroadcastReceiver$handleCastingAction$1(CompanionServerBroadcastReceiver companionServerBroadcastReceiver, Continuation<? super CompanionServerBroadcastReceiver$handleCastingAction$1> continuation) {
        super(continuation);
        this.this$0 = companionServerBroadcastReceiver;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object handleCastingAction;
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        handleCastingAction = CompanionServerBroadcastReceiver.handleCastingAction(this.this$0, null, null, false, null, this);
        return handleCastingAction;
    }
}
