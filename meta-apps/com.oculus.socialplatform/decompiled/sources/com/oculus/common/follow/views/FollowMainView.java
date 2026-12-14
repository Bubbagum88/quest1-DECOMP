package com.oculus.common.follow.views;

import android.content.Context;
import android.os.Parcelable;
import android.text.Editable;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import androidx.annotation.VisibleForTesting;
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
import com.oculus.ocui.OCSearchBar;
import com.oculus.tablet.view.BaseView;
import java.util.List;
import java.util.function.Consumer;
import javax.annotation.Nullable;
import kotlin.AbstractC17204Xz;
import kotlin.C0Eg;
import kotlin.C0GH;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowMainView extends BaseView implements FollowTabChangeListener {
    public static final String TAG = LoggingUtil.tag(FollowMainView.class);

    @Nullable
    @VisibleForTesting
    public BaseLoader mActiveLoader;

    @VisibleForTesting
    public FollowMainViewBinding mBinding;
    public final Context mContext;
    public FollowTabletPanelController mController;

    @Nullable
    public FollowTabType mCurrentTabType;
    public String mCurrentUserId;

    @Nullable
    @VisibleForTesting
    public FollowAdapter mFollowAdapter;
    public FollowMainViewModel mFollowMainViewModel;

    @Nullable
    public OCFollowPartyLoader mFollowPartyLoader;

    @VisibleForTesting
    public RecyclerViewFunnelLogManager mImpressionManager;

    @Nullable
    @VisibleForTesting
    public C0GH mRecyclerViewScrollListener;

    @Nullable
    public Parcelable mRecyclerViewState;

    @Nullable
    @VisibleForTesting
    public TextWatcher mTextWatcher;

    /* renamed from: com.oculus.common.follow.views.FollowMainView$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$common$follow$views$FollowTabType;

        static {
            int[] iArr = new int[FollowTabType.values().length];
            $SwitchMap$com$oculus$common$follow$views$FollowTabType = iArr;
            try {
                iArr[FollowTabType.FOLLOWER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[FollowTabType.FOLLOWING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[FollowTabType.REQUEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private void detachObserver(@Nullable BaseLoader baseLoader) {
        if (baseLoader != null) {
            baseLoader.getUsersLiveData().A05(this.mController.getPanelApp());
        }
    }

    private void initializeSearchBar(final Consumer<String> consumer) {
        TextWatcher textWatcher = new TextWatcher() { // from class: com.oculus.common.follow.views.FollowMainView.2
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
        this.mTextWatcher = textWatcher;
        this.mBinding.searchBar.addTextChangedListener(textWatcher);
    }

    private boolean isActiveLoaderSearchable() {
        return this.mActiveLoader instanceof SearchableLoader;
    }

    private void resetSearchBar() {
        this.mBinding.searchBar.setText("");
        this.mBinding.searchBar.clearFocus();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void searchText(String str) {
        BaseLoader baseLoader = this.mActiveLoader;
        if (!(baseLoader instanceof SearchableLoader) || baseLoader == null) {
            return;
        }
        ((SearchableLoader) baseLoader).fetch(false, str);
    }

    private void updateSearchBar(FollowTabType followTabType) {
        FollowTabType followTabType2 = FollowTabType.REQUEST;
        OCSearchBar oCSearchBar = this.mBinding.searchBar;
        if (followTabType == followTabType2) {
            oCSearchBar.setVisibility(8);
            return;
        }
        oCSearchBar.setVisibility(0);
        BaseLoader baseLoader = this.mActiveLoader;
        if (!(baseLoader instanceof SearchableLoader) || baseLoader == null) {
            return;
        }
        this.mBinding.searchBar.setText(((SearchableLoader) baseLoader).getSearchString());
    }

    @VisibleForTesting
    public void addRecyclerViewScrollListener() {
        C0GH c0gh = new C0GH() { // from class: com.oculus.common.follow.views.FollowMainView.1
            @Override // kotlin.C0GH
            public void onScrolled(RecyclerView recyclerView, int i, int i2) {
                List<OculusUser> A02;
                LinearLayoutManager linearLayoutManager;
                BaseLoader baseLoader = FollowMainView.this.mActiveLoader;
                if (baseLoader == null || (A02 = baseLoader.getUsersLiveData().A02()) == null || A02.isEmpty() || (linearLayoutManager = (LinearLayoutManager) recyclerView.getLayoutManager()) == null) {
                    return;
                }
                FollowMainView.this.mRecyclerViewState = linearLayoutManager.onSaveInstanceState();
                if (linearLayoutManager.findLastCompletelyVisibleItemPosition() == A02.size() - 1 && FollowMainView.this.mActiveLoader.hasMore()) {
                    FollowMainView.this.mActiveLoader.fetch(true);
                }
            }
        };
        this.mRecyclerViewScrollListener = c0gh;
        this.mBinding.followList.addOnScrollListener(c0gh);
    }

    @VisibleForTesting
    public void attachObserver(@Nullable BaseLoader baseLoader, final FollowTabType followTabType) {
        if (baseLoader != null) {
            baseLoader.getUsersLiveData().A06(this.mController.getPanelApp(), new C0Eg() { // from class: com.oculus.common.follow.views.FollowMainView$$ExternalSyntheticLambda1
                @Override // kotlin.C0Eg
                public final void onChanged(Object obj) {
                    FollowMainView.this.m76xe6307e81(followTabType, (List) obj);
                }
            });
        }
    }

    @VisibleForTesting
    public void changeToEmptyList(FollowTabType followTabType) {
        ImmutableList.Builder builder = new ImmutableList.Builder();
        FollowTabletPanelController followTabletPanelController = this.mController;
        FollowEmptyAdapterItemType followViewerEmptyAdapterItemType = followTabletPanelController.getUserId().equals(followTabletPanelController.getViewerID()) ? followTabType.getFollowViewerEmptyAdapterItemType() : followTabType.getFollowUserEmptyAdapterItemType();
        if (followViewerEmptyAdapterItemType != null) {
            builder.add((ImmutableList.Builder) new FollowEmptyAdapterItem(followViewerEmptyAdapterItemType, this.mContext, this.mController.getUserId()));
            setNewAdapterData(builder.build());
        }
    }

    @VisibleForTesting
    public void changeToErrorState() {
        ImmutableList.Builder builder = new ImmutableList.Builder();
        builder.add((ImmutableList.Builder) new FollowEmptyAdapterItem(FollowEmptyAdapterItemType.ERROR_FETCHING_FOLLOW_LIST, this.mContext, this.mController.getUserId()));
        setNewAdapterData(builder.build());
    }

    @VisibleForTesting
    public void changeUserList(FollowTabType followTabType, @Nullable List<OculusUser> list) {
        if (list == null) {
            changeToErrorState();
        } else {
            if (list.isEmpty()) {
                changeToEmptyList(followTabType);
                return;
            }
            final ImmutableList.Builder builder = new ImmutableList.Builder();
            list.forEach(new Consumer() { // from class: com.oculus.common.follow.views.FollowMainView$$ExternalSyntheticLambda2
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ImmutableList.Builder.this.add((ImmutableList.Builder) new FollowUserAdapterItem((OculusUser) obj));
                }
            });
            setNewAdapterData(builder.build());
        }
    }

    /* renamed from: lambda$initialize$0$com-oculus-common-follow-views-FollowMainView, reason: not valid java name */
    public /* synthetic */ void m77xda857c15(OculusParty oculusParty) {
        FollowAdapter followAdapter = this.mFollowAdapter;
        if (followAdapter != null) {
            followAdapter.notifyDataSetChanged();
        }
    }

    @VisibleForTesting
    public void maybeRefreshParty() {
        OCFollowPartyLoader oCFollowPartyLoader = this.mFollowPartyLoader;
        if (oCFollowPartyLoader != null) {
            oCFollowPartyLoader.fetchPartyInfo();
        }
    }

    @VisibleForTesting
    public void maybeUpdateView(FollowTabType followTabType) {
        String userId = this.mController.getUserId();
        BaseLoader baseLoader = this.mActiveLoader;
        if (baseLoader != null) {
            if (this.mCurrentTabType == followTabType && this.mCurrentUserId.equals(userId) && baseLoader.getUsersLiveData().A02() != null) {
                return;
            }
            this.mCurrentUserId = userId;
            this.mFollowMainViewModel.setLoading(true);
            if (this.mActiveLoader.getUsersLiveData().A02() != null) {
                changeUserList(followTabType, this.mActiveLoader.getUsersLiveData().A02());
                return;
            }
            if (FriendToFollowerUtils.isFollowSearchEnabled(this.mContext)) {
                resetSearchBar();
            }
            this.mActiveLoader.fetch(true);
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(String str) {
        this.mController.parseDeeplink(str);
        this.mRecyclerViewState = null;
        refresh(this.mController.getCurrentTabType());
        maybeRefreshParty();
        FollowTabletPanelController followTabletPanelController = this.mController;
        FollowTabType currentTabType = followTabletPanelController.getCurrentTabType();
        this.mCurrentTabType = currentTabType;
        followTabletPanelController.logPanelImpressionEvent(Surface.PROFILE, currentTabType.getFollowSubsurface());
    }

    @VisibleForTesting
    public void removeRecyclerViewScrollListener() {
        C0GH c0gh = this.mRecyclerViewScrollListener;
        if (c0gh != null) {
            this.mBinding.followList.removeOnScrollListener(c0gh);
        }
        this.mRecyclerViewState = null;
    }

    @VisibleForTesting
    public void setNewAdapterData(ImmutableList<FollowAdapterItem> immutableList) {
        FollowAdapter followAdapter = this.mFollowAdapter;
        if (followAdapter != null) {
            followAdapter.setData(immutableList);
            this.mBinding.followList.setAdapter(this.mFollowAdapter);
            this.mFollowMainViewModel.setLoading(false);
        }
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
        FollowTabletPanelController followTabletPanelController = this.mController;
        followTabletPanelController.logPanelImpressionEvent(Surface.PROFILE, followTabletPanelController.getCurrentTabType().getFollowSubsurface());
    }

    @VisibleForTesting
    public void updateActiveLoader(FollowTabType followTabType) {
        detachObserver(this.mActiveLoader);
        BaseLoader baseLoader = this.mActiveLoader;
        if (baseLoader != null) {
            this.mController.getPanelApp().removePanelFrameCallback(baseLoader);
        }
        switch (followTabType) {
            case FOLLOWING:
                this.mActiveLoader = this.mController.acquireFollowingLoader();
                break;
            case FOLLOWER:
                this.mActiveLoader = this.mController.acquireFollowersLoader();
                break;
            case REQUEST:
                this.mActiveLoader = this.mController.acquireFollowRequestReceivedLoader();
                break;
        }
        FollowTabletPanelController followTabletPanelController = this.mController;
        BaseLoader baseLoader2 = this.mActiveLoader;
        followTabletPanelController.setActiveLoader(baseLoader2);
        attachObserver(baseLoader2, followTabType);
        BaseLoader baseLoader3 = this.mActiveLoader;
        if (baseLoader3 != null) {
            this.mController.getPanelApp().addPanelFrameCallback(baseLoader3);
        }
    }

    public FollowMainView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mCurrentUserId = "";
        this.mContext = context;
        this.mBinding = FollowMainViewBinding.inflate(LayoutInflater.from(context), this, true);
    }

    private void refresh(FollowTabType followTabType) {
        updateActiveLoader(followTabType);
        maybeUpdateView(followTabType);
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
        BaseLoader baseLoader = this.mActiveLoader;
        if (baseLoader != null) {
            this.mController.getPanelApp().removePanelFrameCallback(baseLoader);
        }
    }

    @Initializer
    public void initialize(FollowTabletPanelController followTabletPanelController) {
        super.initialize(followTabletPanelController.getPanelApp(), this.mBinding);
        this.mController = followTabletPanelController;
        this.mBinding.topBar.initialize(followTabletPanelController, this);
        if (FriendToFollowerUtils.isFollowSearchEnabled(this.mContext)) {
            initializeSearchBar(new Consumer() { // from class: com.oculus.common.follow.views.FollowMainView$$ExternalSyntheticLambda3
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    FollowMainView.this.searchText((String) obj);
                }
            });
        }
        FollowMainViewModel acquireMainViewModel = followTabletPanelController.acquireMainViewModel();
        this.mFollowMainViewModel = acquireMainViewModel;
        this.mBinding.setViewModel(acquireMainViewModel);
        this.mFollowAdapter = new FollowAdapter(followTabletPanelController);
        OCFollowPartyLoader acquireFollowPartyLoader = this.mController.acquireFollowPartyLoader();
        this.mFollowPartyLoader = acquireFollowPartyLoader;
        acquireFollowPartyLoader.getOculusPartyLiveData().A06(this.mController.getPanelApp(), new C0Eg() { // from class: com.oculus.common.follow.views.FollowMainView$$ExternalSyntheticLambda0
            @Override // kotlin.C0Eg
            public final void onChanged(Object obj) {
                FollowMainView.this.m77xda857c15((OculusParty) obj);
            }
        });
        this.mImpressionManager = new RecyclerViewFunnelLogManager(this.mFollowAdapter, this.mController.getFollowFunnelLogServerLogger(), this.mBinding.followList);
        addRecyclerViewScrollListener();
    }

    /* renamed from: lambda$attachObserver$1$com-oculus-common-follow-views-FollowMainView, reason: not valid java name */
    public /* synthetic */ void m76xe6307e81(FollowTabType followTabType, List list) {
        Parcelable parcelable;
        changeUserList(followTabType, list);
        AbstractC17204Xz layoutManager = this.mBinding.followList.getLayoutManager();
        if (layoutManager != null && (parcelable = this.mRecyclerViewState) != null) {
            layoutManager.onRestoreInstanceState(parcelable);
        }
        this.mController.accquireFollowProfileDataLoader().refetch();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }
}
