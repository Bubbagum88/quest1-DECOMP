package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.os.Handler;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.ProfileFetcher;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.ui.ListAdapterDataObserverKeepAtTop;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.MailboxListener;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.api.ThreadListener;
import com.oculus.panelapp.messenger.api.managers.DraftThreadManager;
import com.oculus.panelapp.messenger.api.managers.DraftThreadManager$$ExternalSyntheticLambda1;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerLeftBarHeaderBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerLeftBarViewBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadListNullStateBinding;
import com.oculus.panelapp.messenger.views.LeftbarView;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Function;
import java.util.stream.Collectors;
import kotlin.AnonymousClass002;
import kotlin.C0GH;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3Kz;
import kotlin.C3w7;
import kotlin.C3xZ;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LeftbarView extends ConstraintLayout implements MailboxListener, MemoryGating.MemoryPressureGateListener {
    public static final String TAG = LoggingUtil.tag(LeftbarView.class);

    @VisibleForTesting
    public static final int THREAD_BATCH_SIZE = 5;

    @VisibleForTesting
    public ThreadListAdapter mAdapter;

    @VisibleForTesting
    public AnytimeTabletMessengerLeftBarViewBinding mBinding;
    public boolean mCanShowNullState;
    public Context mContext;
    public DraftThreadManager.DraftThreadListener mCreateThreadListener;

    @VisibleForTesting
    public boolean mFetchingThreadListByScrolling;
    public Handler mHandler;

    @Nullable
    @VisibleForTesting
    public AnytimeTabletMessengerLeftBarHeaderBinding mHeaderBinding;
    public boolean mIsDraftingThread;
    public boolean mIsFirstLoad;
    public MessengerViewModel mMessengerViewModel;
    public MessengerPanelApp mPanelApp;

    @Nullable
    @VisibleForTesting
    public AnytimeTabletMessengerPeopleTabletDeeplinkButtonBinding mPeopleTabletDeeplinkButtonBinding;
    public boolean mShouldGateFromMemory;
    public ThreadListener mThreadListener;

    /* renamed from: com.oculus.panelapp.messenger.views.LeftbarView$2, reason: invalid class name */
    public class AnonymousClass2 implements DraftThreadManager.DraftThreadListener {
        public AnonymousClass2() {
        }

        /* renamed from: lambda$onDraftThreadUpdate$0$com-oculus-panelapp-messenger-views-LeftbarView$2, reason: not valid java name */
        public /* synthetic */ void m444xc3e9096e() {
            LeftbarView.this.mBinding.threadList.scrollToPosition(0);
            LeftbarView.this.m443xed38ef8c();
        }

        /* renamed from: lambda$onDraftThreadUpdate$1$com-oculus-panelapp-messenger-views-LeftbarView$2, reason: not valid java name */
        public /* synthetic */ void m445x774272f() {
            LeftbarView.this.m443xed38ef8c();
        }

        @Override // com.oculus.panelapp.messenger.api.managers.DraftThreadManager.DraftThreadListener
        public void onDraftThreadUpdate(DraftThreadManager draftThreadManager) {
            boolean z = draftThreadManager.mIsInProgress;
            LeftbarView leftbarView = LeftbarView.this;
            if (z) {
                if (!leftbarView.mIsDraftingThread) {
                    ArrayList A07 = AnonymousClass002.A07(leftbarView.mAdapter.mDiffer.A03);
                    A07.add(0, new DraftThreadAdapterItem());
                    LeftbarView.this.mAdapter.submitList(A07, new Runnable() { // from class: com.oculus.panelapp.messenger.views.LeftbarView$2$$ExternalSyntheticLambda0
                        @Override // java.lang.Runnable
                        public final void run() {
                            LeftbarView.AnonymousClass2.this.m444xc3e9096e();
                        }
                    });
                }
            } else if (leftbarView.mIsDraftingThread) {
                ArrayList A072 = AnonymousClass002.A07(leftbarView.mAdapter.mDiffer.A03);
                A072.remove(0);
                LeftbarView.this.mAdapter.submitList(A072, new Runnable() { // from class: com.oculus.panelapp.messenger.views.LeftbarView$2$$ExternalSyntheticLambda1
                    @Override // java.lang.Runnable
                    public final void run() {
                        LeftbarView.AnonymousClass2.this.m445x774272f();
                    }
                });
                if (A072.size() > 0) {
                    LeftbarView.this.mAdapter.notifyItemChanged(0);
                }
            }
            LeftbarView.this.mAdapter.notifyDataSetChanged();
            LeftbarView.this.mIsDraftingThread = draftThreadManager.mIsInProgress;
        }
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-messenger-views-LeftbarView, reason: not valid java name */
    public /* synthetic */ void m440xd347a2f5() {
        this.mCanShowNullState = true;
        m443xed38ef8c();
    }

    @VisibleForTesting
    public void onMailboxUpdate(ThreadListAdapter threadListAdapter, List<MessengerThread> list) {
        this.mFetchingThreadListByScrolling = false;
        ArrayList arrayList = (ArrayList) list.stream().map(new Function() { // from class: com.oculus.panelapp.messenger.views.LeftbarView$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return new ExistingThreadAdapterItem((MessengerThread) obj);
            }
        }).collect(Collectors.toCollection(DraftThreadManager$$ExternalSyntheticLambda1.INSTANCE));
        if (C1Ge.A0T(this.mPanelApp).mIsInProgress) {
            arrayList.add(0, new DraftThreadAdapterItem());
        }
        if (this.mShouldGateFromMemory) {
            arrayList.add(new ThreadListFooterWarningAdapterItem());
        }
        threadListAdapter.submitList(arrayList, new Runnable() { // from class: com.oculus.panelapp.messenger.views.LeftbarView$$ExternalSyntheticLambda4
            @Override // java.lang.Runnable
            public final void run() {
                LeftbarView.this.m443xed38ef8c();
            }
        });
        if (this.mIsFirstLoad) {
            this.mPanelApp.getLogger().logImpression(SurfaceType.THREAD_LIST_VIEW_FIRST_LOAD);
            this.mIsFirstLoad = false;
        }
    }

    private void hideThreadListNullState() {
        View view = this.mBinding.threadListNullStateViewStub.A00;
        if (view != null) {
            view.setVisibility(8);
        }
    }

    private void initializeRecyclerView() {
        this.mBinding.threadList.mHasFixedSize = true;
        ThreadListAdapter threadListAdapter = new ThreadListAdapter(this.mPanelApp);
        this.mAdapter = threadListAdapter;
        threadListAdapter.setHasStableIds(true);
        threadListAdapter.registerAdapterDataObserver(new ListAdapterDataObserverKeepAtTop(this.mBinding.threadList, threadListAdapter));
        this.mBinding.threadList.setAdapter(this.mAdapter);
        AnytimeTabletMessengerLeftBarViewBinding anytimeTabletMessengerLeftBarViewBinding = this.mBinding;
        anytimeTabletMessengerLeftBarViewBinding.threadListNullStateViewStub.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.messenger.views.LeftbarView$$ExternalSyntheticLambda1
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(ViewStub viewStub, View view) {
                LeftbarView.this.m441xfaeeac1a(viewStub, view);
            }
        });
        anytimeTabletMessengerLeftBarViewBinding.threadList.addOnScrollListener(new C0GH() { // from class: com.oculus.panelapp.messenger.views.LeftbarView.3
            @Override // kotlin.C0GH
            public void onScrolled(RecyclerView recyclerView, int i, int i2) {
                LeftbarView leftbarView = LeftbarView.this;
                leftbarView.fetchThreadListByScrolling(recyclerView, leftbarView.mAdapter);
            }
        });
        setMaxRecycledViews(false);
    }

    private void initializeThreadCreate() {
        AnytimeTabletMessengerLeftBarHeaderBinding inflate = AnytimeTabletMessengerLeftBarHeaderBinding.inflate(LayoutInflater.from(this.mContext), this, true);
        this.mHeaderBinding = inflate;
        inflate.setMessengerViewModel(this.mMessengerViewModel);
        OCButton oCButton = this.mHeaderBinding.threadCreate;
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.LeftbarView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                LeftbarView.this.m442xfb6c81bf(view);
            }
        };
    }

    private boolean isCommunicatorAppAndThreadsAreStillBeingFetched() {
        if (C1Gc.A0a(this.mPanelApp) != null && C1Gc.A0a(this.mPanelApp).getType() == MessengerAPIType.COMMUNICATOR) {
            try {
                return !((CommunicatorApi) C1Gc.A0a(this.mPanelApp)).mThreadsHaveBeenInitialized;
            } catch (ClassCastException unused) {
            }
        }
        return false;
    }

    public static /* synthetic */ ExistingThreadAdapterItem lambda$onMailboxUpdate$2(MessengerThread messengerThread) {
        return new ExistingThreadAdapterItem(messengerThread);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onProfilePicUrlFetched(String str, String str2) {
        if (str2 == null || this.mHeaderBinding == null) {
            return;
        }
        this.mPanelApp.getImageHandler().loadCircleCroppedToView(str2, this.mHeaderBinding.messengerTabletUserPic);
    }

    private void setMaxRecycledViews(boolean z) {
        C3Kz recycledViewPool = this.mBinding.threadList.getRecycledViewPool();
        for (ThreadListAdapterItemType threadListAdapterItemType : ThreadListAdapterItemType.values()) {
            ThreadListAdapterItemType threadListAdapterItemType2 = ThreadListAdapterItemType.EXISTING;
            int hashCode = threadListAdapterItemType.hashCode();
            if (threadListAdapterItemType == threadListAdapterItemType2) {
                recycledViewPool.A02(hashCode, !z ? 1 : 0);
            } else {
                recycledViewPool.A02(hashCode, 0);
            }
        }
    }

    private void showThreadListNullState() {
        C3w7 c3w7 = this.mBinding.threadListNullStateViewStub;
        View view = c3w7.A00;
        if (view != null) {
            view.setVisibility(0);
        } else {
            c3w7.A02.inflate();
        }
    }

    public void destroy() {
        this.mPanelApp.getAPIManager().removeMailboxListener(this);
        this.mPanelApp.getAPIManager().removeCurrentThreadListener(this.mThreadListener);
        C1Ge.A0T(this.mPanelApp).removeDraftThreadListener(this.mCreateThreadListener);
        this.mHandler.removeCallbacksAndMessages(null);
        AnytimeTabletMessengerLeftBarHeaderBinding anytimeTabletMessengerLeftBarHeaderBinding = this.mHeaderBinding;
        if (anytimeTabletMessengerLeftBarHeaderBinding != null) {
            OCButton oCButton = anytimeTabletMessengerLeftBarHeaderBinding.threadCreate;
            oCButton.mEventHandler = null;
            oCButton.mOnClickListener = null;
        }
        if (this.mPanelApp.getMemoryGating() != null) {
            this.mPanelApp.getMemoryGating().removeListener(this);
        }
    }

    @VisibleForTesting
    public void fetchThreadListByScrolling(RecyclerView recyclerView, ThreadListAdapter threadListAdapter) {
        if (this.mFetchingThreadListByScrolling || ((LinearLayoutManager) recyclerView.mLayout).findLastVisibleItemPosition() != threadListAdapter.getItemCount() - 1) {
            return;
        }
        this.mFetchingThreadListByScrolling = true;
        C1Gc.A0a(this.mPanelApp).updateThreadCount(threadListAdapter.getItemCount() + 5);
    }

    @Initializer
    public void initialize(MessengerPanelApp messengerPanelApp, MessengerViewModel messengerViewModel) {
        this.mPanelApp = messengerPanelApp;
        this.mMessengerViewModel = messengerViewModel;
        this.mBinding.setMessengerViewModel(messengerViewModel);
        this.mMessengerViewModel.fetchUserProfile(new ProfileFetcher.FetchCallback() { // from class: com.oculus.panelapp.messenger.views.LeftbarView$$ExternalSyntheticLambda2
            @Override // com.oculus.common.socialtablet.fetchers.ProfileFetcher.FetchCallback
            public final void result(String str, String str2) {
                LeftbarView.this.onProfilePicUrlFetched(str, str2);
            }
        });
        initializeRecyclerView();
        initializeThreadCreate();
        Handler A0I = C1Gd.A0I(this.mContext);
        this.mHandler = A0I;
        A0I.postDelayed(new Runnable() { // from class: com.oculus.panelapp.messenger.views.LeftbarView$$ExternalSyntheticLambda3
            @Override // java.lang.Runnable
            public final void run() {
                LeftbarView.this.m440xd347a2f5();
            }
        }, 1000L);
        if (this.mPanelApp.getMemoryGating() != null) {
            this.mPanelApp.getMemoryGating().addListener(this);
        }
        this.mThreadListener = new ThreadListener() { // from class: com.oculus.panelapp.messenger.views.LeftbarView.1
            @Override // com.oculus.panelapp.messenger.api.ThreadListener
            public void onThreadUpdate(MessengerThread messengerThread, List<MessengerMessage> list) {
                LeftbarView.this.mAdapter.notifyDataSetChanged();
                LeftbarView.this.m443xed38ef8c();
            }
        };
        this.mCreateThreadListener = new AnonymousClass2();
        this.mPanelApp.getAPIManager().registerMailboxListener(this);
        this.mPanelApp.getAPIManager().registerCurrentThreadListener(this.mThreadListener);
        C1Ge.A0T(this.mPanelApp).registerDraftThreadListener(this.mCreateThreadListener);
    }

    /* renamed from: lambda$initializeRecyclerView$1$com-oculus-panelapp-messenger-views-LeftbarView, reason: not valid java name */
    public /* synthetic */ void m441xfaeeac1a(ViewStub viewStub, View view) {
        AnytimeTabletMessengerThreadListNullStateBinding anytimeTabletMessengerThreadListNullStateBinding;
        if (view == null || (anytimeTabletMessengerThreadListNullStateBinding = (AnytimeTabletMessengerThreadListNullStateBinding) C3xZ.A01(view)) == null) {
            return;
        }
        anytimeTabletMessengerThreadListNullStateBinding.setMessengerViewModel(this.mMessengerViewModel);
    }

    /* renamed from: lambda$initializeThreadCreate$4$com-oculus-panelapp-messenger-views-LeftbarView, reason: not valid java name */
    public /* synthetic */ void m442xfb6c81bf(View view) {
        C1Ge.A0T(this.mPanelApp).initializeInProgressDraftThread();
        C1Gd.A1E(ClickEventButtonId.MESSENGER_THREAD_CREATE, this.mPanelApp);
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        this.mShouldGateFromMemory = z;
        if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_THREAD_LIMIT_MEMORY_GATING)) {
            C1Gc.A0a(this.mPanelApp).updateMemoryGating(z, this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_SHRINK_MSYS_CACHE));
        }
        setMaxRecycledViews(z);
        if (z) {
            this.mBinding.threadList.getRecycledViewPool().A01();
        }
    }

    public LeftbarView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mIsDraftingThread = false;
        this.mIsFirstLoad = true;
        this.mShouldGateFromMemory = false;
        this.mContext = context;
        this.mBinding = AnytimeTabletMessengerLeftBarViewBinding.inflate(LayoutInflater.from(context), this, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: maybeShowThreadListNullState, reason: merged with bridge method [inline-methods] */
    public void m443xed38ef8c() {
        boolean isCommunicatorAppAndThreadsAreStillBeingFetched = isCommunicatorAppAndThreadsAreStillBeingFetched();
        OCSpinner oCSpinner = this.mBinding.threadListLoadingSpinner;
        if (isCommunicatorAppAndThreadsAreStillBeingFetched) {
            oCSpinner.setVisibility(0);
            return;
        }
        oCSpinner.setVisibility(8);
        if (this.mCanShowNullState) {
            if (this.mAdapter.getItemCount() == 0) {
                showThreadListNullState();
            } else {
                hideThreadListNullState();
            }
        }
    }

    @Override // com.oculus.panelapp.messenger.api.MailboxListener
    public void onMailboxUpdate(List<MessengerThread> list) {
        onMailboxUpdate(this.mAdapter, list);
    }
}
