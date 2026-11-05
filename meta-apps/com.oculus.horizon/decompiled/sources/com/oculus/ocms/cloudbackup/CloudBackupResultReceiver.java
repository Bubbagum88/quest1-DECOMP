package com.oculus.ocms.cloudbackup;

import android.os.Bundle;
import android.os.ResultReceiver;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.C03900dT;
import kotlin.C1zH;
import kotlin.C26F;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u000b"}, d2 = {"Lcom/oculus/ocms/cloudbackup/CloudBackupResultReceiver;", "", "resultHandler", "Lcom/oculus/ocms/cloudbackup/CloudBackupResultHandler;", "resultHandlerScope", "Lkotlinx/coroutines/CoroutineScope;", "(Lcom/oculus/ocms/cloudbackup/CloudBackupResultHandler;Lkotlinx/coroutines/CoroutineScope;)V", "resultReceiver", "Landroid/os/ResultReceiver;", "getResultReceiver", "()Landroid/os/ResultReceiver;", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class CloudBackupResultReceiver {

    @NotNull
    public final CloudBackupResultHandler resultHandler;

    @NotNull
    public final C1zH resultHandlerScope;

    @NotNull
    public final ResultReceiver resultReceiver;

    public CloudBackupResultReceiver(@NotNull CloudBackupResultHandler cloudBackupResultHandler, @NotNull C1zH c1zH) {
        C03900dT.A01(2, c1zH);
        this.resultHandler = cloudBackupResultHandler;
        this.resultHandlerScope = c1zH;
        this.resultReceiver = new ResultReceiver() { // from class: com.oculus.ocms.cloudbackup.CloudBackupResultReceiver$resultReceiver$1
            @Override // android.os.ResultReceiver
            public final void onReceiveResult(int resultCode, @NotNull Bundle resultData) {
                C03900dT.A01(1, resultData);
                CloudBackupResultReceiver cloudBackupResultReceiver = this.this$0;
                C26F.A01(null, new CloudBackupResultReceiver$resultReceiver$1$onReceiveResult$1(resultData, cloudBackupResultReceiver, null, resultCode), cloudBackupResultReceiver.resultHandlerScope, 3);
            }

            {
                super(null);
            }
        };
    }
}
