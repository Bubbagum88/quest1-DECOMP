package com.oculus.systemdialog;

/* loaded from: classes.dex */
public enum DialogListType {
    NO_SELECT("noSelect"),
    SINGLE_SELECT("singleSelect"),
    MULTI_SELECT("multiSelect"),
    RADIO("radio");

    private final String mIPCString;

    DialogListType(String str) {
        this.mIPCString = str;
    }

    public String getIPCString() {
        return this.mIPCString;
    }
}
