package com.oculus.systemdialog;

/* loaded from: classes.dex */
public enum DialogListItemImageType {
    AVATAR("avatar"),
    GLYPH("glyph"),
    KEYBOARD("keyboard");

    private final String mIPCString;

    DialogListItemImageType(String str) {
        this.mIPCString = str;
    }

    public final String getIPCString() {
        return this.mIPCString;
    }
}
