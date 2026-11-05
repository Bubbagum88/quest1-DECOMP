package com.oculus.common.ocpymklogger;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.notifications.NotificationsType;
import com.oculus.panelapp.settings.sections.accounts.AccountsDialogHelper;
import com.oculus.vrshell.panels.telemetry.SourceConstants;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum OcPymkLoggerSurface {
    CASTING("casting"),
    CHALLENGES("challenges"),
    CHATS("chats"),
    CREATOR_PORTFOLIO("creator_portfolio"),
    DEVICES("devices"),
    DISCOVER_PEOPLE("discover_people"),
    EVENTS("events"),
    EXPLORE(SourceConstants.EXPLORE),
    GALLERY("gallery"),
    HEALTHANDSAFETY("healthandsafety"),
    INVITELINK("invitelink"),
    LEGAL("legal"),
    LIBRARY(LibraryDBContract.TABLE_NAME),
    MEDIA("media"),
    MENU("menu"),
    MOBILE_WEB_SHARESHEET("mobile_web_sharesheet"),
    NOTIFICATION("notification"),
    PEOPLE("people"),
    PROFILE(FriendRequestCancelRefValue.PROFILE),
    REFERRAL("referral"),
    SAVED("saved"),
    SCOREBOARDS("scoreboards"),
    SEARCH("search"),
    SETTING("setting"),
    SOCIAL(NotificationsType.URI_SOCIAL),
    STORE(NotificationsType.URI_STORE),
    SUPPORT(AccountsDialogHelper.LIBRARY_SHARING_ERROR_DIALOG_SUPPORT_BUTTON),
    UPDATES("updates");

    private final String mSurfaceType;

    OcPymkLoggerSurface(String str) {
        this.mSurfaceType = str;
    }

    public String getSurfaceType() {
        return this.mSurfaceType;
    }
}
