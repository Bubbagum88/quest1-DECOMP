package com.oculus.panelapp.bugreporter.common;

import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: ClickEventButtonId.kt */
@Metadata
/* loaded from: classes2.dex */
public enum ClickEventButtonId {
    OS_STEP_CANCEL("os_step_cancel"),
    OS_STEP_CONTINUE("os_step_continue"),
    OS_STEP_UPDATE("os_step_update"),
    DESCRIPTION_STEP_BUG_TYPE("description_step_bug_type"),
    DESCRIPTION_STEP_CANCEL("description_step_cancel"),
    DESCRIPTION_STEP_CONTINUE("description_step_continue"),
    DESCRIPTION_STEP_CATEGORY("description_step_category"),
    DESCRIPTION_STEP_INCLUDE_SCREENSHOT("description_step_screenshot"),
    DESCRIPTION_STEP_INCLUDE_VIDEOBUFFER("description_step_video_buffer"),
    MEDIA_STEP_BACK("media_step_back"),
    MEDIA_STEP_CANCEL("media_step_cancel"),
    MEDIA_STEP_CONTINUE("media_step_continue"),
    DATA_STEP_BACK("data_step_back"),
    DATA_STEP_CANCEL("data_step_cancel"),
    DATA_STEP_INCLUDE_LOGS("data_step_include_logs"),
    DATA_STEP_SUBMIT("data_step_submit"),
    CONFIRMATION_STEP_CLOSE("confirmation_step_close"),
    CANCEL_STEP_CANCEL_REPORT("cancel_step_cancel_report"),
    CANCEL_STEP_CONTINUE_REPORT("cancel_step_continue_report"),
    BUG_REPORT_SUBMITTED("bug_report_submitted"),
    VRS_REWIND_FLOW_SWITCH("vrs_flow_switch"),
    VRS_REWIND_STEP_BACK("vrs_step_back"),
    VRS_REWIND_STEP_CANCEL("vrs_step_cancel"),
    VRS_REWIND_STEP_SUBMIT("vrs_step_submit");


    @NotNull
    private final String telemetryButtonId;

    ClickEventButtonId(String str) {
        this.telemetryButtonId = str;
    }

    @NotNull
    public final String getTelemetryButtonId() {
        return this.telemetryButtonId;
    }

    @NotNull
    public final ClickEventButtonId getSubButtonId(@NotNull String subId) {
        Intrinsics.checkNotNullParameter(subId, "subId");
        return valueOf(this + '_' + subId);
    }
}
