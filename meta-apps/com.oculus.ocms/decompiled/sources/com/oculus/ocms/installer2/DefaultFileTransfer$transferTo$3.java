package com.oculus.ocms.installer2;

import kotlin.C0AN;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.DefaultFileTransfer", f = "TransferPolicy.kt", i = {0, 1, 1, 1, 1}, l = {111, 116, 122}, m = "transferTo$suspendImpl", n = {"progressUpdate", "$this", "sink", "progressUpdate", "buffer"}, s = {"L$0", "L$0", "L$1", "L$2", "L$3"})
/* loaded from: classes2.dex */
public final class DefaultFileTransfer$transferTo$3 extends C0AN {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ DefaultFileTransfer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DefaultFileTransfer$transferTo$3(DefaultFileTransfer defaultFileTransfer, InterfaceC03180aC<? super DefaultFileTransfer$transferTo$3> interfaceC03180aC) {
        super(interfaceC03180aC);
        this.this$0 = defaultFileTransfer;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return DefaultFileTransfer.A00(this.this$0, null, this, null);
    }
}
