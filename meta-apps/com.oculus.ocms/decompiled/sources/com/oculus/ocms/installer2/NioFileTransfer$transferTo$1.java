package com.oculus.ocms.installer2;

import kotlin.C0AN;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.NioFileTransfer", f = "TransferPolicy.kt", i = {0, 0, 0, 0}, l = {147, 152}, m = "transferTo", n = {"this", "progressUpdate", "inputChannel", "outputChannel"}, s = {"L$0", "L$1", "L$2", "L$3"})
/* loaded from: classes2.dex */
public final class NioFileTransfer$transferTo$1 extends C0AN {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ NioFileTransfer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NioFileTransfer$transferTo$1(NioFileTransfer nioFileTransfer, InterfaceC03180aC<? super NioFileTransfer$transferTo$1> interfaceC03180aC) {
        super(interfaceC03180aC);
        this.this$0 = nioFileTransfer;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A6m(null, this, null, 0L);
    }
}
