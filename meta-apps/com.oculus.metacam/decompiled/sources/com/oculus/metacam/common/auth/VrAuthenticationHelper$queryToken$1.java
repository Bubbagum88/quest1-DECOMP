package com.oculus.metacam.common.auth;

import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.jvm.internal.ContinuationImpl;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DebugMetadata(c = "com.oculus.metacam.common.auth.VrAuthenticationHelper", f = "VrAuthenticationHelper.kt", l = {74}, m = "queryToken")
/* loaded from: classes.dex */
public final class VrAuthenticationHelper$queryToken$1 extends ContinuationImpl {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ VrAuthenticationHelper this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public VrAuthenticationHelper$queryToken$1(VrAuthenticationHelper vrAuthenticationHelper, Continuation<? super VrAuthenticationHelper$queryToken$1> continuation) {
        super(continuation);
        this.this$0 = vrAuthenticationHelper;
    }

    @Override // kotlin.coroutines.jvm.internal.BaseContinuationImpl
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object queryToken;
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        queryToken = VrAuthenticationHelper.queryToken(this.this$0, null, null, this);
        return queryToken;
    }
}
