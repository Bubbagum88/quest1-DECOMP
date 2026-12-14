package com.oculus.metacam.common.deviceconfigutil;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil", f = "DeviceConfigUtil.kt", l = {139}, m = "getClientOnceSubscribeSuccess")
/* loaded from: classes.dex */
public final class DeviceConfigUtil$getClientOnceSubscribeSuccess$1 extends ContinuationImpl {
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ DeviceConfigUtil this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DeviceConfigUtil$getClientOnceSubscribeSuccess$1(DeviceConfigUtil deviceConfigUtil, Continuation<? super DeviceConfigUtil$getClientOnceSubscribeSuccess$1> continuation) {
        super(continuation);
        this.this$0 = deviceConfigUtil;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.getClientOnceSubscribeSuccess(this);
    }
}
