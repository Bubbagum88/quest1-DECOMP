package com.oculus.panelapp.people.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletType;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleTabletMainViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(PeopleTabletMainViewModel.class);
    public final PeopleTabletPanelApp mPanelApp;
    public final PeopleTabletType mTabletType;

    public boolean getShowRequestsWithPeopleListView() {
        return this.mTabletType == PeopleTabletType.BLENDED && !DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), DeviceConfigSocialPlatformMC.VRCOMMS_BPT_SHOW_REQUESTS_TAB);
    }

    public PeopleTabletMainViewModel(PeopleTabletType peopleTabletType, PeopleTabletPanelApp peopleTabletPanelApp) {
        this.mTabletType = peopleTabletType;
        this.mPanelApp = peopleTabletPanelApp;
    }
}
