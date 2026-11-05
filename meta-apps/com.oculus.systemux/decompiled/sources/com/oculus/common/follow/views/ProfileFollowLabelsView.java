package com.oculus.common.follow.views;

import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.databinding.ProfileFollowLabelsViewBinding;
import com.oculus.common.follow.models.FollowTopBarViewModel;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ProfileFollowLabelsView extends BaseView {
    private static final String TAG = LoggingUtil.tag(ProfileFollowLabelsView.class);

    @VisibleForTesting
    ProfileFollowLabelsViewBinding mBinding;
    private final Context mContext;
    private FollowTopBarViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    public ProfileFollowLabelsView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        Log.d(TAG, "Constructing ProfileFollowLabelsView");
        this.mContext = context;
        this.mBinding = ProfileFollowLabelsViewBinding.inflate(LayoutInflater.from(this.mContext), this, true);
    }

    @Initializer
    public void initialize(final FollowTabletPanelController followTabletPanelController) {
        super.initialize(followTabletPanelController.getPanelApp(), this.mBinding);
        Log.d(TAG, "Initializing ProfileFollowLabelsView");
        this.mViewModel = followTabletPanelController.accquireTopBarViewModel();
        this.mBinding.setViewModel(this.mViewModel);
        this.mViewModel.setIsSelf(followTabletPanelController.isSelf());
        final String strPath = SystemUXRoute.AUI_PROFILE.path();
        this.mBinding.followingButton.setEventHandler(followTabletPanelController);
        this.mBinding.followingButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.-$$Lambda$ProfileFollowLabelsView$szuUAI-jXX2g8vg0b9gT6tz5Wq4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$ProfileFollowLabelsView(followTabletPanelController, strPath, view);
            }
        });
        this.mBinding.followerButton.setEventHandler(followTabletPanelController);
        this.mBinding.followerButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.-$$Lambda$ProfileFollowLabelsView$cqrdZbXTvySNOSdeIRXuZZ7VIZw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$1$ProfileFollowLabelsView(followTabletPanelController, strPath, view);
            }
        });
    }

    public /* synthetic */ void lambda$initialize$0$ProfileFollowLabelsView(FollowTabletPanelController followTabletPanelController, String str, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_PROFILE_FOLLOWING_LABEL);
        followTabletPanelController.actionNavigate(str, getFollowUri(followTabletPanelController.getUserId(), FollowTabType.FOLLOWING));
    }

    public /* synthetic */ void lambda$initialize$1$ProfileFollowLabelsView(FollowTabletPanelController followTabletPanelController, String str, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_PROFILE_FOLLOWER_LABEL);
        followTabletPanelController.actionNavigate(str, getFollowUri(followTabletPanelController.getUserId(), FollowTabType.FOLLOWER));
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        Log.d(TAG, "Destroying ProfileFollowLabelsView");
        this.mBinding.followingButton.setEventHandler(null);
        this.mBinding.followingButton.setOnClickListener(null);
        this.mBinding.followerButton.setEventHandler(null);
        this.mBinding.followerButton.setOnClickListener(null);
    }

    private String getFollowUri(String str, FollowTabType followTabType) {
        return new Uri.Builder().encodedPath(TabletDeepLinkingUriUtil.AUI_PROFILE_FOLLOW_URI).appendPath(str).appendQueryParameter("tabType", followTabType.name()).build().toString();
    }
}
