package com.oculus.ocms.cloudbackup;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006806r;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.cloudbackup.CloudBackupResultHandler", f = "CloudBackupResultHandler.kt", i = {0, 0, 1, 1, 2}, l = {122, 124, 129}, m = "monitorResultTimeout", n = {"this", "timeoutTime", "this", "timeoutTime", "this"}, s = {"L$0", "J$0", "L$0", "J$0", "L$0"})
/* loaded from: classes2.dex */
public final class CloudBackupResultHandler$monitorResultTimeout$1 extends AbstractC006806r {
    public long J$0;
    public Object L$0;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ CloudBackupResultHandler this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CloudBackupResultHandler$monitorResultTimeout$1(CloudBackupResultHandler cloudBackupResultHandler, InterfaceC03290bb<? super CloudBackupResultHandler$monitorResultTimeout$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = cloudBackupResultHandler;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A01(this);
    }
}
