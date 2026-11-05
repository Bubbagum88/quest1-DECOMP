package com.oculus.ocms.installer2.common;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.e2etestharness.Constants;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\t\b\u0086\u0001\u0018\u0000 \t2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\tB\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005j\u0002\b\u0006j\u0002\b\u0007j\u0002\b\b¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/common/StopReason;", "", "(Ljava/lang/String;I)V", "UserCancel", "UserPause", "Preempted", "BatteryReserve", Constants.EXTRA_KEY_ERROR, "NetworkInterrupt", "Companion", "fbandroid.java.com.oculus.ocms.installer2.common.common"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum StopReason {
    UserCancel,
    UserPause,
    Preempted,
    BatteryReserve,
    Error,
    NetworkInterrupt
}
