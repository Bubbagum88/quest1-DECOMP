package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.fetchers.models.Friend;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.util.OutsideClickHandler;
import com.oculus.panelapp.messengercall.views.SidebarItem;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallSidebarAddParticipantsViewBinding;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Consumer;
import kotlin.AnonymousClass001;
import kotlin.C0GH;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallSidebarAddParticipantsView extends ConstraintLayout {
    public static final String TAG = LoggingUtil.tag(MessengerCallSidebarAddParticipantsView.class);
    public MessengerCallSidebarAddParticipantsViewBinding mBinding;
    public final Context mContext;
    public IMessengerCallDataProvider mDataProvider;
    public OutsideClickHandler mOutsideClickHandler;
    public IMessengerCallPanelApp mPanelApp;
    public MessengerCallSidebarRecyclerViewAdapter mParticipantAdapter;
    public MessengerCallSidebarAddParticipantsViewModel mViewModel;

    public class RecyclerViewPagination extends C0GH {
        public final LinearLayoutManager mlayoutManager;

        public RecyclerViewPagination(LinearLayoutManager linearLayoutManager) {
            this.mlayoutManager = linearLayoutManager;
        }

        private boolean isAtBottom() {
            int findFirstVisibleItemPosition = this.mlayoutManager.findFirstVisibleItemPosition();
            return this.mlayoutManager.getChildCount() + findFirstVisibleItemPosition >= this.mlayoutManager.getItemCount() && findFirstVisibleItemPosition >= 0;
        }

        @Override // kotlin.C0GH
        public void onScrollStateChanged(RecyclerView recyclerView, int i) {
            if (MessengerCallSidebarAddParticipantsView.this.mViewModel.canLoadMore() && isAtBottom()) {
                MessengerCallSidebarAddParticipantsView.this.mViewModel.loadMoreSearchResults();
            }
        }
    }

    public static /* synthetic */ boolean lambda$initialize$1(View view, MotionEvent motionEvent) {
        return true;
    }

    @Cleanup
    public void destroy() {
        setOnHoverListener(null);
        this.mOutsideClickHandler.removeClickHandler(this.mBinding.sidebarAddParticipants);
        this.mOutsideClickHandler.destroy();
        MessengerCallSidebarAddParticipantsViewBinding messengerCallSidebarAddParticipantsViewBinding = this.mBinding;
        messengerCallSidebarAddParticipantsViewBinding.sidebarAddParticipantsCloseIndicator.mOnClickListener = null;
        messengerCallSidebarAddParticipantsViewBinding.sidebarAddParticipantsSearchBox.destroy();
        this.mViewModel.destroy();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void hide() {
        this.mBinding.sidebarAddParticipantsSearchBox.clear();
        this.mViewModel.hide();
    }

    private void initializeCloseButton() {
        this.mBinding.sidebarAddParticipantsCloseIndicator.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerCallSidebarAddParticipantsView.this.m591x4bffc6f(view);
            }
        };
    }

    private void initializeFriendList() {
        OCRecyclerView oCRecyclerView = this.mBinding.sidebarAddParticipantsRecyclerView;
        LinearLayoutManager linearLayoutManager = new LinearLayoutManager(this.mContext);
        oCRecyclerView.mHasFixedSize = true;
        oCRecyclerView.setLayoutManager(linearLayoutManager);
        MessengerCallSidebarRecyclerViewAdapter messengerCallSidebarRecyclerViewAdapter = new MessengerCallSidebarRecyclerViewAdapter(this.mContext, this.mPanelApp, ImmutableList.of());
        this.mParticipantAdapter = messengerCallSidebarRecyclerViewAdapter;
        oCRecyclerView.setAdapter(messengerCallSidebarRecyclerViewAdapter);
        oCRecyclerView.addOnScrollListener(new RecyclerViewPagination(linearLayoutManager));
    }

    private void initializeOutsideClick() {
        this.mOutsideClickHandler.addClickHandler(this.mBinding.sidebarAddParticipants, new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsView$$ExternalSyntheticLambda3
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallSidebarAddParticipantsView.this.hide();
            }
        });
    }

    @Initializer
    public void initialize(final IMessengerCallPanelApp iMessengerCallPanelApp, MessengerCallSidebarAddParticipantsViewBinding messengerCallSidebarAddParticipantsViewBinding, MessengerCallSidebarAddParticipantsViewModel messengerCallSidebarAddParticipantsViewModel, IMessengerCallDataProvider iMessengerCallDataProvider, OutsideClickHandler outsideClickHandler) {
        this.mBinding = messengerCallSidebarAddParticipantsViewBinding;
        this.mViewModel = messengerCallSidebarAddParticipantsViewModel;
        this.mPanelApp = iMessengerCallPanelApp;
        this.mDataProvider = iMessengerCallDataProvider;
        this.mOutsideClickHandler = outsideClickHandler;
        messengerCallSidebarAddParticipantsViewBinding.setViewModel(messengerCallSidebarAddParticipantsViewModel);
        initializeFriendList();
        this.mBinding.sidebarAddParticipantsSearchBox.initialize(iMessengerCallPanelApp, new Consumer() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsView$$ExternalSyntheticLambda5
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                IMessengerCallPanelApp.this.logButtonClick((ClickEventButtonId) obj, SurfaceType.MESSENGER_CALL_SIDEBAR);
            }
        }, new Consumer() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsView$$ExternalSyntheticLambda6
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                MessengerCallSidebarAddParticipantsView.this.onTextUpdated((String) obj);
            }
        });
        initializeCloseButton();
        initializeOutsideClick();
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return true;
            }
        });
        this.mViewModel.mFriendListListener = new Consumer() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsView$$ExternalSyntheticLambda7
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                MessengerCallSidebarAddParticipantsView.this.onFriendsUpdate((List) obj);
            }
        };
    }

    public boolean isVisible() {
        return AnonymousClass001.A1P(C1Gc.A00(this.mViewModel.mIsVisible ? 1 : 0));
    }

    /* renamed from: lambda$initializeCloseButton$2$com-oculus-panelapp-messengercall-views-MessengerCallSidebarAddParticipantsView, reason: not valid java name */
    public /* synthetic */ void m591x4bffc6f(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_CALLING_CLOSE_SIDEBAR, SurfaceType.MESSENGER_CALL_SIDEBAR);
        hide();
    }

    /* renamed from: lambda$onFriendsUpdate$3$com-oculus-panelapp-messengercall-views-MessengerCallSidebarAddParticipantsView, reason: not valid java name */
    public /* synthetic */ void m592xf4463ef5(Friend friend) {
        this.mDataProvider.addUsersToCall(C1Gd.A0v(friend.fbid));
        this.mPanelApp.logButtonClick(ClickEventButtonId.MESSENGER_CALLING_SIDEBAR_ADD_FRIEND, SurfaceType.MESSENGER_CALL_SIDEBAR);
        hide();
    }

    public MessengerCallSidebarAddParticipantsView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onFriendsUpdate(List<Friend> list) {
        boolean z;
        final ArrayList A0o = AnonymousClass001.A0o(list);
        for (final Friend friend : list) {
            SidebarItem sidebarItem = new SidebarItem(friend.displayName, friend.alias, this.mViewModel.getPresenceText(friend), this.mContext.getResources().getString(com.oculus.socialplatform.R.string.sidebar_invite_button), friend.imageUri, new SidebarItem.Callback() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsView$$ExternalSyntheticLambda2
                @Override // com.oculus.panelapp.messengercall.views.SidebarItem.Callback
                public final void execute() {
                    MessengerCallSidebarAddParticipantsView.this.m592xf4463ef5(friend);
                }
            });
            sidebarItem.mPhotoType = SidebarItem.PHOTO_TYPE.FRIEND;
            if (!friend.isActiveInVr) {
                z = false;
                if (!friend.isActiveInFb) {
                    sidebarItem.mShowSubtitleActive = z;
                    A0o.add(sidebarItem);
                }
            }
            z = true;
            sidebarItem.mShowSubtitleActive = z;
            A0o.add(sidebarItem);
        }
        C1Gc.A0K().post(new Runnable() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallSidebarAddParticipantsView$$ExternalSyntheticLambda4
            @Override // java.lang.Runnable
            public final void run() {
                MessengerCallSidebarAddParticipantsView.this.m593xd4bf94f6(A0o);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onTextUpdated(String str) {
        if (str.length() == 0) {
            this.mViewModel.resetSearch();
        } else {
            this.mViewModel.searchPeople(str);
        }
    }

    /* renamed from: lambda$onFriendsUpdate$4$com-oculus-panelapp-messengercall-views-MessengerCallSidebarAddParticipantsView, reason: not valid java name */
    public /* synthetic */ void m593xd4bf94f6(ArrayList arrayList) {
        arrayList.size();
        this.mParticipantAdapter.setSidebarItems(arrayList);
    }
}
