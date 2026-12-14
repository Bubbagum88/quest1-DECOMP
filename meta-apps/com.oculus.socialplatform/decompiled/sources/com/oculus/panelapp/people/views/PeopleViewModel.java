package com.oculus.panelapp.people.views;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.util.AssistantTooltip;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletType;
import com.oculus.panelapp.people.cache.PeopleAdapterItemCache;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.PeopleListDataObserver;
import com.oculus.panelapp.people.fetchers.blended.BlendedFriendsFetcher;
import com.oculus.panelapp.people.util.QuickFollowBackExperimentUtil;
import com.oculus.panelapp.people.views.listitems.PeopleAdapterItemFactory;
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.function.BiConsumer;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(PeopleViewModel.class);

    @Nullable
    @VisibleForTesting
    public BroadcastReceiver mBroadcastReceiver;
    public final Context mContext;

    @Nullable
    public PeopleViewType mCurrentViewType;
    public final boolean mIsDiscoverPanelQe;
    public PeopleTabletPanelApp mPanelApp;
    public final PeopleAdapterItemCache mPeopleAdapterItemCache;
    public final PeopleAdapterItemFactory mPeopleAdapterItemFactory;

    @Nullable
    public PeopleListDataObserver mPeopleListDataObserver;
    public final ServiceProvider mProvider;
    public boolean mIsLoading = false;
    public Map<PeopleViewType, BaseFetcher> mActiveFetchers = C1Gf.A0S();

    /* renamed from: com.oculus.panelapp.people.views.PeopleViewModel$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$views$PeopleViewType;

        static {
            int[] iArr = new int[PeopleViewType.values().length];
            $SwitchMap$com$oculus$panelapp$people$views$PeopleViewType = iArr;
            try {
                iArr[PeopleViewType.FRIENDS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleViewType.FOLLOWING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PeopleViewType.FOLLOWERS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[PeopleViewType.SUGGESTIONS.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[PeopleViewType.REQUESTS.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    private void attachObserver(PeopleViewType peopleViewType) {
        if (!this.mActiveFetchers.containsKey(peopleViewType) || this.mPeopleListDataObserver == null) {
            return;
        }
        this.mActiveFetchers.get(peopleViewType).registerPeopleListObserver(this.mPeopleListDataObserver);
    }

    private boolean checkIfFetcherHasMore(BaseFetcher baseFetcher) {
        if (baseFetcher instanceof BlendedFriendsFetcher) {
            return ((BlendedFriendsFetcher) baseFetcher).hasMore();
        }
        return false;
    }

    private void checkToShowTooltip() {
        IntentFilter intentFilter = new IntentFilter(AssistantTooltip.ACTION_SHOW_TOOLTIP);
        BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.panelapp.people.views.PeopleViewModel.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                AssistantTooltip.prepareTooltip(intent);
            }
        };
        this.mBroadcastReceiver = broadcastReceiver;
        this.mContext.registerReceiver(broadcastReceiver, intentFilter);
        AssistantTooltip.sendActionToCheckShouldShowTooltip(this.mContext);
    }

    private void clearPeopleAdapterItemCacheForCurrentViewType() {
        PeopleViewType peopleViewType = this.mCurrentViewType;
        if (peopleViewType != null) {
            this.mPeopleAdapterItemCache.clearCacheForViewType(peopleViewType);
        }
    }

    private void detachObserver(PeopleViewType peopleViewType) {
        if (this.mPeopleListDataObserver == null || !this.mActiveFetchers.containsKey(peopleViewType)) {
            return;
        }
        this.mActiveFetchers.get(peopleViewType).removePeopleListObserver(this.mPeopleListDataObserver);
    }

    public void acquireFetcher() {
        PeopleViewType peopleViewType;
        BaseFetcher acquireFriendRequestFetcher;
        PeopleViewType peopleViewType2 = this.mCurrentViewType;
        if (peopleViewType2 != null) {
            switch (peopleViewType2.ordinal()) {
                case 1:
                    peopleViewType = PeopleViewType.FRIENDS;
                    acquireFriendRequestFetcher = this.mProvider.acquireFriendsFetcher();
                    break;
                case 2:
                    peopleViewType = PeopleViewType.FOLLOWING;
                    acquireFriendRequestFetcher = this.mProvider.acquireFollowingFetcher();
                    break;
                case 3:
                    peopleViewType = PeopleViewType.FOLLOWERS;
                    acquireFriendRequestFetcher = this.mProvider.acquireFollowersFetcher();
                    break;
                case 4:
                    peopleViewType = PeopleViewType.REQUESTS;
                    acquireFriendRequestFetcher = this.mProvider.acquireFriendRequestFetcher();
                    break;
                case 5:
                default:
                    return;
                case 6:
                    peopleViewType = PeopleViewType.SUGGESTIONS;
                    acquireFriendRequestFetcher = this.mProvider.acquirePYMKFetcher();
                    break;
            }
            setActiveFetcher(peopleViewType, acquireFriendRequestFetcher);
        }
    }

    @Nullable
    public BaseFetcher getCurrentFetcher() {
        return this.mActiveFetchers.get(this.mCurrentViewType);
    }

    @Nullable
    public PeopleViewType getCurrentViewType() {
        return this.mCurrentViewType;
    }

    public boolean getEnoughDataFetched() {
        Iterator A13 = C1Gc.A13(this.mActiveFetchers);
        while (A13.hasNext()) {
            if (!((BaseFetcher) A13.next()).getEnoughDataFetched()) {
                return false;
            }
        }
        return true;
    }

    public int getIsDiscoverPeoplePanelVisibility() {
        PeopleViewType peopleViewType;
        return (!this.mIsDiscoverPanelQe || this.mIsLoading || !((peopleViewType = this.mCurrentViewType) == PeopleViewType.FRIENDS || peopleViewType == PeopleViewType.FOLLOWING) || shouldShowNewUserView()) ? 8 : 0;
    }

    public boolean getIsErrored() {
        Iterator A13 = C1Gc.A13(this.mActiveFetchers);
        while (A13.hasNext()) {
            if (!((BaseFetcher) A13.next()).getIsErrored()) {
                return false;
            }
        }
        return !this.mActiveFetchers.isEmpty();
    }

    public float getNavBarMargin() {
        return this.mContext.getResources().getDimension(R.dimen.abc_floating_window_z);
    }

    public float getTopBarMargin() {
        return this.mContext.getResources().getDimension(R.dimen.abc_floating_window_z);
    }

    public boolean hasInternetConnection() {
        Iterator A13 = C1Gc.A13(this.mActiveFetchers);
        while (A13.hasNext()) {
            if (!((BaseFetcher) A13.next()).mHasInternetConnection) {
                return false;
            }
        }
        return !this.mActiveFetchers.isEmpty();
    }

    public boolean hasNoData() {
        Iterator A13 = C1Gc.A13(this.mActiveFetchers);
        while (A13.hasNext()) {
            if (!((BaseFetcher) A13.next()).hasNoData()) {
                return false;
            }
        }
        if (!QuickFollowBackExperimentUtil.INSTANCE.isQuickFollowBackFromRequestsEnabled(this.mContext)) {
            return true;
        }
        PeopleViewType peopleViewType = this.mCurrentViewType;
        PeopleViewType peopleViewType2 = PeopleViewType.REQUESTS;
        if (peopleViewType == peopleViewType2) {
            return this.mPeopleAdapterItemCache.getFromCache(peopleViewType2).isEmpty();
        }
        return true;
    }

    public boolean isCurrentViewType(PeopleViewType peopleViewType) {
        return AnonymousClass001.A1Z(this.mCurrentViewType, peopleViewType);
    }

    /* renamed from: lambda$getData$0$com-oculus-panelapp-people-views-PeopleViewModel, reason: not valid java name */
    public /* synthetic */ void m709xdcc956e5(List list, PeopleViewType peopleViewType, BaseFetcher baseFetcher) {
        List<PeopleAdapterItem> buildUserCardRow = this.mPeopleAdapterItemFactory.buildUserCardRow(baseFetcher.getData(), peopleViewType, checkIfFetcherHasMore(baseFetcher));
        if (QuickFollowBackExperimentUtil.INSTANCE.isQuickFollowBackFromRequestsEnabled(this.mContext)) {
            PeopleViewType peopleViewType2 = this.mCurrentViewType;
            PeopleViewType peopleViewType3 = PeopleViewType.REQUESTS;
            if (peopleViewType2 == peopleViewType3) {
                this.mPeopleAdapterItemCache.addToCache(peopleViewType3, buildUserCardRow);
                return;
            }
        }
        list.addAll(buildUserCardRow);
    }

    public void releaseActiveFetcher() {
        if (this.mCurrentViewType != null) {
            Iterator A0u = C1Gd.A0u(this.mActiveFetchers);
            while (A0u.hasNext()) {
                detachObserver((PeopleViewType) A0u.next());
            }
            switch (this.mCurrentViewType.ordinal()) {
                case 1:
                    this.mProvider.releaseFriendsFetcher();
                    break;
                case 2:
                    this.mProvider.releaseFollowingFetcher();
                    break;
                case 3:
                    this.mProvider.releaseFollowersFetcher();
                    break;
                case 4:
                    this.mProvider.releaseFriendRequestFetcher();
                    break;
                case 6:
                    this.mProvider.releasePYMKFetcher();
                    break;
            }
            this.mActiveFetchers.clear();
        }
    }

    public final void setActiveFetcher(PeopleViewType peopleViewType, BaseFetcher baseFetcher) {
        this.mActiveFetchers.put(peopleViewType, baseFetcher);
        attachObserver(peopleViewType);
    }

    public void setCurrentViewType(PeopleViewType peopleViewType) {
        if (AnonymousClass001.A1Z(this.mCurrentViewType, peopleViewType)) {
            return;
        }
        clearPeopleAdapterItemCacheForCurrentViewType();
        releaseActiveFetcher();
        this.mCurrentViewType = peopleViewType;
        acquireFetcher();
    }

    public void setLoading(boolean z) {
        this.mIsLoading = z;
    }

    public void setPeopleListDataObserver(PeopleListDataObserver peopleListDataObserver) {
        PeopleViewType peopleViewType = this.mCurrentViewType;
        if (peopleViewType != null) {
            detachObserver(peopleViewType);
        }
        this.mPeopleListDataObserver = peopleListDataObserver;
        PeopleViewType peopleViewType2 = this.mCurrentViewType;
        if (peopleViewType2 != null) {
            attachObserver(peopleViewType2);
        }
    }

    public boolean shouldShowAssistantPartyTooltip() {
        PeopleViewType peopleViewType = this.mCurrentViewType;
        if (peopleViewType == PeopleViewType.FRIENDS || peopleViewType == PeopleViewType.FOLLOWING) {
            if (AssistantTooltip.tipType != null && getDataSize() > 0) {
                return true;
            }
        } else if (peopleViewType != null) {
            peopleViewType.toString();
        }
        return false;
    }

    public boolean shouldShowNewUserView() {
        PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
        return peopleTabletPanelApp.getPeopleTabletType() == PeopleTabletType.BLENDED && peopleTabletPanelApp.getIsDiscoverPeoplePanelQe() && this.mPanelApp.userHasNoConnections();
    }

    public PeopleViewModel(Context context, PeopleTabletPanelApp peopleTabletPanelApp) {
        this.mContext = context;
        this.mProvider = peopleTabletPanelApp;
        this.mIsDiscoverPanelQe = peopleTabletPanelApp.getIsDiscoverPeoplePanelQe();
        this.mPeopleAdapterItemFactory = new PeopleAdapterItemFactory(context, peopleTabletPanelApp);
        this.mPanelApp = peopleTabletPanelApp;
        this.mPeopleAdapterItemCache = peopleTabletPanelApp.mPeopleAdapterItemCache;
        checkToShowTooltip();
    }

    public void destroy() {
        releaseActiveFetcher();
        this.mPeopleListDataObserver = null;
        BroadcastReceiver broadcastReceiver = this.mBroadcastReceiver;
        if (broadcastReceiver != null) {
            this.mContext.unregisterReceiver(broadcastReceiver);
            this.mBroadcastReceiver = null;
        }
    }

    public List<PeopleAdapterItem> getData() {
        final ArrayList A0m = AnonymousClass001.A0m();
        if (this.mCurrentViewType != null) {
            this.mActiveFetchers.forEach(new BiConsumer() { // from class: com.oculus.panelapp.people.views.PeopleViewModel$$ExternalSyntheticLambda0
                @Override // java.util.function.BiConsumer
                public final void accept(Object obj, Object obj2) {
                    PeopleViewModel.this.m709xdcc956e5(A0m, (PeopleViewType) obj, (BaseFetcher) obj2);
                }
            });
            if (QuickFollowBackExperimentUtil.INSTANCE.isQuickFollowBackFromRequestsEnabled(this.mContext)) {
                PeopleViewType peopleViewType = this.mCurrentViewType;
                PeopleViewType peopleViewType2 = PeopleViewType.REQUESTS;
                if (peopleViewType == peopleViewType2) {
                    A0m.addAll(this.mPeopleAdapterItemCache.getFromCache(peopleViewType2));
                }
            }
        }
        return A0m;
    }

    public int getDataSize() {
        if (getCurrentFetcher() == null) {
            return 0;
        }
        return getCurrentFetcher().getData().size();
    }
}
