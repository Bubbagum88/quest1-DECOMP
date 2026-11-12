package com.oculus.ocms.cloudbackup;

import android.os.Bundle;
import android.os.ResultReceiver;
import kotlin.C05901av;
import kotlin.C0Z0;
import kotlin.C1SU;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u000b"}, d2 = {"Lcom/oculus/ocms/cloudbackup/CloudBackupResultReceiver;", "", "resultHandler", "Lcom/oculus/ocms/cloudbackup/CloudBackupResultHandler;", "resultHandlerScope", "Lkotlinx/coroutines/CoroutineScope;", "(Lcom/oculus/ocms/cloudbackup/CloudBackupResultHandler;Lkotlinx/coroutines/CoroutineScope;)V", "resultReceiver", "Landroid/os/ResultReceiver;", "getResultReceiver", "()Landroid/os/ResultReceiver;", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class CloudBackupResultReceiver {

    @NotNull
    public final CloudBackupResultHandler resultHandler;

    @NotNull
    public final C1SU resultHandlerScope;

    @NotNull
    public final ResultReceiver resultReceiver;

    public CloudBackupResultReceiver(@NotNull CloudBackupResultHandler cloudBackupResultHandler, @NotNull C1SU c1su) {
        C0Z0.A06(c1su, 2);
        this.resultHandler = cloudBackupResultHandler;
        this.resultHandlerScope = c1su;
        this.resultReceiver = new ResultReceiver() { // from class: com.oculus.ocms.cloudbackup.CloudBackupResultReceiver$resultReceiver$1
            @Override // android.os.ResultReceiver
            public final void onReceiveResult(int resultCode, @NotNull Bundle resultData) {
                C0Z0.A06(resultData, 1);
                CloudBackupResultReceiver cloudBackupResultReceiver = this.this$0;
                C05901av.A01(null, new CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1(resultData, cloudBackupResultReceiver, null, resultCode), cloudBackupResultReceiver.resultHandlerScope, 3);
            }

            {
                super(null);
            }
        };
    }
}
