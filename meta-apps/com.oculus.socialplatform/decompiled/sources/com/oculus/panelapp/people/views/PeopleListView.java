package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.Log;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleListViewBinding;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.PeopleListDataObserver;
import com.oculus.panelapp.people.recentlymet.RecentlyMetViewModel;
import java.util.function.Consumer;
import kotlin.AnonymousClass001;
import kotlin.C3w7;
import kotlin.C3xZ;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleListView implements PeopleViewUpdateListener, PeopleListDataObserver {
    public static final String TAG = LoggingUtil.tag(PeopleListView.class);

    @Nullable
    @VisibleForTesting
    public BaseFetcher mActiveFetcher;

    @Nullable
    public Runnable mActiveFetcherReleaser;

    @Nullable
    @VisibleForTesting
    public PeopleListViewBinding mBinding;
    public final Context mContext;

    @Nullable
    public PeopleViewType mCurrentViewType;
    public final PeopleTabletPanelApp mPanelApp;

    @Nullable
    public PeopleAdapter mPeopleAdapter;

    @Nullable
    public PeopleListViewModel mViewModel;
    public final C3w7 mViewStubProxy;
    public final PeopleViewUpdateListener mViewUpdateListener;

    /* renamed from: com.oculus.panelapp.people.views.PeopleListView$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$views$PeopleViewType;

        static {
            int[] iArr = new int[PeopleViewType.values().length];
            $SwitchMap$com$oculus$panelapp$people$views$PeopleViewType = iArr;
            try {
                iArr[PeopleViewType.SUGGESTIONS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleViewType.REQUESTS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private void setUpActiveFetcher() {
        BaseFetcher baseFetcher = this.mActiveFetcher;
        if (baseFetcher != null) {
            baseFetcher.removePeopleListObserver(this);
            Runnable runnable = this.mActiveFetcherReleaser;
            if (runnable != null) {
                runnable.run();
            }
        }
        PeopleViewType peopleViewType = this.mCurrentViewType;
        if (peopleViewType != null) {
            switch (peopleViewType.ordinal()) {
                case 4:
                    this.mActiveFetcher = this.mPanelApp.acquireFriendRequestFetcher();
                    final PeopleTabletPanelApp peopleTabletPanelApp = this.mPanelApp;
                    this.mActiveFetcherReleaser = new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleListView$$ExternalSyntheticLambda1
                        @Override // java.lang.Runnable
                        public final void run() {
                            PeopleTabletPanelApp.this.releaseFriendRequestFetcher();
                        }
                    };
                    break;
                case 6:
                    this.mActiveFetcher = this.mPanelApp.acquirePYMKFetcher();
                    final PeopleTabletPanelApp peopleTabletPanelApp2 = this.mPanelApp;
                    this.mActiveFetcherReleaser = new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleListView$$ExternalSyntheticLambda2
                        @Override // java.lang.Runnable
                        public final void run() {
                            PeopleTabletPanelApp.this.releasePYMKFetcher();
                        }
                    };
                    break;
            }
            BaseFetcher baseFetcher2 = this.mActiveFetcher;
            if (baseFetcher2 != null) {
                baseFetcher2.registerPeopleListObserver(this);
            }
        }
    }

    public void destroy() {
        PeopleListViewBinding peopleListViewBinding = this.mBinding;
        if (peopleListViewBinding != null) {
            peopleListViewBinding.peopleListTopBar.destroy();
        }
        Runnable runnable = this.mActiveFetcherReleaser;
        if (runnable != null) {
            runnable.run();
            this.mActiveFetcherReleaser = null;
        }
        BaseFetcher baseFetcher = this.mActiveFetcher;
        if (baseFetcher != null) {
            baseFetcher.removePeopleListObserver(this);
            this.mActiveFetcher = null;
        }
        this.mPeopleAdapter = null;
        this.mViewModel = null;
    }

    /* renamed from: lambda$onPeopleListsUpdated$0$com-oculus-panelapp-people-views-PeopleListView, reason: not valid java name */
    public /* synthetic */ void m684xfa03e5b0() {
        PeopleViewType peopleViewType = this.mCurrentViewType;
        if (peopleViewType != null) {
            onUpdatePeopleViewType(peopleViewType);
        }
    }

    public void onHide() {
        PeopleListViewBinding peopleListViewBinding = this.mBinding;
        if (peopleListViewBinding == null || this.mViewStubProxy.A00 == null) {
            return;
        }
        peopleListViewBinding.peopleListView.setVisibility(8);
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleListDataObserver
    public void onPeopleListsUpdated() {
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleListView$$ExternalSyntheticLambda3
            @Override // java.lang.Runnable
            public final void run() {
                PeopleListView.this.m684xfa03e5b0();
            }
        });
    }

    public void onShow() {
        ViewStub viewStub = this.mViewStubProxy.A02;
        if (viewStub != null) {
            viewStub.inflate();
            return;
        }
        PeopleListViewBinding peopleListViewBinding = this.mBinding;
        if (peopleListViewBinding != null) {
            peopleListViewBinding.peopleListView.setVisibility(0);
        }
    }

    @Override // com.oculus.panelapp.people.views.PeopleViewUpdateListener
    public void onUpdatePeopleViewType(final PeopleViewType peopleViewType) {
        PeopleAdapter peopleAdapter;
        ImmutableList build;
        PeopleEmptyAdapterItemType emptyType;
        if (this.mBinding != null) {
            if (this.mCurrentViewType != peopleViewType || this.mActiveFetcher == null) {
                this.mCurrentViewType = peopleViewType;
                setUpActiveFetcher();
            }
            if (this.mActiveFetcher == null || this.mViewModel == null || this.mPeopleAdapter == null) {
                return;
            }
            this.mCurrentViewType = peopleViewType;
            this.mBinding.peopleListTopBar.onUpdatePeopleViewType(peopleViewType);
            BaseFetcher baseFetcher = this.mActiveFetcher;
            if (baseFetcher.mHasInternetConnection) {
                boolean z = !baseFetcher.getEnoughDataFetched();
                setLoadingState(z);
                if (z) {
                    return;
                }
                BaseFetcher baseFetcher2 = this.mActiveFetcher;
                if (baseFetcher2.getIsErrored()) {
                    this.mPeopleAdapter.setData(ImmutableList.A06(new PeopleEmptyAdapterItem(PeopleEmptyAdapterItemType.ERROR, this.mContext)));
                    this.mPanelApp.getLogger().logImpressionFailure(peopleViewType.getLoggingSurfaceType(), RecentlyMetViewModel.ERROR_MESSAGE);
                    return;
                } else {
                    if (!baseFetcher2.hasNoData()) {
                        final ImmutableList.Builder builder = new ImmutableList.Builder();
                        this.mActiveFetcher.getData().forEach(new Consumer() { // from class: com.oculus.panelapp.people.views.PeopleListView$$ExternalSyntheticLambda4
                            @Override // java.util.function.Consumer
                            public final void accept(Object obj) {
                                ImmutableList.Builder.this.add((ImmutableList.Builder) new PeopleUserAdapterItem((SocialUser) obj, peopleViewType));
                            }
                        });
                        peopleAdapter = this.mPeopleAdapter;
                        build = builder.build();
                        peopleAdapter.setData(build);
                    }
                    peopleAdapter = this.mPeopleAdapter;
                    emptyType = this.mPanelApp.getEmptyType(peopleViewType);
                }
            } else {
                this.mViewModel.setLoading(false);
                peopleAdapter = this.mPeopleAdapter;
                emptyType = PeopleEmptyAdapterItemType.NO_INTERNET;
            }
            build = ImmutableList.A06(new PeopleEmptyAdapterItem(emptyType, this.mContext));
            peopleAdapter.setData(build);
        }
    }

    @VisibleForTesting
    public boolean setLoadingState(boolean z) {
        PeopleListViewModel peopleListViewModel = this.mViewModel;
        if (peopleListViewModel != null) {
            peopleListViewModel.setLoading(z);
        }
        PeopleListViewBinding peopleListViewBinding = this.mBinding;
        if (peopleListViewBinding != null) {
            peopleListViewBinding.invalidateAll();
            this.mBinding.peopleList.setVisibility(z ? 8 : 0);
        }
        return z;
    }

    public PeopleListView(Context context, PeopleTabletPanelApp peopleTabletPanelApp, PeopleViewUpdateListener peopleViewUpdateListener, C3w7 c3w7) {
        this.mContext = context;
        this.mPanelApp = peopleTabletPanelApp;
        this.mViewUpdateListener = peopleViewUpdateListener;
        this.mViewStubProxy = c3w7;
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.people.views.PeopleListView$$ExternalSyntheticLambda0
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub, View view) {
                PeopleListView.this.initialize(viewStub, view);
            }
        });
    }

    @Initializer
    public void initialize(ViewStub viewStub, View view) {
        PeopleListViewBinding peopleListViewBinding = (PeopleListViewBinding) C3xZ.A01(view);
        this.mBinding = peopleListViewBinding;
        if (peopleListViewBinding == null) {
            Log.e(TAG, "Initialized before inflated");
            return;
        }
        peopleListViewBinding.peopleListTopBar.initialize(this.mPanelApp, this.mViewUpdateListener);
        PeopleAdapter peopleAdapter = new PeopleAdapter(this.mPanelApp);
        this.mPeopleAdapter = peopleAdapter;
        this.mBinding.peopleList.setAdapter(peopleAdapter);
        this.mPeopleAdapter.setData(AnonymousClass001.A0m());
        PeopleListViewModel peopleListViewModel = new PeopleListViewModel(this.mContext, this.mPanelApp.mIsControlBarEnabled);
        this.mViewModel = peopleListViewModel;
        peopleListViewModel.setLoading(false);
        this.mBinding.setViewModel(this.mViewModel);
    }
}
