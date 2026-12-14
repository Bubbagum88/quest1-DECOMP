package com.oculus.systemdialog;

/* loaded from: classes2.dex */
public enum DialogPrimaryButtonStyle {
    PRIMARY("primary"),
    DANGER("danger"),
    SECONDARY("secondary");

    public final String mIPCString;

    DialogPrimaryButtonStyle(String str) {
        this.mIPCString = str;
    }

    public String getIPCString() {
        return this.mIPCString;
    }
}
