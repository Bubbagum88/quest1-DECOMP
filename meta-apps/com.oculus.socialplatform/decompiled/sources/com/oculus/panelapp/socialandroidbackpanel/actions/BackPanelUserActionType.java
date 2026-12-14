package com.oculus.panelapp.socialandroidbackpanel.actions;

import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialactions.SocialActionType;
import com.oculus.socialplatform.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum BackPanelUserActionType {
    SEND_FRIEND_REQUEST(R.string.social_back_panel_send_friend_request_action),
    CANCEL_FRIEND_REQUEST(R.string.social_back_panel_cancel_friend_request_action),
    SEND_FOLLOW_REQUEST(SocialActionType.SEND_FOLLOW_REQUEST.getStringResID().intValue()),
    CANCEL_FOLLOW_REQUEST(SocialActionType.CANCEL_FOLLOW_REQUEST.getStringResID().intValue()),
    REPORT(R.string.social_back_panel_report_action),
    INVITE(R.string.social_back_panel_invite_action),
    CANCEL_INVITE(R.string.social_back_panel_cancel_invite_action),
    RESEND_INVITE(R.string.social_back_panel_resend_invite_action),
    PRIVACY(R.string.social_back_panel_privacy_settings_action),
    SHARE_INVITE_LINK(R.string.social_back_panel_invite_link_action);

    public final int mActionStringID;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserActionType$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$actions$BackPanelUserActionType = new int[BackPanelUserActionType.values().length];
    }

    public String getActionString(Resources resources) {
        return resources.getString(this.mActionStringID);
    }

    public int getActionStringID() {
        return this.mActionStringID;
    }

    public boolean isAsyncAction() {
        return false;
    }

    BackPanelUserActionType(int i) {
        this.mActionStringID = i;
    }
}
