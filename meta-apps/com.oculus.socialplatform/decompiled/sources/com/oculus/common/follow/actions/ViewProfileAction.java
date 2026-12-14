package com.oculus.common.follow.actions;

import android.net.Uri;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ViewProfileAction extends FollowUserAction {
    public static final String TAG = LoggingUtil.tag(ViewProfileAction.class);
    public final String mListOwnerId;
    public final OculusUser mUser;

    @Override // com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.VIEW_PROFILE.getClickEventButtonId();
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public void performAction(FollowTabletPanelController followTabletPanelController, @Nullable FollowUserActionCallback followUserActionCallback) {
        String path = SystemUXRoute.AUI_PROFILE.path();
        followTabletPanelController.actionNavigate(path, new Uri.Builder().encodedPath("/vr").appendPath(this.mUser.getId()).appendQueryParameter("returnRoute", path).appendQueryParameter("returnUri", AnonymousClass001.A0Z(this.mListOwnerId, AnonymousClass001.A0i("/follow/"))).build().toString());
    }

    public ViewProfileAction(OculusUser oculusUser, String str) {
        this.mUser = oculusUser;
        this.mListOwnerId = str;
    }

    @Override // com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.VIEW_PROFILE;
    }
}
