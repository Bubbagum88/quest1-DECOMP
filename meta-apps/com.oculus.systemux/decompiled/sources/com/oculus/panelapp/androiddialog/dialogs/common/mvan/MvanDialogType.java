package com.oculus.panelapp.androiddialog.dialogs.common.mvan;

/* loaded from: classes.dex */
public enum MvanDialogType {
    WAIT_FOR_RESTRICTED_REASON("wait_for_restriction_reason"),
    ASK_FOR_ACCESS("ask_for_access"),
    ASK_FOR_ACCESS__REQUEST_PENDING("ask_for_access__request_pending"),
    FEATURE_RESTRICTED("mvan_feature_restricted"),
    ITEM_GEOGATED("mvan_item_geogated"),
    PERMISSION_REQUIRED("permission_required"),
    PARENT_INVITE_START("parent_invite_start"),
    PARENT_INVITE_DETAILS("parent_invite_details"),
    WAIT_FOR_INVITE_CODE("wait_for_invite_code"),
    PARENT_INVITE_REQUEST("parent_invite_request"),
    PARENT_INVITE_SENT_PENDING("parent_invite_sent_pending"),
    PARENT_INVITE_SENT("parent_invite_sent"),
    GENERIC_ERROR("generic_error"),
    NO_INTERNET_ERROR("no_internet_error");

    private String sDialogType;

    MvanDialogType(String str) {
        this.sDialogType = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.sDialogType;
    }
}
