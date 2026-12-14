package com.oculus.common.follow.views;

import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.databinding.ProfileFollowLabelsViewBinding;
import com.oculus.common.follow.models.FollowTopBarViewModel;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProfileFollowLabelsView extends BaseView {
    public static final String TAG = LoggingUtil.tag(ProfileFollowLabelsView.class);

    @VisibleForTesting
    public ProfileFollowLabelsViewBinding mBinding;
    public final Context mContext;
    public FollowTopBarViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    private String getFollowUri(String str, FollowTabType followTabType) {
        return new Uri.Builder().encodedPath("/follow").appendPath(str).appendQueryParameter("tabType", followTabType.name()).build().toString();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        ProfileFollowLabelsViewBinding profileFollowLabelsViewBinding = this.mBinding;
        OCButton oCButton = profileFollowLabelsViewBinding.followingButton;
        oCButton.setEventHandler(null);
        oCButton.setOnClickListener(null);
        OCButton oCButton2 = profileFollowLabelsViewBinding.followerButton;
        oCButton2.setEventHandler(null);
        oCButton2.setOnClickListener(null);
    }

    /* renamed from: lambda$initialize$0$com-oculus-common-follow-views-ProfileFollowLabelsView, reason: not valid java name */
    public /* synthetic */ void m84x7f07e318(FollowTabletPanelController followTabletPanelController, String str, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_PROFILE_FOLLOWING_LABEL);
        followTabletPanelController.actionNavigate(str, getFollowUri(followTabletPanelController.getUserId(), FollowTabType.FOLLOWING));
    }

    /* renamed from: lambda$initialize$1$com-oculus-common-follow-views-ProfileFollowLabelsView, reason: not valid java name */
    public /* synthetic */ void m85x803e35f7(FollowTabletPanelController followTabletPanelController, String str, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_PROFILE_FOLLOWER_LABEL);
        followTabletPanelController.actionNavigate(str, getFollowUri(followTabletPanelController.getUserId(), FollowTabType.FOLLOWER));
    }

    public ProfileFollowLabelsView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
        this.mBinding = ProfileFollowLabelsViewBinding.inflate(LayoutInflater.from(context), this, true);
    }

    @Initializer
    public void initialize(final FollowTabletPanelController followTabletPanelController) {
        super.initialize(followTabletPanelController.getPanelApp(), this.mBinding);
        FollowTopBarViewModel accquireTopBarViewModel = followTabletPanelController.accquireTopBarViewModel();
        this.mViewModel = accquireTopBarViewModel;
        this.mBinding.setViewModel(accquireTopBarViewModel);
        this.mViewModel.setIsSelf(followTabletPanelController.isSelf());
        final String path = SystemUXRoute.AUI_PROFILE.path();
        ProfileFollowLabelsViewBinding profileFollowLabelsViewBinding = this.mBinding;
        OCButton oCButton = profileFollowLabelsViewBinding.followingButton;
        oCButton.setEventHandler(followTabletPanelController);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.ProfileFollowLabelsView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ProfileFollowLabelsView.this.m84x7f07e318(followTabletPanelController, path, view);
            }
        });
        OCButton oCButton2 = profileFollowLabelsViewBinding.followerButton;
        oCButton2.setEventHandler(followTabletPanelController);
        oCButton2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.ProfileFollowLabelsView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ProfileFollowLabelsView.this.m85x803e35f7(followTabletPanelController, path, view);
            }
        });
    }
}
