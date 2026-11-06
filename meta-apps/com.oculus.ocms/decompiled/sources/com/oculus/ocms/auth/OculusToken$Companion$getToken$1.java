package com.oculus.ocms.auth;

import com.oculus.ocms.auth.OculusToken;
import kotlin.C0AN;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.Result;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.auth.OculusToken$Companion", f = "OculusToken.kt", i = {0, 0}, l = {56, 61}, m = "getToken-gIAlu-s", n = {"this", "context"}, s = {"L$0", "L$1"})
/* loaded from: classes2.dex */
public final class OculusToken$Companion$getToken$1 extends C0AN {
    public Object L$0;
    public Object L$1;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ OculusToken.Companion this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OculusToken$Companion$getToken$1(OculusToken.Companion companion, InterfaceC03180aC<? super OculusToken$Companion$getToken$1> interfaceC03180aC) {
        super(interfaceC03180aC);
        this.this$0 = companion;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        Object objA00 = this.this$0.A00(null, this);
        return objA00 == EnumC03160a3.COROUTINE_SUSPENDED ? objA00 : new Result(objA00);
    }
}
