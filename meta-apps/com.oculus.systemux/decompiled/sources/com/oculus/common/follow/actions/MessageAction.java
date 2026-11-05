package com.oculus.common.follow.actions;

import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessageAction extends FollowUserAction {

    @Nullable
    private final String mUserID;

    public MessageAction(@Nullable String str) {
        this.mUserID = str;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(FollowTabletPanelController followTabletPanelController, @Nullable FollowUserActionCallback followUserActionCallback) {
        String str = this.mUserID;
        if (TextUtils.isEmpty(str)) {
            followTabletPanelController.actionNavigate(SystemUXRoute.AUI_CHATS.path(), "");
        } else {
            followTabletPanelController.actionNavigate(SystemUXRoute.AUI_CHATS.path(), new Uri.Builder().encodedPath("").appendPath("mailbox").appendPath(followTabletPanelController.getViewerID()).appendPath("thread").appendPath(str).toString());
        }
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.MESSAGE;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }
}
