package com.oculus.ocms.cloudbackup;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006806r;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.cloudbackup.CloudBackupNightOwlWorker", f = "CloudBackupNightOwlWorker.kt", i = {}, l = {30}, m = "doWork", n = {}, s = {})
/* loaded from: classes2.dex */
public final class CloudBackupNightOwlWorker$doWork$1 extends AbstractC006806r {
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ CloudBackupNightOwlWorker this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CloudBackupNightOwlWorker$doWork$1(CloudBackupNightOwlWorker cloudBackupNightOwlWorker, InterfaceC03290bb<? super CloudBackupNightOwlWorker$doWork$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = cloudBackupNightOwlWorker;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A04(this);
    }
}
