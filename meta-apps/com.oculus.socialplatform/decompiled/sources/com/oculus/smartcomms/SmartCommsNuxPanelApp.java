package com.oculus.smartcomms;

import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.systemdialog.DialogManager;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\u001c\u0010\u0006\u001a\u00020\u00072\b\u0010\b\u001a\u0004\u0018\u00010\t2\b\u0010\n\u001a\u0004\u0018\u00010\u000bH&J\u0010\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000fH&R\u0014\u0010\u0002\u001a\u0004\u0018\u00010\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005¨\u0006\u0010"}, d2 = {"Lcom/oculus/smartcomms/SmartCommsNuxPanelApp;", "", "dialogManager", "Lcom/oculus/systemdialog/DialogManager;", "getDialogManager", "()Lcom/oculus/systemdialog/DialogManager;", "actionNavigate", "", "route", "Lcom/oculus/vrshell/SystemUXRoute;", "uri", "", "getDeviceConfig", "", "config", "Lcom/oculus/deviceconfigclient/DeviceConfigMC;", "arvr.apps.SystemUX.Common.SmartComms.java.com.oculus.smartcomms.smartcomms-nux"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public interface SmartCommsNuxPanelApp {
    void actionNavigate(@Nullable SystemUXRoute route, @Nullable String uri);

    boolean getDeviceConfig(@NotNull DeviceConfigMC config);

    @Nullable
    DialogManager getDialogManager();
}
