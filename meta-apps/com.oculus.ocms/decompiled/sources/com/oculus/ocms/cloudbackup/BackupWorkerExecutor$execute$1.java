package com.oculus.ocms.cloudbackup;

import kotlin.C0AN;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.cloudbackup.BackupWorkerExecutor", f = "CloudBackupNightOwlWorker.kt", i = {0, 0}, l = {44}, m = "execute", n = {"inputData", "cloudBackupManager"}, s = {"L$0", "L$1"})
/* loaded from: classes2.dex */
public final class BackupWorkerExecutor$execute$1 extends C0AN {
    public Object L$0;
    public Object L$1;
    public int label;
    public /* synthetic */ Object result;
    public final /* synthetic */ BackupWorkerExecutor this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BackupWorkerExecutor$execute$1(BackupWorkerExecutor backupWorkerExecutor, InterfaceC03180aC<? super BackupWorkerExecutor$execute$1> interfaceC03180aC) {
        super(interfaceC03180aC);
        this.this$0 = backupWorkerExecutor;
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) {
        this.result = obj;
        this.label |= Integer.MIN_VALUE;
        return this.this$0.A00(null, this);
    }
}
