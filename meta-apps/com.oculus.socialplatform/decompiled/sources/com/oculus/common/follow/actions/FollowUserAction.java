package com.oculus.common.follow.actions;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.tablet.logging.ClickEventButtonId;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class FollowUserAction {
    @Nullable
    public abstract ClickEventButtonId getClickEventButtonID();

    public abstract FollowUserActionType getType();

    public abstract void performAction(FollowTabletPanelController followTabletPanelController, @Nullable FollowUserActionCallback followUserActionCallback);

    public void execute(FollowTabletPanelController followTabletPanelController, @Nullable FollowUserActionCallback followUserActionCallback) {
        followTabletPanelController.logButtonClick(getClickEventButtonID());
        performAction(followTabletPanelController, followUserActionCallback);
    }

    public void executeInProfile(final FollowTabletPanelController followTabletPanelController, @Nullable final String str) {
        followTabletPanelController.logButtonClick(getClickEventButtonID());
        followTabletPanelController.logButtonClickEvent(getType().getFollowEvent(), str, Surface.PROFILE, followTabletPanelController.getCurrentTabType().getFollowSubsurface(), ClickEvent.CLICK);
        performAction(followTabletPanelController, new FollowUserActionCallback() { // from class: com.oculus.common.follow.actions.FollowUserAction.1
            @Override // com.oculus.common.follow.actions.FollowUserActionCallback
            public void onError(String str2) {
                FollowTabletPanelController followTabletPanelController2 = followTabletPanelController;
                followTabletPanelController2.logButtonClickEvent(FollowUserAction.this.getType().getFollowEvent(), str, Surface.PROFILE, followTabletPanelController2.getCurrentTabType().getFollowSubsurface(), ClickEvent.ERROR);
            }

            @Override // com.oculus.common.follow.actions.FollowUserActionCallback
            public void onSuccess() {
                FollowTabletPanelController followTabletPanelController2 = followTabletPanelController;
                followTabletPanelController2.logButtonClickEvent(FollowUserAction.this.getType().getFollowEvent(), str, Surface.PROFILE, followTabletPanelController2.getCurrentTabType().getFollowSubsurface(), ClickEvent.EVENT);
            }
        });
    }
}
