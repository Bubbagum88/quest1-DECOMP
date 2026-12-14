package com.oculus.common.socialtablet.navbar;

import android.content.Context;
import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.BR;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialTabletSlimSideNavViewModel extends C3xn {
    public final Context mContext;
    public final boolean mIsPeopleHubButtonVisible;
    public SocialTabletType mTabletType;

    @Nullable
    @Bindable({"isPeopleHubButtonVisible"})
    public Drawable getBlendedPeopleButtonDrawable() {
        boolean z = this.mIsPeopleHubButtonVisible;
        Context context = this.mContext;
        int i = R.drawable.social_tablet_slim_side_nav_people_image;
        if (z) {
            i = R.drawable.social_tablet_slim_side_nav_contacts_image;
        }
        return context.getDrawable(i);
    }

    @Bindable
    public SocialTabletType getCurrentTabletType() {
        return this.mTabletType;
    }

    @Bindable({"currentTabletType"})
    public boolean getIsBlendedPeopleButtonSelected() {
        return AnonymousClass001.A1Z(this.mTabletType, SocialTabletType.BLENDED_PEOPLE);
    }

    @Bindable({"currentTabletType"})
    public boolean getIsPeopleHubButtonSelected() {
        return AnonymousClass001.A1Z(this.mTabletType, SocialTabletType.PEOPLE_HUB);
    }

    @Bindable
    public boolean getIsPeopleHubButtonVisible() {
        return this.mIsPeopleHubButtonVisible;
    }

    public void setCurrentTabletType(SocialTabletType socialTabletType) {
        this.mTabletType = socialTabletType;
        notifyPropertyChanged(BR.currentTabletType);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0019, code lost:
    
        if (new com.oculus.common.socialtablet.navbar.UserActivationPrefsManager().isUserActivated() == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public SocialTabletSlimSideNavViewModel(android.content.Context r3, com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp r4, com.oculus.common.socialtablet.util.SocialTabletType r5) {
        /*
            r2 = this;
            r2.<init>()
            r2.mContext = r3
            r2.mTabletType = r5
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.PEOPLE_UX_PEOPLE_HUB_V2
            boolean r0 = r4.getDeviceConfig(r0)
            if (r0 == 0) goto L1b
            com.oculus.common.socialtablet.navbar.UserActivationPrefsManager r0 = new com.oculus.common.socialtablet.navbar.UserActivationPrefsManager
            r0.<init>()
            boolean r1 = r0.isUserActivated()
            r0 = 1
            if (r1 != 0) goto L1c
        L1b:
            r0 = 0
        L1c:
            r2.mIsPeopleHubButtonVisible = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNavViewModel.<init>(android.content.Context, com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.common.socialtablet.util.SocialTabletType):void");
    }
}
