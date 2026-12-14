package com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.systemdialog.DialogManager;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerArmadilloVersionCheckedPanelApp {
    void actionNavigate(@Nullable SystemUXRoute systemUXRoute, @Nullable String str);

    boolean getDeviceConfig(DeviceConfigMC deviceConfigMC);

    DialogManager getDialogManager();

    MessengerVrLogger getLogger();
}
