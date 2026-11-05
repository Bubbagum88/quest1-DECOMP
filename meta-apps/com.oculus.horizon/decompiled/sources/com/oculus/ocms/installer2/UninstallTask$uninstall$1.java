package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006806r;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.UninstallTask", f = "UninstallTask.kt", i = {0, 0, 1, 1, 2, 2}, l = {82, 94, 116}, m = "uninstall", n = {"this", "packageManager", "this", "packageManager", "this", "packageManager"}, s = {"L$0", "L$1", "L$0", "L$1", "L$0", "L$1"})
/* loaded from: classes2.dex */
public final class UninstallTask$uninstall$1 extends AbstractC006806r {
    public Object L$0;
    public Object L$1;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ UninstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public UninstallTask$uninstall$1(UninstallTask uninstallTask, InterfaceC03290bb<? super UninstallTask$uninstall$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = uninstallTask;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return UninstallTask.A00(this.this$0, this);
    }
}
