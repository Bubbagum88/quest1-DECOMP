package com.oculus.common.ocpymklogger;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.systemdialog.DialogDefinitionCustom;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum OcPymkLoggerPlacement {
    FEED(FriendRequestCancelRefValue.FEED),
    LIST(DialogDefinitionCustom.DIALOG_LIST_KEY),
    FOOTER("footer"),
    FRIENDS_TAB("friends_tab"),
    HEADER("header"),
    PANEL("panel"),
    RECENTLY_MET_TAB("recently_met_tab"),
    SEARCH("search"),
    SEARCH_NULL_STATE("search_null_state"),
    SEARCH_RESULTS("search_results"),
    SHELF("shelf"),
    SUGGESTIONS_TAB("suggestions_tab"),
    UNKNOWN("unknown");

    public final String mPlacement;

    public String getPlacement() {
        return this.mPlacement;
    }

    OcPymkLoggerPlacement(String str) {
        this.mPlacement = str;
    }
}
