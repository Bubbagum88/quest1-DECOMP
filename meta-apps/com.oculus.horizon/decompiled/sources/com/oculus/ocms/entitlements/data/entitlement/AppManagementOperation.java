package com.oculus.ocms.entitlements.data.entitlement;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u0007\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/AppManagementOperation;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", JoinableVideoChatsVisibilityMode.NONE, "INSTALL", "UNINSTALL", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum AppManagementOperation {
    NONE(0),
    INSTALL(1),
    UNINSTALL(2);

    public final int value;

    AppManagementOperation(int i) {
        this.value = i;
    }

    public final int getValue() {
        return this.value;
    }
}
