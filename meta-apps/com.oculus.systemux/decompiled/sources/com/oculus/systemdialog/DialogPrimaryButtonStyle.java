package com.oculus.systemdialog;

/* loaded from: classes.dex */
public enum DialogPrimaryButtonStyle {
    PRIMARY("primary"),
    DANGER("danger"),
    SECONDARY("secondary");

    private final String mIPCString;

    DialogPrimaryButtonStyle(String str) {
        this.mIPCString = str;
    }

    public String getIPCString() {
        return this.mIPCString;
    }
}
