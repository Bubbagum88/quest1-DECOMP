package com.oculus.common.follow.actions;

import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Locale;

/* loaded from: classes2.dex */
public class ReportAction extends FollowUserAction {
    private static final String TAG = LoggingUtil.tag(ReportAction.class);
    private OculusUser mUser;

    public ReportAction(OculusUser oculusUser) {
        this.mUser = oculusUser;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(FollowTabletPanelController followTabletPanelController, @Nullable FollowUserActionCallback followUserActionCallback) {
        Log.d(TAG, "Perform report action");
        followTabletPanelController.actionNavigate(SystemUXRoute.BLOCKANDREPORT.path(), String.format((Locale) null, "%s?sdk_user_id=%s", "com.oculus.vrshell", this.mUser.getId()));
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.REPORT;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }
}
