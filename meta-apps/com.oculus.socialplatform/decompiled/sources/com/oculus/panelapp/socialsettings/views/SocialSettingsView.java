package com.oculus.panelapp.socialsettings.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.common.socialtablet.navbar.SocialTabletSideNav;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsBackButtonBinding;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsTabletMainBinding;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Ge;
import kotlin.C4hp;

/* loaded from: classes2.dex */
public class SocialSettingsView extends BaseView {
    public static final String TAG = LoggingUtil.tag(SocialSettingsView.class);

    @VisibleForTesting
    public SocialSettingsTabletMainBinding mBinding;
    public final Context mContext;

    @Nullable
    @VisibleForTesting
    public SocialTabletSideNav mSideNav;

    @Nullable
    @VisibleForTesting
    public SocialSettingsBackButtonBinding mSocialSettingsBackButtonBinding;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    private void initializeSideNav(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp, SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel, GraphQLExecutor graphQLExecutor) {
        SocialTabletSideNav socialTabletSideNav = new SocialTabletSideNav(this.mContext, null);
        this.mSideNav = socialTabletSideNav;
        socialTabletSideNav.initialize(socialSettingsTabletPanelApp, socialTabletBlendedPeopleSideNavViewModel);
        this.mSideNav.setId(R.id.social_tablet_settings_side_nav);
        addView(this.mSideNav, new ViewGroup.LayoutParams(C1Ge.A01(this.mContext, R.dimen.abc_list_item_height_material), 0));
        C4hp c4hp = new C4hp();
        c4hp.A0C(this);
        c4hp.A09(R.id.social_tablet_settings_side_nav, 3, 0, 3);
        c4hp.A09(R.id.social_tablet_settings_side_nav, 6, 0, 6);
        c4hp.A09(R.id.social_tablet_settings_side_nav, 4, 0, 4);
        c4hp.A0B(this);
    }

    public static /* synthetic */ void lambda$initializeSocialSettingsSideNavBackButton$0(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp, View view) {
        socialSettingsTabletPanelApp.logButtonClick(ClickEventButtonId.VR_GROUPS_SETTINGS_BACK_BUTTON, SurfaceType.SETTINGS_SIDE_NAV_HEADER);
        socialSettingsTabletPanelApp.onBackButtonClick();
        socialSettingsTabletPanelApp.actionNavigate(SystemUXRoute.AUI_PEOPLE_BLENDED, "");
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        SocialTabletSideNav socialTabletSideNav = this.mSideNav;
        if (socialTabletSideNav != null) {
            socialTabletSideNav.destroy();
        }
        this.mBinding.socialSettingsSideNav.destroy();
        SocialSettingsTabletMainBinding socialSettingsTabletMainBinding = this.mBinding;
        socialSettingsTabletMainBinding.socialSettingsActiveStatus.destroy();
        socialSettingsTabletMainBinding.socialSettingsFeatures.destroy();
        SocialSettingsTabletMainBinding socialSettingsTabletMainBinding2 = this.mBinding;
        socialSettingsTabletMainBinding2.socialSettingsNotifications.destroy();
        socialSettingsTabletMainBinding2.socialSettingsPrivacy.destroy();
        socialSettingsTabletMainBinding2.socialSettingsMessengerAccount.destroy();
    }

    public void initialize(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp, SocialSettingsTabletMainBinding socialSettingsTabletMainBinding, SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel, GraphQLExecutor graphQLExecutor) {
        this.mPanelApp = socialSettingsTabletPanelApp;
        markUsed();
        this.mBinding = socialSettingsTabletMainBinding;
        socialSettingsTabletMainBinding.socialSettingsSideNav.initialize(socialSettingsTabletPanelApp);
        socialSettingsTabletMainBinding.socialSettingsActiveStatus.initialize(socialSettingsTabletPanelApp);
        socialSettingsTabletMainBinding.socialSettingsFeatures.initialize(socialSettingsTabletPanelApp);
        socialSettingsTabletMainBinding.socialSettingsNotifications.initialize(socialSettingsTabletPanelApp);
        socialSettingsTabletMainBinding.socialSettingsPrivacy.initialize(socialSettingsTabletPanelApp);
        socialSettingsTabletMainBinding.socialSettingsMessengerAccount.initialize(socialSettingsTabletPanelApp);
        if (socialSettingsTabletPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VR_GROUPS_M1)) {
            initializeSocialSettingsSideNavBackButton(socialSettingsTabletPanelApp);
        } else {
            initializeSideNav(socialSettingsTabletPanelApp, socialTabletBlendedPeopleSideNavViewModel, graphQLExecutor);
        }
    }

    public void onGraphQLReady() {
        this.mBinding.socialSettingsActiveStatus.onGraphQLReady();
    }

    public SocialSettingsView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    private void initializeSocialSettingsSideNavBackButton(final SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        this.mSocialSettingsBackButtonBinding = SocialSettingsBackButtonBinding.inflate(LayoutInflater.from(getContext()), this, true);
        OCTextView oCTextView = (OCTextView) this.mBinding.socialSettingsSideNav.findViewById(R.id.settings_side_nav_header);
        if (oCTextView != null) {
            oCTextView.setGravity(17);
        }
        OCBackButton oCBackButton = this.mSocialSettingsBackButtonBinding.socialSettingsBackButton;
        oCBackButton.mEventHandler = socialSettingsTabletPanelApp;
        oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialSettingsView.lambda$initializeSocialSettingsSideNavBackButton$0(SocialSettingsTabletPanelApp.this, view);
            }
        };
    }
}
