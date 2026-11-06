package com.oculus.ocms.installer2.service;

import com.oculus.ocms.installer2.common.InstallStatusReceiverAction;
import com.oculus.security.basecomponent.OculusIntentLogger;
import com.oculus.security.basecomponent.OculusSystemSecureBroadcastReceiver;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u000b2\u00020\u0001:\u0001\u000bB\u0005¢\u0006\u0002\u0010\u0002J \u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0014¨\u0006\f"}, d2 = {"Lcom/oculus/ocms/installer2/service/Installer2StatusReceiver;", "Lcom/oculus/security/basecomponent/OculusSystemSecureBroadcastReceiver;", "()V", "onReceive", "", "context", "Landroid/content/Context;", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "receiver", "Lcom/facebook/secure/receiver/BroadcastReceiverLike;", "Companion", "fbandroid.java.com.oculus.ocms.installer2.service.service"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Installer2StatusReceiver extends OculusSystemSecureBroadcastReceiver {

    @NotNull
    public static final String TAG = "Installer2Receiver";

    public Installer2StatusReceiver() {
        super(InstallStatusReceiverAction.PACKAGE_INSTALL_STATUS.getAction(), InstallStatusReceiverAction.PACKAGE_UNINSTALL_STATUS.getAction());
    }
}
