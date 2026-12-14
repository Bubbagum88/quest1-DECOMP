package com.oculus.panelapp.people.views;

import android.content.Context;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.blended.RecentlyMetDataProvider;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0007\n\u0002\b\u0004\u0018\u0000 \u00102\u00020\u0001:\u0001\u0010B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\n\u001a\u00020\u000bH\u0016J\b\u0010\f\u001a\u00020\rH\u0016J\b\u0010\u000e\u001a\u00020\rH\u0016J\b\u0010\u000f\u001a\u00020\u000bH\u0016R\u0011\u0010\u0007\u001a\u00020\b8F¢\u0006\u0006\u001a\u0004\b\u0007\u0010\t¨\u0006\u0011"}, d2 = {"Lcom/oculus/panelapp/people/views/BlendedPeopleViewModel;", "Lcom/oculus/panelapp/people/views/PeopleViewModel;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Landroid/content/Context;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", "isRecentlyMetGroupsEnabled", "", "()Z", "acquireFetcher", "", "getNavBarMargin", "", "getTopBarMargin", "releaseActiveFetcher", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class BlendedPeopleViewModel extends PeopleViewModel {
    public static final String TAG = LoggingUtil.tag(BlendedPeopleViewModel.class);

    @Override // com.oculus.panelapp.people.views.PeopleViewModel
    public void acquireFetcher() {
        PeopleViewType peopleViewType = PeopleViewType.RECENTLY_MET;
        if (!AnonymousClass001.A1Z(this.mCurrentViewType, peopleViewType)) {
            super.acquireFetcher();
        } else {
            if (isRecentlyMetGroupsEnabled()) {
                return;
            }
            RecentlyMetDataProvider recentlyMetDataProvider = this.mProvider.getRecentlyMetDataProvider();
            setActiveFetcher(peopleViewType, recentlyMetDataProvider);
            recentlyMetDataProvider.fetch();
        }
    }

    @Override // com.oculus.panelapp.people.views.PeopleViewModel
    public float getNavBarMargin() {
        boolean z = DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_UPSELL_SEARCH_BAR);
        int i = R.dimen.abc_action_bar_elevation_material;
        if (z) {
            i = R.dimen.abc_floating_window_z;
        }
        return this.mContext.getResources().getDimension(i);
    }

    @Override // com.oculus.panelapp.people.views.PeopleViewModel
    public float getTopBarMargin() {
        return this.mContext.getResources().getDimension(R.dimen.abc_action_bar_elevation_material);
    }

    public final boolean isRecentlyMetGroupsEnabled() {
        return C1Gc.A1Z(DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_RECENTLY_PLAYED_GROUPS, this.mPanelApp);
    }

    @Override // com.oculus.panelapp.people.views.PeopleViewModel
    public void releaseActiveFetcher() {
        PeopleViewType peopleViewType = PeopleViewType.RECENTLY_MET;
        if (!AnonymousClass001.A1Z(this.mCurrentViewType, peopleViewType)) {
            super.releaseActiveFetcher();
        } else {
            if (isRecentlyMetGroupsEnabled()) {
                return;
            }
            BaseFetcher baseFetcher = this.mActiveFetchers.get(peopleViewType);
            if (baseFetcher != null) {
                baseFetcher.destroy();
            }
            this.mActiveFetchers.clear();
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BlendedPeopleViewModel(@NotNull Context context, @NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        super(context, peopleTabletPanelApp);
        C2PO.A0O(context, peopleTabletPanelApp);
    }
}
