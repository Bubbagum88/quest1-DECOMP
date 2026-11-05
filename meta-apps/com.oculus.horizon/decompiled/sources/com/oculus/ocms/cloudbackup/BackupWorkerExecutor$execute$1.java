package com.oculus.ocms.cloudbackup;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006806r;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.cloudbackup.BackupWorkerExecutor", f = "CloudBackupNightOwlWorker.kt", i = {0, 0}, l = {OVRServiceInterface.Stub.TRANSACTION_getViewerPurchasesDurableCacheJSON}, m = "execute", n = {"inputData", "cloudBackupManager"}, s = {"L$0", "L$1"})
/* loaded from: classes2.dex */
public final class BackupWorkerExecutor$execute$1 extends AbstractC006806r {
    public Object L$0;
    public Object L$1;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ BackupWorkerExecutor this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BackupWorkerExecutor$execute$1(BackupWorkerExecutor backupWorkerExecutor, InterfaceC03290bb<? super BackupWorkerExecutor$execute$1> interfaceC03290bb) {
        super(interfaceC03290bb);
        this.this$0 = backupWorkerExecutor;
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A00(null, this);
    }
}
