package com.oculus.common.follow.views;

import android.content.Context;
import android.os.Parcelable;
import android.text.Editable;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import androidx.annotation.VisibleForTesting;
import androidx.lifecycle.Observer;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.databinding.FollowMainViewBinding;
import com.oculus.common.follow.fetchers.BaseLoader;
import com.oculus.common.follow.fetchers.OCFollowPartyLoader;
import com.oculus.common.follow.fetchers.SearchableLoader;
import com.oculus.common.follow.models.FollowMainViewModel;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.funnellogger.RecyclerViewFunnelLogManager;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.follower.fragments.OculusParty;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.tablet.view.BaseView;
import java.util.List;
import java.util.function.Consumer;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowMainView extends BaseView implements FollowTabChangeListener {
    private static final String TAG = LoggingUtil.tag(FollowMainView.class);

    @Nullable
    @VisibleForTesting
    BaseLoader mActiveLoader;

    @VisibleForTesting
    FollowMainViewBinding mBinding;
    private final Context mContext;
    private FollowTabletPanelController mController;

    @Nullable
    private FollowTabType mCurrentTabType;
    private String mCurrentUserId;

    @Nullable
    @VisibleForTesting
    FollowAdapter mFollowAdapter;
    private FollowMainViewModel mFollowMainViewModel;

    @Nullable
    private OCFollowPartyLoader mFollowPartyLoader;

    @VisibleForTesting
    RecyclerViewFunnelLogManager mImpressionManager;

    @Nullable
    @VisibleForTesting
    RecyclerView.OnScrollListener mRecyclerViewScrollListener;

    @Nullable
    private Parcelable mRecyclerViewState;

    @Nullable
    @VisibleForTesting
    TextWatcher mTextWatcher;

    public FollowMainView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mCurrentUserId = "";
        Log.d(TAG, "Constructing FollowMainView");
        this.mContext = context;
        this.mBinding = FollowMainViewBinding.inflate(LayoutInflater.from(this.mContext), this, true);
    }

    @Initializer
    public void initialize(FollowTabletPanelController followTabletPanelController) {
        super.initialize(followTabletPanelController.getPanelApp(), this.mBinding);
        Log.d(TAG, "Initializing FollowMainView ");
        this.mController = followTabletPanelController;
        this.mBinding.topBar.initialize(followTabletPanelController, this);
        if (FriendToFollowerUtils.isFollowSearchEnabled(this.mContext)) {
            initializeSearchBar(new Consumer() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowMainView$bIE9DGIYY5vJrswVI17xRnPcaJQ
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    this.f$0.searchText((String) obj);
                }
            });
        }
        this.mFollowMainViewModel = followTabletPanelController.acquireMainViewModel();
        this.mBinding.setViewModel(this.mFollowMainViewModel);
        this.mFollowAdapter = new FollowAdapter(followTabletPanelController);
        this.mFollowPartyLoader = this.mController.acquireFollowPartyLoader();
        this.mFollowPartyLoader.getOculusPartyLiveData().observe(this.mController.getPanelApp(), new Observer() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowMainView$QhOmy9ViNnBnoFxbB56NdQXUzdI
            @Override // androidx.lifecycle.Observer
            public final void onChanged(Object obj) {
                this.f$0.lambda$initialize$0$FollowMainView((OculusParty) obj);
            }
        });
        this.mImpressionManager = new RecyclerViewFunnelLogManager(this.mFollowAdapter, this.mController.getFollowFunnelLogServerLogger(), this.mBinding.followList);
        addRecyclerViewScrollListener();
    }

    public /* synthetic */ void lambda$initialize$0$FollowMainView(OculusParty oculusParty) {
        FollowAdapter followAdapter = this.mFollowAdapter;
        if (followAdapter != null) {
            followAdapter.notifyDataSetChanged();
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        removeRecyclerViewScrollListener();
        this.mRecyclerViewScrollListener = null;
        RecyclerViewFunnelLogManager recyclerViewFunnelLogManager = this.mImpressionManager;
        if (recyclerViewFunnelLogManager != null) {
            recyclerViewFunnelLogManager.destroy();
        }
        this.mBinding.searchBar.destroy();
        if (this.mActiveLoader != null) {
            this.mController.getPanelApp().removePanelFrameCallback(this.mActiveLoader);
        }
        Log.d(TAG, "Destroying FollowMainView");
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(String str) {
        this.mController.parseDeeplink(str);
        this.mRecyclerViewState = null;
        refresh(this.mController.getCurrentTabType());
        maybeRefreshParty();
        this.mCurrentTabType = this.mController.getCurrentTabType();
        this.mController.logPanelImpressionEvent(Surface.PROFILE, this.mController.getCurrentTabType().getFollowSubsurface());
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        Log.d(TAG, "Hiding FollowMainView");
    }

    @Override // com.oculus.common.follow.views.FollowTabChangeListener
    public void tabChanged(FollowTabType followTabType) {
        this.mController.setCurrentTabType(followTabType);
        this.mRecyclerViewState = null;
        refresh(followTabType);
        maybeRefreshParty();
        this.mCurrentTabType = followTabType;
        if (FriendToFollowerUtils.isFollowSearchEnabled(this.mContext)) {
            updateSearchBar(followTabType);
        }
        this.mController.logPanelImpressionEvent(Surface.PROFILE, this.mController.getCurrentTabType().getFollowSubsurface());
    }

    @VisibleForTesting
    void maybeRefreshParty() {
        OCFollowPartyLoader oCFollowPartyLoader = this.mFollowPartyLoader;
        if (oCFollowPartyLoader != null) {
            oCFollowPartyLoader.fetchPartyInfo();
        }
    }

    private void refresh(FollowTabType followTabType) {
        updateActiveLoader(followTabType);
        maybeUpdateView(followTabType);
    }

    @VisibleForTesting
    void maybeUpdateView(FollowTabType followTabType) {
        String userId = this.mController.getUserId();
        if (this.mActiveLoader != null) {
            if (this.mCurrentTabType == followTabType && this.mCurrentUserId.equals(userId) && this.mActiveLoader.getUsersLiveData().getValue() != null) {
                return;
            }
            this.mCurrentUserId = userId;
            this.mFollowMainViewModel.setLoading(true);
            if (this.mActiveLoader.getUsersLiveData().getValue() == null) {
                Log.d(TAG, "fetching list");
                if (FriendToFollowerUtils.isFollowSearchEnabled(this.mContext)) {
                    resetSearchBar();
                }
                this.mActiveLoader.fetch(true);
                return;
            }
            changeUserList(followTabType, this.mActiveLoader.getUsersLiveData().getValue());
        }
    }

    @VisibleForTesting
    void updateActiveLoader(FollowTabType followTabType) {
        detachObserver(this.mActiveLoader);
        if (this.mActiveLoader != null) {
            this.mController.getPanelApp().removePanelFrameCallback(this.mActiveLoader);
        }
        int i = AnonymousClass3.$SwitchMap$com$oculus$common$follow$views$FollowTabType[followTabType.ordinal()];
        if (i == 1) {
            this.mActiveLoader = this.mController.acquireFollowersLoader();
        } else if (i == 2) {
            this.mActiveLoader = this.mController.acquireFollowingLoader();
        } else if (i == 3) {
            this.mActiveLoader = this.mController.acquireFollowRequestReceivedLoader();
        }
        this.mController.setActiveLoader(this.mActiveLoader);
        attachObserver(this.mActiveLoader, followTabType);
        if (this.mActiveLoader != null) {
            this.mController.getPanelApp().addPanelFrameCallback(this.mActiveLoader);
        }
    }

    /* renamed from: com.oculus.common.follow.views.FollowMainView$3, reason: invalid class name */
    static /* synthetic */ class AnonymousClass3 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$follow$views$FollowTabType = new int[FollowTabType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$follow$views$FollowTabType[FollowTabType.FOLLOWER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$views$FollowTabType[FollowTabType.FOLLOWING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$views$FollowTabType[FollowTabType.REQUEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @VisibleForTesting
    void attachObserver(@Nullable BaseLoader baseLoader, final FollowTabType followTabType) {
        if (baseLoader != null) {
            baseLoader.getUsersLiveData().observe(this.mController.getPanelApp(), new Observer() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowMainView$ORbcYkOvuc8bCHgt0f5O7ZpWA4U
                @Override // androidx.lifecycle.Observer
                public final void onChanged(Object obj) {
                    this.f$0.lambda$attachObserver$1$FollowMainView(followTabType, (List) obj);
                }
            });
        }
    }

    public /* synthetic */ void lambda$attachObserver$1$FollowMainView(FollowTabType followTabType, List list) {
        Parcelable parcelable;
        changeUserList(followTabType, list);
        LinearLayoutManager linearLayoutManager = (LinearLayoutManager) this.mBinding.followList.getLayoutManager();
        if (linearLayoutManager != null && (parcelable = this.mRecyclerViewState) != null) {
            linearLayoutManager.onRestoreInstanceState(parcelable);
        }
        this.mController.accquireFollowProfileDataLoader().refetch();
    }

    private void detachObserver(@Nullable BaseLoader baseLoader) {
        if (baseLoader != null) {
            baseLoader.getUsersLiveData().removeObservers(this.mController.getPanelApp());
        }
    }

    @VisibleForTesting
    void addRecyclerViewScrollListener() {
        this.mRecyclerViewScrollListener = new RecyclerView.OnScrollListener() { // from class: com.oculus.common.follow.views.FollowMainView.1
            @Override // androidx.recyclerview.widget.RecyclerView.OnScrollListener
            public void onScrolled(RecyclerView recyclerView, int i, int i2) {
                List<OculusUser> value;
                LinearLayoutManager linearLayoutManager;
                super.onScrolled(recyclerView, i, i2);
                if (FollowMainView.this.mActiveLoader == null || (value = FollowMainView.this.mActiveLoader.getUsersLiveData().getValue()) == null || value.isEmpty() || (linearLayoutManager = (LinearLayoutManager) recyclerView.getLayoutManager()) == null) {
                    return;
                }
                FollowMainView.this.mRecyclerViewState = linearLayoutManager.onSaveInstanceState();
                if (linearLayoutManager.findLastCompletelyVisibleItemPosition() == value.size() - 1 && FollowMainView.this.mActiveLoader.hasMore()) {
                    FollowMainView.this.mActiveLoader.fetch(true);
                }
            }
        };
        this.mBinding.followList.addOnScrollListener(this.mRecyclerViewScrollListener);
    }

    @VisibleForTesting
    void removeRecyclerViewScrollListener() {
        if (this.mRecyclerViewScrollListener != null) {
            this.mBinding.followList.removeOnScrollListener(this.mRecyclerViewScrollListener);
        }
        this.mRecyclerViewState = null;
    }

    @VisibleForTesting
    void changeUserList(FollowTabType followTabType, @Nullable List<OculusUser> list) {
        Log.d(TAG, "changing list");
        if (list == null) {
            changeToErrorState();
        } else {
            if (list.isEmpty()) {
                changeToEmptyList(followTabType);
                return;
            }
            final ImmutableList.Builder builder = new ImmutableList.Builder();
            list.forEach(new Consumer() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowMainView$q8ffFypEiZsAaqivkeGol89pz9Y
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    builder.add((ImmutableList.Builder) new FollowUserAdapterItem((OculusUser) obj));
                }
            });
            setNewAdapterData(builder.build());
        }
    }

    @VisibleForTesting
    void changeToEmptyList(FollowTabType followTabType) {
        FollowEmptyAdapterItemType followUserEmptyAdapterItemType;
        ImmutableList.Builder builder = new ImmutableList.Builder();
        if (this.mController.getUserId().equals(this.mController.getViewerID())) {
            followUserEmptyAdapterItemType = followTabType.getFollowViewerEmptyAdapterItemType();
        } else {
            followUserEmptyAdapterItemType = followTabType.getFollowUserEmptyAdapterItemType();
        }
        if (followUserEmptyAdapterItemType == null) {
            return;
        }
        builder.add((ImmutableList.Builder) new FollowEmptyAdapterItem(followUserEmptyAdapterItemType, this.mContext, this.mController.getUserId()));
        setNewAdapterData(builder.build());
    }

    @VisibleForTesting
    void changeToErrorState() {
        ImmutableList.Builder builder = new ImmutableList.Builder();
        builder.add((ImmutableList.Builder) new FollowEmptyAdapterItem(FollowEmptyAdapterItemType.ERROR_FETCHING_FOLLOW_LIST, this.mContext, this.mController.getUserId()));
        setNewAdapterData(builder.build());
    }

    @VisibleForTesting
    void setNewAdapterData(ImmutableList<FollowAdapterItem> immutableList) {
        FollowAdapter followAdapter = this.mFollowAdapter;
        if (followAdapter == null) {
            return;
        }
        followAdapter.setData(immutableList);
        this.mBinding.followList.setAdapter(this.mFollowAdapter);
        this.mFollowMainViewModel.setLoading(false);
    }

    private void updateSearchBar(FollowTabType followTabType) {
        BaseLoader baseLoader;
        if (followTabType != FollowTabType.REQUEST) {
            this.mBinding.searchBar.setVisibility(0);
            if (!isActiveLoaderSearchable() || (baseLoader = this.mActiveLoader) == null) {
                return;
            }
            this.mBinding.searchBar.setText(((SearchableLoader) baseLoader).getSearchString());
            return;
        }
        this.mBinding.searchBar.setVisibility(8);
    }

    private void initializeSearchBar(final Consumer<String> consumer) {
        this.mTextWatcher = new TextWatcher() { // from class: com.oculus.common.follow.views.FollowMainView.2
            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
            }

            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                consumer.accept(charSequence.toString());
            }
        };
        this.mBinding.searchBar.addTextChangedListener(this.mTextWatcher);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void searchText(String str) {
        BaseLoader baseLoader;
        if (!isActiveLoaderSearchable() || (baseLoader = this.mActiveLoader) == null) {
            return;
        }
        ((SearchableLoader) baseLoader).fetch(false, str);
    }

    private void resetSearchBar() {
        this.mBinding.searchBar.setText("");
        this.mBinding.searchBar.clearFocus();
    }

    private boolean isActiveLoaderSearchable() {
        return this.mActiveLoader instanceof SearchableLoader;
    }
}
