package com.oculus.common.follow.actions;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.tablet.logging.ClickEventButtonId;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowBackAction extends SendFollowRequestAction {
    @Override // com.oculus.common.follow.actions.SendFollowRequestAction, com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return FollowUserActionType.FOLLOW_BACK.getClickEventButtonId();
    }

    @Override // com.oculus.common.follow.actions.SendFollowRequestAction, com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.FOLLOW_BACK;
    }

    public FollowBackAction(OculusUser oculusUser, @VRFollowRequestSource String str) {
        super(oculusUser, str);
    }

    public FollowBackAction(String str, @VRFollowRequestSource String str2) {
        super(str, str2);
    }
}
