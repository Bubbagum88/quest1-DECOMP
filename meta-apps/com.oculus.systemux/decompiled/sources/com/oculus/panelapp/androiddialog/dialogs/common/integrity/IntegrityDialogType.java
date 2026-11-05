package com.oculus.panelapp.androiddialog.dialogs.common.integrity;

/* loaded from: classes.dex */
public enum IntegrityDialogType {
    WAIT_FOR_RESTRICTED_REASON("wait_for_restriction_reason"),
    LAUNCH_RESTRICTED("launch_restricted"),
    GENERIC_ERROR("generic_error");

    private String sDialogType;

    IntegrityDialogType(String str) {
        this.sDialogType = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.sDialogType;
    }
}
