package com.oculus.panelapp.people.views;

import android.content.Context;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletType;
import com.oculus.panelapp.people.VisibilityDelegate;
import com.oculus.panelapp.people.party.PartyCallManager;
import com.oculus.panelapp.people.views.PeopleTabletTopBar;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleTabletTopBarViewModel extends C3xn implements MemoryGating.MemoryPressureGateListener {
    public static final String TAG = LoggingUtil.tag(PeopleTabletTopBarViewModel.class);
    public final VisibilityDelegate mConnectionsIconVisibility;
    public final VisibilityDelegate mConnectionsTextButtonVisibility;
    public final Context mContext;
    public final VisibilityDelegate mFollowListButtonVisibility;
    public final boolean mIsFollowEnabled;
    public final PeopleTabletPanelApp mPanelApp;
    public final PartyCallManager mPartyCallManager;
    public final PeopleTabletTopBar.SearchState mSearchState;
    public final VisibilityDelegate mSettingsButtonVisibility;
    public final VisibilityDelegate mStartPartyButtonVisibility;
    public final String mTitleText;
    public final VisibilityDelegate mUpsellSearchQdsVisibility;
    public final VisibilityDelegate mUpsellSearchVisibility;
    public final VisibilityDelegate mSearchTitleVisibility = new VisibilityDelegate(this, BR.searchTitleVisibility);
    public final VisibilityDelegate mSearchIconVisibility = new VisibilityDelegate(this, BR.searchIconVisibility);
    public final VisibilityDelegate mSearchTextButtonVisibility = new VisibilityDelegate(this, BR.searchTextButtonVisibility);

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0034, code lost:
    
        if (r5.mSearchState != com.oculus.panelapp.people.views.PeopleTabletTopBar.SearchState.DEFAULT) goto L11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0045, code lost:
    
        if (r5.mSearchState != com.oculus.panelapp.people.views.PeopleTabletTopBar.SearchState.DEFAULT) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void updateUi(boolean r6) {
        /*
            r5 = this;
            r4 = 0
            if (r6 == 0) goto L27
            com.oculus.panelapp.people.VisibilityDelegate r0 = r5.mSearchTitleVisibility
            r0.setVisibility(r4)
            com.oculus.panelapp.people.VisibilityDelegate r0 = r5.mSearchIconVisibility
            r0.setVisibility(r4)
            com.oculus.panelapp.people.VisibilityDelegate r0 = r5.mSearchTextButtonVisibility
            r0.setVisibility(r4)
            com.oculus.panelapp.people.VisibilityDelegate r0 = r5.mUpsellSearchVisibility
            r0.setVisibility(r4)
            com.oculus.panelapp.people.VisibilityDelegate r0 = r5.mUpsellSearchQdsVisibility
            r0.setVisibility(r4)
            com.oculus.panelapp.people.VisibilityDelegate r0 = r5.mConnectionsIconVisibility
            r0.setVisibility(r4)
            com.oculus.panelapp.people.VisibilityDelegate r0 = r5.mConnectionsTextButtonVisibility
        L23:
            r0.setVisibility(r4)
            return
        L27:
            com.oculus.panelapp.people.VisibilityDelegate r3 = r5.mSearchIconVisibility
            boolean r0 = r5.mIsFollowEnabled
            r0 = r0 ^ 1
            if (r0 == 0) goto L36
            com.oculus.panelapp.people.views.PeopleTabletTopBar$SearchState r2 = r5.mSearchState
            com.oculus.panelapp.people.views.PeopleTabletTopBar$SearchState r1 = com.oculus.panelapp.people.views.PeopleTabletTopBar.SearchState.DEFAULT
            r0 = 1
            if (r2 == r1) goto L37
        L36:
            r0 = 0
        L37:
            r3.setVisibility(r0)
            com.oculus.panelapp.people.VisibilityDelegate r3 = r5.mSearchTextButtonVisibility
            boolean r0 = r5.mIsFollowEnabled
            if (r0 == 0) goto L47
            com.oculus.panelapp.people.views.PeopleTabletTopBar$SearchState r2 = r5.mSearchState
            com.oculus.panelapp.people.views.PeopleTabletTopBar$SearchState r1 = com.oculus.panelapp.people.views.PeopleTabletTopBar.SearchState.DEFAULT
            r0 = 1
            if (r2 == r1) goto L48
        L47:
            r0 = 0
        L48:
            r3.setVisibility(r0)
            com.oculus.panelapp.people.VisibilityDelegate r2 = r5.mUpsellSearchVisibility
            com.oculus.panelapp.people.views.PeopleTabletTopBar$SearchState r1 = r5.mSearchState
            com.oculus.panelapp.people.views.PeopleTabletTopBar$SearchState r0 = com.oculus.panelapp.people.views.PeopleTabletTopBar.SearchState.UPSELL
            boolean r0 = kotlin.AnonymousClass001.A1Z(r1, r0)
            r2.setVisibility(r0)
            com.oculus.panelapp.people.VisibilityDelegate r2 = r5.mUpsellSearchQdsVisibility
            com.oculus.panelapp.people.views.PeopleTabletTopBar$SearchState r1 = r5.mSearchState
            com.oculus.panelapp.people.views.PeopleTabletTopBar$SearchState r0 = com.oculus.panelapp.people.views.PeopleTabletTopBar.SearchState.UPSELL_QDS
            if (r1 != r0) goto L61
            r4 = 1
        L61:
            r2.setVisibility(r4)
            com.oculus.panelapp.people.VisibilityDelegate r1 = r5.mSearchTitleVisibility
            boolean r0 = r5.isPeopleHubEnabled()
            r0 = r0 ^ 1
            r1.setVisibility(r0)
            com.oculus.panelapp.people.VisibilityDelegate r1 = r5.mStartPartyButtonVisibility
            boolean r0 = r5.isPeopleHubEnabled()
            r1.setVisibility(r0)
            com.oculus.panelapp.people.VisibilityDelegate r1 = r5.mConnectionsIconVisibility
            boolean r0 = r5.shouldHideConnectionsIcon()
            r0 = r0 ^ 1
            r1.setVisibility(r0)
            com.oculus.panelapp.people.VisibilityDelegate r0 = r5.mConnectionsTextButtonVisibility
            boolean r4 = r5.isConnectionsTextButtonEnabled()
            goto L23
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.PeopleTabletTopBarViewModel.updateUi(boolean):void");
    }

    /* renamed from: com.oculus.panelapp.people.views.PeopleTabletTopBarViewModel$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$PeopleTabletType;

        static {
            int[] iArr = new int[PeopleTabletType.values().length];
            $SwitchMap$com$oculus$panelapp$people$PeopleTabletType = iArr;
            try {
                iArr[PeopleTabletType.BLENDED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    private boolean isConnectionsTextButtonEnabled() {
        return this.mIsFollowEnabled && !isPeopleHubEnabled();
    }

    private boolean isSearchIconButtonEnabled() {
        return !this.mIsFollowEnabled;
    }

    private boolean isSearchTextButtonEnabled() {
        return this.mIsFollowEnabled;
    }

    public void destroy() {
        this.mPanelApp.getMemoryGating().removeListener(this);
    }

    @Bindable
    public int getConnectionsIconVisibility() {
        return this.mConnectionsIconVisibility.visibility;
    }

    @Bindable
    public int getConnectionsTextButtonVisibility() {
        return this.mConnectionsTextButtonVisibility.visibility;
    }

    @Bindable
    public int getFollowListButtonVisibility() {
        return this.mFollowListButtonVisibility.visibility;
    }

    @Bindable
    public int getSearchIconVisibility() {
        return this.mSearchIconVisibility.visibility;
    }

    public PeopleTabletTopBar.SearchState getSearchState() {
        return this.mSearchState;
    }

    @Bindable
    public int getSearchTextButtonVisibility() {
        return this.mSearchTextButtonVisibility.visibility;
    }

    @Bindable
    public int getSearchTitleVisibility() {
        return this.mSearchTitleVisibility.visibility;
    }

    @Bindable
    public int getSettingsButtonVisibility() {
        return this.mSettingsButtonVisibility.visibility;
    }

    @Bindable
    public int getStartPartyButtonVisibility() {
        return this.mStartPartyButtonVisibility.visibility;
    }

    @Bindable
    public String getTitleText() {
        return this.mTitleText;
    }

    @Bindable
    public int getUpsellSearchQdsVisibility() {
        return this.mUpsellSearchQdsVisibility.visibility;
    }

    @Bindable
    public int getUpsellSearchVisibility() {
        return this.mUpsellSearchVisibility.visibility;
    }

    public boolean isPeopleHubEnabled() {
        return DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.PEOPLE_UX_PEOPLE_HUB_V2);
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        if (this.mPanelApp.getPeopleTabletType() == PeopleTabletType.BLENDED) {
            updateUi(z);
        }
    }

    public boolean shouldHideConnectionsIcon() {
        return this.mIsFollowEnabled || isPeopleHubEnabled();
    }

    public boolean shouldHideRequestsInDropdown() {
        return DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.VRCOMMS_BPT_SHOW_REQUESTS_TAB);
    }

    public void startParty(String str) {
        this.mPartyCallManager.createParty(str);
    }

    public PeopleTabletTopBarViewModel(PeopleTabletPanelApp peopleTabletPanelApp, Context context, PartyCallManager partyCallManager) {
        VisibilityDelegate visibilityDelegate = new VisibilityDelegate(this, BR.settingsButtonVisibility);
        this.mSettingsButtonVisibility = visibilityDelegate;
        this.mUpsellSearchVisibility = new VisibilityDelegate(this, BR.upsellSearchVisibility);
        this.mUpsellSearchQdsVisibility = new VisibilityDelegate(this, BR.upsellSearchQdsVisibility);
        this.mConnectionsIconVisibility = new VisibilityDelegate(this, BR.connectionsIconVisibility);
        this.mConnectionsTextButtonVisibility = new VisibilityDelegate(this, BR.connectionsTextButtonVisibility);
        VisibilityDelegate visibilityDelegate2 = new VisibilityDelegate(this, BR.followListButtonVisibility);
        this.mFollowListButtonVisibility = visibilityDelegate2;
        this.mStartPartyButtonVisibility = new VisibilityDelegate(this, BR.startPartyButtonVisibility);
        this.mPanelApp = peopleTabletPanelApp;
        this.mContext = context;
        this.mPartyCallManager = partyCallManager;
        boolean isFollowModelEnabled = FriendToFollowerUtils.isFollowModelEnabled(context);
        this.mIsFollowEnabled = isFollowModelEnabled;
        this.mSearchState = C1Gc.A1Z(DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_UPSELL_SEARCH_BAR, peopleTabletPanelApp) ? peopleTabletPanelApp.mIsQdsEnabled ? PeopleTabletTopBar.SearchState.UPSELL_QDS : PeopleTabletTopBar.SearchState.UPSELL : PeopleTabletTopBar.SearchState.DEFAULT;
        this.mTitleText = context.getResources().getString(R.string.tablet_title_blended_people);
        updateUi(false);
        if (C1Gc.A1Z(DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_FRIENDS_SEPARATION, peopleTabletPanelApp)) {
            visibilityDelegate2.setVisibility(false);
        } else {
            visibilityDelegate2.setVisibility(isFollowModelEnabled);
        }
        visibilityDelegate.setVisibility(C1Gc.A1Z(DeviceConfigSocialPlatformMC.VR_GROUPS_M1, peopleTabletPanelApp));
        peopleTabletPanelApp.getMemoryGating().addListener(this);
    }

    @Bindable
    public String getSearchBarHint() {
        boolean isPeopleHubEnabled = isPeopleHubEnabled();
        Context context = this.mContext;
        int i = R.string.social_tablet_search_bar_hint;
        if (isPeopleHubEnabled) {
            i = R.string.social_tablet_search_bar_hint_for_people_hub_2;
        }
        return context.getString(i);
    }
}
