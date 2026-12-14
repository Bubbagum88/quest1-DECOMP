package com.oculus.common.follow.actions;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.models.OculusUserOptimisticUtility;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class FollowUserActionOptimistic extends FollowUserAction {
    public abstract void updateUserListOnSuccess(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser);

    public static void restoreLoadersFromSnapshots(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        OculusUserOptimisticUtility.restoreOptimisticFollowStatus(oculusUser);
        followTabletPanelController.acquireFollowingLoader().restoreFromSnapshot();
        followTabletPanelController.acquireFollowersLoader().restoreFromSnapshot();
        followTabletPanelController.acquireFollowRequestReceivedLoader().restoreFromSnapshot();
    }

    public static void takeLoadersSnapshots(FollowTabletPanelController followTabletPanelController) {
        followTabletPanelController.acquireFollowingLoader().takeSnapshot();
        followTabletPanelController.acquireFollowersLoader().takeSnapshot();
        followTabletPanelController.acquireFollowRequestReceivedLoader().takeSnapshot();
    }

    public void performOptimisticUpdate(FollowTabletPanelController followTabletPanelController, @Nullable OculusUser oculusUser) {
        if (DeviceConfigHelper.getBoolean(followTabletPanelController.getPanelApp().getContext(), SystemUXDeviceConfig.VR_FOLLOWER_PERFORM_OPTIMISTIC_UPDATES)) {
            takeLoadersSnapshots(followTabletPanelController);
            OculusUserOptimisticUtility.setOptimisticFollowStatus(oculusUser, getType());
            updateUserListOnSuccess(followTabletPanelController, oculusUser);
        }
    }
}
