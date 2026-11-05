package com.oculus.ocms.entitlements.policies;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\b\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\n¨\u0006\u000b"}, d2 = {"Lcom/oculus/ocms/entitlements/policies/EntitlementOrigin;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", "UNKNOWN", "OCULUS_STORE", "Q4B_REMOTE_CONFIG", "Q4B_BUSINESS", "fbandroid.java.com.oculus.ocms.entitlements.policies.policies"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum EntitlementOrigin {
    UNKNOWN(-1),
    OCULUS_STORE(1),
    Q4B_REMOTE_CONFIG(2),
    Q4B_BUSINESS(3);

    public final int value;

    EntitlementOrigin(int i) {
        this.value = i;
    }

    public final int getValue() {
        return this.value;
    }
}
