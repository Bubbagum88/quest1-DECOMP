package com.oculus.common.ocpymklogger;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.systemdialog.DialogDefinitionCustom;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum OcPymkLoggerPlacement {
    FEED(FriendRequestCancelRefValue.FEED),
    LIST(DialogDefinitionCustom.DIALOG_LIST_KEY),
    FOOTER("footer"),
    FRIENDS_TAB("friends_tab"),
    HEADER(AssistantDialogContract.MultiselectionDialog.Section.HEADER),
    PANEL("panel"),
    RECENTLY_MET_TAB("recently_met_tab"),
    SEARCH("search"),
    SEARCH_NULL_STATE("search_null_state"),
    SEARCH_RESULTS("search_results"),
    SHELF("shelf"),
    SUGGESTIONS_TAB("suggestions_tab"),
    UNKNOWN("unknown");

    private final String mPlacement;

    OcPymkLoggerPlacement(String str) {
        this.mPlacement = str;
    }

    public String getPlacement() {
        return this.mPlacement;
    }
}
