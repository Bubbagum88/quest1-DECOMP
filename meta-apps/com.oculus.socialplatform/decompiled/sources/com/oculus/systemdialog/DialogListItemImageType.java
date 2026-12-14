package com.oculus.systemdialog;

/* loaded from: classes2.dex */
public enum DialogListItemImageType {
    AVATAR("avatar"),
    GLYPH("glyph"),
    KEYBOARD("keyboard");

    public final String mIPCString;

    public String getIPCString() {
        return this.mIPCString;
    }

    DialogListItemImageType(String str) {
        this.mIPCString = str;
    }
}
