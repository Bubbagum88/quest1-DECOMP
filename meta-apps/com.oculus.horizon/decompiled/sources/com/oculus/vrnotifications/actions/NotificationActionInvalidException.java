package com.oculus.vrnotifications.actions;

import kotlin.C003303x;

/* loaded from: classes2.dex */
public class NotificationActionInvalidException extends Exception {

    public enum Reason {
        INVALID_ICON("invalid_icon"),
        MISSING_TITLE("missing_title"),
        MISSING_ACTION_HANDLER_FIELDS("missing_action_handler_fields"),
        PACKAGE_VERSION_CHECK_FAILED("package_version_check_failed"),
        UNHANDLED_ACTION_TYPE("unhandled_action_type"),
        JSON_PARSE_FAILURE("json_parse_failure");

        public final String reason;

        Reason(String str) {
            this.reason = str;
        }
    }

    public NotificationActionInvalidException(Reason reason, String str) {
        super(C003303x.A0B("Action is invalid, reason: ", reason.toString(), ", message: ", str));
    }
}
