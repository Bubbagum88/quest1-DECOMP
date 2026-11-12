package com.oculus.ocms.installer2;

import kotlin.C0AN;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.DirectFileTransfer", f = "TransferPolicy.kt", i = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}, l = {222, 230}, m = "transferTo", n = {"this", "path", "progressUpdate", "buffer", "pfd", "mappedBuffer", "channel", "raf", "fullBlkCounter", "totalWrite", "this", "path", "progressUpdate", "buffer", "pfd", "mappedBuffer", "channel", "fullBlkCounter", "totalWrite", "count"}, s = {"L$0", "L$1", "L$2", "L$3", "L$4", "L$5", "L$6", "L$7", "I$0", "J$0", "L$0", "L$1", "L$2", "L$3", "L$4", "L$5", "L$6", "I$0", "J$0", "I$1"})
/* loaded from: classes2.dex */
public final class DirectFileTransfer$transferTo$1 extends C0AN {
    public int I$0;
    public int I$1;
    public long J$0;
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public Object L$5;
    public Object L$6;
    public Object L$7;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ DirectFileTransfer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DirectFileTransfer$transferTo$1(DirectFileTransfer directFileTransfer, InterfaceC03180aC<? super DirectFileTransfer$transferTo$1> interfaceC03180aC) {
        super(interfaceC03180aC);
        this.this$0 = directFileTransfer;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A6m(null, this, null, 0L);
    }
}
