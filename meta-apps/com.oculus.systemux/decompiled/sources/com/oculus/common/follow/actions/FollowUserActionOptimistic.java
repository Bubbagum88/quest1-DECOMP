package com.oculus.common.follow.actions;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.models.OculusUserOptimisticUtility;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class FollowUserActionOptimistic extends FollowUserAction {
    protected abstract void updateUserListOnSuccess(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser);

    protected void performOptimisticUpdate(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        if (FriendToFollowerUtils.shouldPerformOptimisticUpdates(followTabletPanelController.getPanelApp().getContext())) {
            takeLoadersSnapshots(followTabletPanelController);
            OculusUserOptimisticUtility.setOptimisticFollowStatus(oculusUser, getType());
            updateUserListOnSuccess(followTabletPanelController, oculusUser);
        }
    }

    protected static void takeLoadersSnapshots(FollowTabletPanelController followTabletPanelController) {
        followTabletPanelController.acquireFollowingLoader().takeSnapshot();
        followTabletPanelController.acquireFollowersLoader().takeSnapshot();
        followTabletPanelController.acquireFollowRequestReceivedLoader().takeSnapshot();
    }

    protected static void restoreLoadersFromSnapshots(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        OculusUserOptimisticUtility.restoreOptimisticFollowStatus(oculusUser);
        followTabletPanelController.acquireFollowingLoader().restoreFromSnapshot();
        followTabletPanelController.acquireFollowersLoader().restoreFromSnapshot();
        followTabletPanelController.acquireFollowRequestReceivedLoader().restoreFromSnapshot();
    }
}
