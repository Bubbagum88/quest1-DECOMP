package com.oculus.ocms.entitlements.policies;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0006\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005j\u0002\b\u0006¨\u0006\u0007"}, d2 = {"Lcom/oculus/ocms/entitlements/policies/SystemEvent;", "", "(Ljava/lang/String;I)V", "LOGIN", "LOGOUT", "WIFI_CONNECTED", "REBOOT", "fbandroid.java.com.oculus.ocms.entitlements.policies.policies"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum SystemEvent {
    LOGIN,
    LOGOUT,
    WIFI_CONNECTED,
    REBOOT
}
