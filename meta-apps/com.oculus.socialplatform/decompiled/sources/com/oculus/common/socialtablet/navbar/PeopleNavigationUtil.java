package com.oculus.common.socialtablet.navbar;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.util.SocialTabletType;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleNavigationUtil {
    public static final String PEOPLE_VIEW_TYPE_FOLLOWING = "FOLLOWING";
    public static final String PEOPLE_VIEW_TYPE_FRIENDS = "FRIENDS";
    public static final String PEOPLE_VIEW_TYPE_PARAM = "peopleViewType";

    public static String getDefaultSectionPeopleTablet(@Nullable SocialTabletPanelApp socialTabletPanelApp) {
        return (socialTabletPanelApp == null || !socialTabletPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_FRIENDS_SEPARATION)) ? "FRIENDS" : "FOLLOWING";
    }

    public static String getContactListDefaultNavigation(@Nullable SocialTabletPanelApp socialTabletPanelApp) {
        return C1Gc.A0s(C1Ge.A0C().appendPath(SocialTabletType.BLENDED_PEOPLE.name()).appendQueryParameter("peopleViewType", getDefaultSectionPeopleTablet(socialTabletPanelApp)));
    }
}
