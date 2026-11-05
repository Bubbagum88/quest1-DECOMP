package com.oculus.ocms.installer2.common;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\b\u0086\u0001\u0018\u0000 \t2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\tB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\b¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/common/InstallStatusReceiverAction;", "", "action", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getAction", "()Ljava/lang/String;", "PACKAGE_INSTALL_STATUS", "PACKAGE_UNINSTALL_STATUS", "Companion", "fbandroid.java.com.oculus.ocms.installer2.common.common"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public enum InstallStatusReceiverAction {
    PACKAGE_INSTALL_STATUS("com.oculus.ocms.installer2.PACKAGE_INSTALL_STATUS"),
    PACKAGE_UNINSTALL_STATUS("com.oculus.ocms.installer2.PACKAGE_UNINSTALL_STATUS");


    @NotNull
    public static final String CLS = "com.oculus.ocms.installer2.service.Installer2StatusReceiver";

    @NotNull
    public static final String PKG = "com.oculus.ocms";

    @NotNull
    public final String action;

    InstallStatusReceiverAction(String str) {
        this.action = str;
    }

    @NotNull
    public final String getAction() {
        return this.action;
    }
}
