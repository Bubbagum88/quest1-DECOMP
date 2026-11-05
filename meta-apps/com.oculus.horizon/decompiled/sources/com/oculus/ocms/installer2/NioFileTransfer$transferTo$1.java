package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006806r;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.NioFileTransfer", f = "TransferPolicy.kt", i = {0, 0, 0, 0}, l = {147, 152}, m = "transferTo", n = {"this", "progressUpdate", "inputChannel", "outputChannel"}, s = {"L$0", "L$1", "L$2", "L$3"})
/* loaded from: classes2.dex */
public final class NioFileTransfer$transferTo$1 extends AbstractC006806r {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ NioFileTransfer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NioFileTransfer$transferTo$1(NioFileTransfer nioFileTransfer, InterfaceC03290bb<? super NioFileTransfer$transferTo$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = nioFileTransfer;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A8e(null, this, null, 0L);
    }
}
