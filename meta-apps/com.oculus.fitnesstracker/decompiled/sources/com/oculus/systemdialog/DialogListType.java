package com.oculus.systemdialog;

/* loaded from: classes2.dex */
public enum DialogListType {
    NO_SELECT("noSelect"),
    SINGLE_SELECT("singleSelect"),
    MULTI_SELECT("multiSelect");

    public final String mIPCString;

    DialogListType(String str) {
        this.mIPCString = str;
    }

    public String getIPCString() {
        return this.mIPCString;
    }
}
