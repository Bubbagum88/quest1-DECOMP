package com.oculus.ocms.auth;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.auth.OculusToken;
import kotlin.AbstractC006806r;
import kotlin.EnumC03350bj;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.Result;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.auth.OculusToken$Companion", f = "OculusToken.kt", i = {0, 0}, l = {56, 61}, m = "getToken-gIAlu-s", n = {"this", "context"}, s = {"L$0", "L$1"})
/* loaded from: classes2.dex */
public final class OculusToken$Companion$getToken$1 extends AbstractC006806r {
    public Object L$0;
    public Object L$1;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ OculusToken.Companion this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OculusToken$Companion$getToken$1(OculusToken.Companion companion, InterfaceC03290bb<? super OculusToken$Companion$getToken$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = companion;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        Object objA00 = this.this$0.A00(null, this);
        return objA00 == EnumC03350bj.COROUTINE_SUSPENDED ? objA00 : new Result(objA00);
    }
}
