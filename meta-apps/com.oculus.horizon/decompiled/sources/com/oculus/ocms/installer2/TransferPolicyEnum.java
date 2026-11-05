package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass000;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0005\b\u0086\u0001\u0018\u0000 \f2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\fB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u0007\u001a\u00020\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\tj\u0002\b\nj\u0002\b\u000b¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/installer2/TransferPolicyEnum;", "", "type", "", "(Ljava/lang/String;II)V", "getType", "()I", "requireTransferAlignment", "", "Default", "Nio", "Direct", "Companion", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum TransferPolicyEnum {
    Default(0),
    Nio(1),
    Direct(2);

    public final int type;

    public final boolean requireTransferAlignment() {
        return AnonymousClass000.A1Y(this, Direct);
    }

    TransferPolicyEnum(int i) {
        this.type = i;
    }

    public final int getType() {
        return this.type;
    }
}
