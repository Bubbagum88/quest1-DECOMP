package com.oculus.panelapp.profile;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import androidx.databinding.ViewDataBinding;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.profile.databinding.ProfileTabletMainViewBinding;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.panels.AndroidPanelApp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ProfileTabletMainView extends BaseView {
    private static final String TAG = LoggingUtil.tag(ProfileTabletMainView.class);
    private ProfileTabletMainViewBinding mBinding;
    private ProfileTabletMainViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    public ProfileTabletMainView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        Log.d(TAG, "Constructing ProfileTabletMainView ");
    }

    @Initializer
    public void initialize(ProfilePanelApp profilePanelApp, ProfileTabletMainViewBinding profileTabletMainViewBinding) {
        super.initialize((AndroidPanelApp) profilePanelApp, (ViewDataBinding) profileTabletMainViewBinding);
        Log.d(TAG, "initialize ProfileTabletMainView");
        this.mBinding = profileTabletMainViewBinding;
        this.mViewModel = new ProfileTabletMainViewModel();
        this.mBinding.setViewModel(this.mViewModel);
        this.mBinding.profileView.initialize(profilePanelApp);
        this.mBinding.followView.initialize(profilePanelApp.getFollowTabletPanelController());
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(String str) {
        this.mViewModel.setProfileVisible((TabletDeepLinkingUriUtil.isProfileFollowTabletDeeplinkUri(str) && ProfileUtils.isFollowModelEnabled(getContext())) ? false : true);
        if (this.mViewModel.getProfileVisible()) {
            this.mBinding.profileView.lambda$onShow$11$AndroidSettingsView(str);
        } else {
            this.mBinding.followView.lambda$onShow$11$AndroidSettingsView(str);
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        ProfileTabletMainViewModel profileTabletMainViewModel = this.mViewModel;
        if (profileTabletMainViewModel != null) {
            profileTabletMainViewModel.destroy();
        }
    }
}
