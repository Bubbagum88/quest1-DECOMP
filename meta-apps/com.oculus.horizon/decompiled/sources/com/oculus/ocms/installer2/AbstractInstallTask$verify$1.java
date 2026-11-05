package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006806r;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.AbstractInstallTask", f = "AbstractInstallTask.kt", i = {1, 1}, l = {452, 481}, m = "verify$suspendImpl", n = {"$this", "isChecksumPassed"}, s = {"L$0", "Z$0"})
/* loaded from: classes2.dex */
public final class AbstractInstallTask$verify$1 extends AbstractC006806r {
    public Object L$0;
    public boolean Z$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ AbstractInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AbstractInstallTask$verify$1(AbstractInstallTask abstractInstallTask, InterfaceC03290bb<? super AbstractInstallTask$verify$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = abstractInstallTask;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return AbstractInstallTask.A01(this.this$0, this);
    }
}
