package com.oculus.common.follow.actions;

import android.net.Uri;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ViewProfileAction extends FollowUserAction {
    private static final String TAG = LoggingUtil.tag(ViewProfileAction.class);
    private final String mListOwnerId;
    private final OculusUser mUser;

    public ViewProfileAction(OculusUser oculusUser, String str) {
        this.mUser = oculusUser;
        this.mListOwnerId = str;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(FollowTabletPanelController followTabletPanelController, @Nullable FollowUserActionCallback followUserActionCallback) {
        Log.d(TAG, "Perform view profile action.");
        String strPath = SystemUXRoute.AUI_PROFILE.path();
        followTabletPanelController.actionNavigate(strPath, new Uri.Builder().encodedPath(TabletDeepLinkingUriUtil.AUI_VR_PROFILE_URI).appendPath(this.mUser.getId()).appendQueryParameter("returnRoute", strPath).appendQueryParameter("returnUri", "/follow/" + this.mListOwnerId).build().toString());
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.VIEW_PROFILE;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }
}
