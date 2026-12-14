package com.oculus.common.follow.actions;

import android.net.Uri;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FindPeopleToFollowAction extends FollowUserAction {
    public static final String TAG = LoggingUtil.tag(FindPeopleToFollowAction.class);

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.FIND_PEOPLE_TO_FOLLOW.getClickEventButtonId();
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(FollowTabletPanelController followTabletPanelController, @Nullable FollowUserActionCallback followUserActionCallback) {
        followTabletPanelController.actionNavigate(SystemUXRoute.AUI_PEOPLE_BLENDED.path(), new Uri.Builder().encodedPath("").appendQueryParameter("peopleViewType", "SUGGESTIONS").appendQueryParameter("returnRoute", SystemUXRoute.AUI_PROFILE.path()).appendQueryParameter("entrypoint", "aui_follow_tablet").build().toString());
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.FIND_PEOPLE_TO_FOLLOW;
    }
}
