package com.oculus.common.ocpymklogger;

import com.oculus.panelapp.profile.ProfileLoggingConstants;
import com.oculus.panelapp.profile.SocialBundleConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: OcPymkLoggerEventName.kt */
@Metadata
/* loaded from: classes.dex */
public enum OcPymkLoggerEventName {
    ACCEPT_FOLLOW("accept_follow"),
    ACCEPT_FRIEND("accept_friend"),
    ADD_FRIEND("add_friend"),
    CANCEL_FOLLOW_REQUEST("cancel_follow_request"),
    CHAT(SocialBundleConstants.FB_UPSELL_MESSENGER_PRODUCT),
    FOLLOW("follow"),
    FOLLOW_BACK("follow_back"),
    HIDE_SUGGESTION("hide_suggestion"),
    IMPRESSION(ProfileLoggingConstants.IMPRESSION),
    MORE_OPTIONS("more_options"),
    OPEN("open"),
    OPEN_PROFILE("open_profile"),
    OPEN_TAB("open_tab"),
    REPORT("report"),
    REJECT_FOLLOW("reject_follow"),
    REMOVE_FOLLOW("remove_follow"),
    UNFOLLOW("unfollow");


    @NotNull
    private final String eventName;

    OcPymkLoggerEventName(String str) {
        this.eventName = str;
    }

    @NotNull
    public final String getEventName() {
        return this.eventName;
    }
}
