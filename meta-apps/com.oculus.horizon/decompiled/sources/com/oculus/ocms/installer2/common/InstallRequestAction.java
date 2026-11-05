package com.oculus.ocms.installer2.common;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u000f\b\u0086\u0001\u0018\u0000 \u00112\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u0011B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010¨\u0006\u0012"}, d2 = {"Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", "Start", "Pause", "Cancel", "Resume", "StartNow", "Uninstall", "ClearDatabase", "ClearSandbox", "StartAsset", "UninstallAsset", "Companion", "fbandroid.java.com.oculus.ocms.installer2.common.common"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum InstallRequestAction {
    Start(1),
    Pause(2),
    Cancel(3),
    Resume(4),
    StartNow(5),
    Uninstall(6),
    ClearDatabase(7),
    ClearSandbox(8),
    StartAsset(9),
    UninstallAsset(10);

    public final int value;

    InstallRequestAction(int i) {
        this.value = i;
    }

    public final int getValue() {
        return this.value;
    }
}
