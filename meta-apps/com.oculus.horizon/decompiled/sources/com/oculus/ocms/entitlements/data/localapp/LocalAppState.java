package com.oculus.ocms.entitlements.data.localapp;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u000b\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005j\u0002\b\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000b¨\u0006\f"}, d2 = {"Lcom/oculus/ocms/entitlements/data/localapp/LocalAppState;", "", "(Ljava/lang/String;I)V", "ENTITLED", "DOWNLOAD_QUEUED", "DOWNLOADING", "UNKNOWN", "UNINSTALLED", "INSTALLING", "INSTALLED", "INSTALL_AVAILABLE", "UNINSTALLING", "fbandroid.java.com.oculus.ocms.entitlements.data.localapp.localapp"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum LocalAppState {
    ENTITLED,
    DOWNLOAD_QUEUED,
    DOWNLOADING,
    UNKNOWN,
    UNINSTALLED,
    INSTALLING,
    INSTALLED,
    INSTALL_AVAILABLE,
    UNINSTALLING
}
