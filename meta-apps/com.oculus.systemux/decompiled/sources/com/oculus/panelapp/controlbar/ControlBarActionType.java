package com.oculus.panelapp.controlbar;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.notifications.NotificationsType;
import com.oculus.systemdialog.DialogDefinitionBase;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ControlBarActionType {
    SYSTEM(NotificationsType.URI_SYSTEM),
    CUSTOM(DialogDefinitionBase.DIALOG_TYPE_CUSTOM_VALUE);

    private final String mIPCString;

    ControlBarActionType(String str) {
        this.mIPCString = str;
    }

    public String getIPCString() {
        return this.mIPCString;
    }
}
