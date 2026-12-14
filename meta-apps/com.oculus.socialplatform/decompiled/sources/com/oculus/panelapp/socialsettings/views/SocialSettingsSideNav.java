package com.oculus.panelapp.socialsettings.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.widget.FrameLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.navbar.NavBarType;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsSideNavBinding;
import com.oculus.panelapp.socialsettings.model.DeepLinkManager;
import kotlin.C2TX;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialSettingsSideNav extends FrameLayout {
    public final SocialSettingsSideNavBinding mBinding;
    public SocialSettingsTabletPanelApp mPanelApp;

    private SocialSettingsSideNavAdapter getAdapter(NavBarType navBarType) {
        boolean equals = NavBarType.COMMUNICATOR.equals(navBarType);
        SocialSettingsTabletPanelApp socialSettingsTabletPanelApp = this.mPanelApp;
        return equals ? new SocialSettingsSideNavAdapter(socialSettingsTabletPanelApp) : new SocialSettingsMessengerSideNavAdapter(socialSettingsTabletPanelApp);
    }

    public void destroy() {
        this.mPanelApp.mDeepLinkManager.removePanelViewTypeChangeListener(new SocialSettingsSideNav$$ExternalSyntheticLambda0(this));
        this.mBinding.recyclerView.setAdapter(null);
    }

    @Initializer
    public void initialize(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        this.mPanelApp = socialSettingsTabletPanelApp;
        DeepLinkManager deepLinkManager = socialSettingsTabletPanelApp.mDeepLinkManager;
        this.mBinding.setViewModel(new SocialSettingsSideNavViewModel(getContext(), deepLinkManager));
        updateAdapter(deepLinkManager.getPanelViewType());
        this.mBinding.messengerSubheader.setVisibility(0);
        deepLinkManager.addPanelViewTypeChangeListener(new SocialSettingsSideNav$$ExternalSyntheticLambda0(this));
    }

    public SocialSettingsSideNav(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mBinding = SocialSettingsSideNavBinding.inflate(LayoutInflater.from(context), this, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public C2TX updateAdapter(NavBarType navBarType) {
        this.mBinding.recyclerView.setAdapter(getAdapter(navBarType));
        return C2TX.A00;
    }
}
