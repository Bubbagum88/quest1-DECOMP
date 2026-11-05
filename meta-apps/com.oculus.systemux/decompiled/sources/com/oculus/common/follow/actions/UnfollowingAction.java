package com.oculus.common.follow.actions;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.tablet.logging.ClickEventButtonId;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UnfollowingAction extends UnfollowAction {
    public UnfollowingAction(@Nullable String str, @Nullable String str2) {
        super(str, str2);
    }

    @Override // com.oculus.common.follow.actions.UnfollowAction, com.oculus.common.follow.actions.FollowUserAction
    public FollowUserActionType getType() {
        return FollowUserActionType.FOLLOWING_TO_UNFOLLOW;
    }

    @Override // com.oculus.common.follow.actions.UnfollowAction, com.oculus.common.follow.actions.FollowUserAction
    @Nullable
    public ClickEventButtonId getClickEventButtonID() {
        return getType().getClickEventButtonId();
    }
}
