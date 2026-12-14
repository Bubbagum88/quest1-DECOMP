package com.oculus.common.follow.actions;

import androidx.annotation.Nullable;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.SystemUXRoute;

/* loaded from: classes.dex */
public class ReportAction extends FollowUserAction {
    public static final String TAG = LoggingUtil.tag(ReportAction.class);
    public OculusUser mUser;

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.REPORT.getClickEventButtonId();
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(FollowTabletPanelController followTabletPanelController, @Nullable FollowUserActionCallback followUserActionCallback) {
        followTabletPanelController.actionNavigate(SystemUXRoute.BLOCKANDREPORT.path(), String.format(null, "%s?sdk_user_id=%s", "com.oculus.vrshell", this.mUser.getId()));
    }

    public ReportAction(OculusUser oculusUser) {
        this.mUser = oculusUser;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.REPORT;
    }
}
