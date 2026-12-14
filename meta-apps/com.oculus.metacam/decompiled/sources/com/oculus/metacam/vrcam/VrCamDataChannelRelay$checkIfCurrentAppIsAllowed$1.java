package com.oculus.metacam.vrcam;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.vrcam.VrCamDataChannelRelay", f = "VrCamDataChannelRelay.kt", l = {113}, m = "checkIfCurrentAppIsAllowed")
/* loaded from: classes.dex */
public final class VrCamDataChannelRelay$checkIfCurrentAppIsAllowed$1 extends ContinuationImpl {
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ VrCamDataChannelRelay this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public VrCamDataChannelRelay$checkIfCurrentAppIsAllowed$1(VrCamDataChannelRelay vrCamDataChannelRelay, Continuation<? super VrCamDataChannelRelay$checkIfCurrentAppIsAllowed$1> continuation) {
        super(continuation);
        this.this$0 = vrCamDataChannelRelay;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.checkIfCurrentAppIsAllowed(this);
    }
}
