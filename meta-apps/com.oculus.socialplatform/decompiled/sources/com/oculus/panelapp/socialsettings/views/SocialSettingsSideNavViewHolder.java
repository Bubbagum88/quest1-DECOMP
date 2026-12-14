package com.oculus.panelapp.socialsettings.views;

import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsSideNavItemBinding;
import kotlin.C1Gf;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialSettingsSideNavViewHolder extends C4Y1 {
    public SocialSettingsSideNavItemBinding mBinding;

    @VisibleForTesting
    public OCButton mNavButton;

    public SocialSettingsSideNavViewHolder(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp, SocialSettingsSideNavItemBinding socialSettingsSideNavItemBinding) {
        super(socialSettingsSideNavItemBinding.mRoot);
        OCButton oCButton = socialSettingsSideNavItemBinding.navButton;
        this.mNavButton = oCButton;
        this.mBinding = socialSettingsSideNavItemBinding;
        oCButton.mEventHandler = socialSettingsTabletPanelApp;
    }

    public void bind(SocialSettingsSideNavItem socialSettingsSideNavItem, boolean z) {
        this.mNavButton.setId(socialSettingsSideNavItem.getViewID());
        this.mNavButton.setSelected(z);
        this.mNavButton.setText(socialSettingsSideNavItem.getTitle(C1Gf.A07(this.mBinding.mRoot)));
        this.mNavButton.setTypeface(null, z ? 1 : 0);
    }

    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.mNavButton.mOnClickListener = onClickListener;
    }
}
