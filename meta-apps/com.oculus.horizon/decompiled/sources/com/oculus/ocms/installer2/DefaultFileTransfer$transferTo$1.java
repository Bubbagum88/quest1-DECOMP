package com.oculus.ocms.installer2;

import com.facebook.internal.FileLruCache;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006806r;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.DefaultFileTransfer", f = "TransferPolicy.kt", i = {0, 0, 0, 0, 1}, l = {88, 94}, m = "transferTo$suspendImpl", n = {"$this", "progressUpdate", "targetFile", FileLruCache.BufferFile.FILE_NAME_PREFIX, "targetFile"}, s = {"L$0", "L$1", "L$2", "L$3", "L$0"})
/* loaded from: classes2.dex */
public final class DefaultFileTransfer$transferTo$1 extends AbstractC006806r {
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ DefaultFileTransfer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DefaultFileTransfer$transferTo$1(DefaultFileTransfer defaultFileTransfer, InterfaceC03290bb<? super DefaultFileTransfer$transferTo$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = defaultFileTransfer;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return DefaultFileTransfer.A01(this.this$0, null, this, null, 0L);
    }
}
