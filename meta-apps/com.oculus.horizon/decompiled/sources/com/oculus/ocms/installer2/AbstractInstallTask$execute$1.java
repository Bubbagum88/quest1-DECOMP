package com.oculus.ocms.installer2;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006806r;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.AbstractInstallTask", f = "AbstractInstallTask.kt", i = {0, 1, 2}, l = {FacebookRequestErrorClassification.EC_INVALID_SESSION, 107, 112, 118}, m = "execute$suspendImpl", n = {"$this", "$this", "$this"}, s = {"L$0", "L$0", "L$0"})
/* loaded from: classes2.dex */
public final class AbstractInstallTask$execute$1 extends AbstractC006806r {
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ AbstractInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AbstractInstallTask$execute$1(AbstractInstallTask abstractInstallTask, InterfaceC03290bb<? super AbstractInstallTask$execute$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = abstractInstallTask;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return AbstractInstallTask.A02(this.this$0, this);
    }
}
