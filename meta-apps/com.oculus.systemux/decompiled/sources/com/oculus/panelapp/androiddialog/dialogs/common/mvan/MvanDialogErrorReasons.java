package com.oculus.panelapp.androiddialog.dialogs.common.mvan;

/* loaded from: classes.dex */
public enum MvanDialogErrorReasons {
    ERROR_REASON_GRAPHQL_INVALID("graphql_client_invalid"),
    ERROR_REASON_RESTRICTION_TYPE_NULL("restriction_type_null"),
    ERROR_REASON_RESTRICTION_TYPE_UNRECOGNIZED("restriction_type_unrecognized"),
    ERROR_REASON_RESTRICTION_REASON_NULL("restriction_reason_null"),
    ERROR_REASON_RESTRICTED_DATA_QUERY_FAILED("restricted_data_query_failed"),
    ERROR_REASON_INVITE_NULL("invite_null"),
    ERROR_REASON_CREATE_INVITE_MUTATION_FAILED("create_invite_mutation_failed"),
    ERROR_REASON_NO_INTERNET("no_internet");

    private String sErrorReason;

    MvanDialogErrorReasons(String str) {
        this.sErrorReason = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.sErrorReason;
    }
}
