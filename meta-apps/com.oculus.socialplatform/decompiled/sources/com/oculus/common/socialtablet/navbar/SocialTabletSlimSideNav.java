package com.oculus.common.socialtablet.navbar;

import android.content.Context;
import android.content.res.Resources;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.common.devicelifecycle.RxNetworkAvailabilityObservable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.databinding.SocialTabletGroupsComposeButtonBinding;
import com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavBinding;
import com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher;
import com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.ui.ListAdapterDataObserverKeepAtTop;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.messenger.util.MessengerDeeplinkHelper;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.List;
import kotlin.AbstractC04200jz;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C0GH;
import kotlin.C13G;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C4hp;
import kotlin.InterfaceC067413f;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialTabletSlimSideNav extends ConstraintLayout implements OCMergedThreadListForSidebarFetcher.SideNavThreadListDataObserver {
    public static final String TAG = LoggingUtil.tag(SocialTabletSlimSideNav.class);
    public static final int THREAD_LIST_PAGE_SIZE = 8;

    @VisibleForTesting
    public SocialTabletSlimSideNavBinding mBinding;

    @Nullable
    public SocialTabletSlimSideNavOnThreadListFetchCallback mCallback;
    public Context mContext;

    @VisibleForTesting
    public List<GroupListAdapterItem> mCurrentGroupList;

    @Nullable
    public String mCurrentThreadId;

    @VisibleForTesting
    public boolean mFetchingThreadListByScrolling;

    @VisibleForTesting
    public SlimSideNavGroupListAdapter mGroupListAdapter;

    @VisibleForTesting
    public SocialTabletGroupsComposeButtonBinding mGroupsComposeButtonBinding;
    public LifecycleAwarePanelApp mLifecycleAwarePanelApp;

    @DoNotStrip
    public InterfaceC067413f mNetworkAvailabilityDisposable;

    @VisibleForTesting
    public OCTooltip mSlimSideNavTooltip;
    public SocialTabletPanelApp mSocialTabletPanelApp;

    @VisibleForTesting
    public SocialTabletSlimSideNavViewModel mSocialTabletSlimSideNavViewModel;

    @Nullable
    @VisibleForTesting
    public OCSpinner mSpinner;
    public OCMergedThreadListForSidebarFetcher mThreadListFetcher;

    public interface SocialTabletSlimSideNavOnThreadListFetchCallback {
        void onThreadListFetch(int i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0069, code lost:
    
        if (r1 == false) goto L23;
     */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void updateThreadList(com.oculus.common.socialtablet.navbar.SlimSideNavGroupListAdapter r8, @androidx.annotation.Nullable com.google.common.collect.ImmutableList<com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread> r9) {
        /*
            r7 = this;
            r6 = 0
            r7.mFetchingThreadListByScrolling = r6
            com.oculus.ocui.OCSpinner r0 = r7.mSpinner
            if (r0 == 0) goto Ld
            r7.removeView(r0)
            r0 = 0
            r7.mSpinner = r0
        Ld:
            r2 = 1
            if (r9 != 0) goto L41
            java.util.List<com.oculus.common.socialtablet.navbar.GroupListAdapterItem> r0 = r7.mCurrentGroupList
            boolean r0 = r0.isEmpty()
            if (r0 != 0) goto L40
            java.util.List<com.oculus.common.socialtablet.navbar.GroupListAdapterItem> r1 = r7.mCurrentGroupList
            int r0 = kotlin.C1Gf.A06(r1, r2)
            java.lang.Object r0 = r1.get(r0)
            com.oculus.common.socialtablet.navbar.GroupListAdapterItem r0 = (com.oculus.common.socialtablet.navbar.GroupListAdapterItem) r0
            java.lang.Boolean r0 = r0.mIsSpinner
            boolean r0 = r0.booleanValue()
            if (r0 == 0) goto L40
            java.util.List<com.oculus.common.socialtablet.navbar.GroupListAdapterItem> r0 = r7.mCurrentGroupList
            java.util.ArrayList r1 = kotlin.AnonymousClass002.A07(r0)
            r7.mCurrentGroupList = r1
            int r0 = kotlin.C1Gf.A06(r1, r2)
            r1.remove(r0)
            java.util.List<com.oculus.common.socialtablet.navbar.GroupListAdapterItem> r5 = r7.mCurrentGroupList
        L3d:
            r8.submitList(r5)
        L40:
            return
        L41:
            r9.size()
            java.util.ArrayList r5 = kotlin.AnonymousClass001.A0m()
            X.06O r4 = r9.iterator()
        L4c:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L79
            java.lang.Object r3 = r4.next()
            com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread r3 = (com.oculus.common.socialtablet.fetchers.models.SlimSideNavThread) r3
            java.lang.String r1 = r3.id
            if (r1 == 0) goto L4c
            java.lang.Boolean r2 = java.lang.Boolean.valueOf(r6)
            java.lang.String r0 = r7.mCurrentThreadId
            if (r0 == 0) goto L6b
            boolean r1 = r0.equals(r1)
            r0 = 1
            if (r1 != 0) goto L6c
        L6b:
            r0 = 0
        L6c:
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r0)
            com.oculus.common.socialtablet.navbar.GroupListAdapterItem r0 = new com.oculus.common.socialtablet.navbar.GroupListAdapterItem
            r0.<init>(r3, r2, r1)
            r5.add(r0)
            goto L4c
        L79:
            r7.mCurrentGroupList = r5
            goto L3d
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav.updateThreadList(com.oculus.common.socialtablet.navbar.SlimSideNavGroupListAdapter, com.google.common.collect.ImmutableList):void");
    }

    private void initializeLoadingSpinner() {
        OCSpinner oCSpinner = new OCSpinner(this.mContext);
        this.mSpinner = oCSpinner;
        oCSpinner.setId(R.id.social_tablet_slim_side_nav_spinner);
        int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(R.dimen.anytime_tablet_common_rectangular_button_height);
        addView(this.mSpinner, dimensionPixelSize, dimensionPixelSize);
        C4hp c4hp = new C4hp();
        c4hp.A0C(this);
        c4hp.A09(R.id.social_tablet_slim_side_nav_spinner, 6, 0, 6);
        c4hp.A09(R.id.social_tablet_slim_side_nav_spinner, 7, 0, 7);
        c4hp.A09(R.id.social_tablet_slim_side_nav_spinner, 3, R.id.groups_list, 3);
        c4hp.A09(R.id.social_tablet_slim_side_nav_spinner, 4, R.id.groups_list, 4);
        c4hp.A0B(this);
    }

    private void initializeTabletSwitcherButtons() {
        SocialTabletSlimSideNavBinding socialTabletSlimSideNavBinding = this.mBinding;
        OCButton oCButton = socialTabletSlimSideNavBinding.tabletSwitcherBlendedPeopleButton;
        SocialTabletPanelApp socialTabletPanelApp = this.mSocialTabletPanelApp;
        oCButton.mEventHandler = socialTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialTabletSlimSideNav.this.m123x1e710106(view);
            }
        };
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav$$ExternalSyntheticLambda4
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return SocialTabletSlimSideNav.this.m124x12008547(view, motionEvent);
            }
        };
        if (this.mSocialTabletSlimSideNavViewModel.mIsPeopleHubButtonVisible) {
            OCButton oCButton2 = socialTabletSlimSideNavBinding.tabletSwitcherPeopleHubButton;
            oCButton2.mEventHandler = socialTabletPanelApp;
            oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav$$ExternalSyntheticLambda2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    SocialTabletSlimSideNav.this.m125x5900988(view);
                }
            };
            oCButton2.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav$$ExternalSyntheticLambda5
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return SocialTabletSlimSideNav.this.m126xf91f8dc9(view, motionEvent);
                }
            };
        }
    }

    public void destroy() {
        this.mLifecycleAwarePanelApp.removePanelFrameCallback(this.mThreadListFetcher);
        this.mThreadListFetcher.removeObserver(this);
        this.mNetworkAvailabilityDisposable.dispose();
        this.mSlimSideNavTooltip.dismiss();
    }

    @VisibleForTesting
    public void fetchThreadListByScrolling(OCMergedThreadListForSidebarFetcher oCMergedThreadListForSidebarFetcher) {
        if (this.mFetchingThreadListByScrolling || ((LinearLayoutManager) this.mBinding.groupsList.mLayout).findLastCompletelyVisibleItemPosition() != this.mGroupListAdapter.getItemCount() - 1) {
            return;
        }
        this.mGroupListAdapter.getItemCount();
        ArrayList A07 = AnonymousClass002.A07(this.mCurrentGroupList);
        this.mCurrentGroupList = A07;
        A07.add(new GroupListAdapterItem(null, true, C1Gc.A0h()));
        this.mGroupListAdapter.submitList(this.mCurrentGroupList);
        this.mFetchingThreadListByScrolling = true;
        fetchThreads(oCMergedThreadListForSidebarFetcher, this.mGroupListAdapter.getItemCount() + 8);
    }

    @VisibleForTesting
    public SocialTabletSlimSideNavBinding getBinding() {
        return this.mBinding;
    }

    @VisibleForTesting
    public SocialTabletGroupsComposeButtonBinding getGroupsComposeButtonBinding() {
        return this.mGroupsComposeButtonBinding;
    }

    /* renamed from: lambda$initializeComposeButton$6$com-oculus-common-socialtablet-navbar-SocialTabletSlimSideNav, reason: not valid java name */
    public /* synthetic */ void m121xe5fd1254(View view) {
        this.mSocialTabletPanelApp.logButtonClick(ClickEventButtonId.VR_GROUPS_GROUP_CREATE, SurfaceType.SIDE_NAV);
        this.mLifecycleAwarePanelApp.mFrameCommandChannel.launch(SystemUXRoute.AUI_OC_COMMUNICATOR.path(), MessengerDeeplinkHelper.GROUPS_DRAFT_CREATE_DEEPLINK);
    }

    /* renamed from: lambda$initializeTabletSwitcherButtons$2$com-oculus-common-socialtablet-navbar-SocialTabletSlimSideNav, reason: not valid java name */
    public /* synthetic */ void m123x1e710106(View view) {
        if (this.mSocialTabletSlimSideNavViewModel.getIsBlendedPeopleButtonSelected()) {
            return;
        }
        this.mSocialTabletPanelApp.logButtonClick(ClickEventButtonId.VR_GROUPS_PEOPLE_TABLET_DEEPLINK_BUTTON, SurfaceType.SIDE_NAV);
        this.mLifecycleAwarePanelApp.mFrameCommandChannel.launch(SystemUXRoute.AUI_PEOPLE_BLENDED.path(), PeopleNavigationUtil.getContactListDefaultNavigation(this.mSocialTabletPanelApp));
    }

    /* renamed from: lambda$initializeTabletSwitcherButtons$4$com-oculus-common-socialtablet-navbar-SocialTabletSlimSideNav, reason: not valid java name */
    public /* synthetic */ void m125x5900988(View view) {
        if (this.mSocialTabletSlimSideNavViewModel.getIsPeopleHubButtonSelected()) {
            return;
        }
        this.mSocialTabletPanelApp.logButtonClick(ClickEventButtonId.VR_GROUPS_PEOPLE_TABLET_DEEPLINK_BUTTON, SurfaceType.SIDE_NAV);
        this.mLifecycleAwarePanelApp.mFrameCommandChannel.launch(SystemUXRoute.AUI_PEOPLE_BLENDED.path(), SocialTabletType.PEOPLE_HUB.name());
    }

    /* renamed from: lambda$onSideNavThreadListUpdated$1$com-oculus-common-socialtablet-navbar-SocialTabletSlimSideNav, reason: not valid java name */
    public /* synthetic */ void m128x46692c1b(ImmutableList immutableList) {
        updateThreadList(this.mGroupListAdapter, immutableList);
    }

    @Override // com.oculus.common.socialtablet.fetchers.OCMergedThreadListForSidebarFetcher.SideNavThreadListDataObserver
    public void onSideNavThreadListUpdated(@Nullable final ImmutableList<SlimSideNavThread> immutableList) {
        this.mLifecycleAwarePanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav$$ExternalSyntheticLambda7
            @Override // java.lang.Runnable
            public final void run() {
                SocialTabletSlimSideNav.this.m128x46692c1b(immutableList);
            }
        });
    }

    public void setCurrentThreadId(@Nullable String str) {
        String str2 = this.mCurrentThreadId;
        if (str2 == null || !str2.equals(str)) {
            this.mCurrentThreadId = str;
            for (int i = 0; i < this.mCurrentGroupList.size(); i++) {
                String str3 = this.mCurrentThreadId;
                if (str3 != null && str3.equals(this.mCurrentGroupList.get(i).mThreadId)) {
                    this.mCurrentGroupList.get(i).setSelected(true);
                } else if (str2 != null && str2.equals(this.mCurrentGroupList.get(i).mThreadId)) {
                    this.mCurrentGroupList.get(i).setSelected(false);
                }
            }
            this.mGroupListAdapter.submitList(AnonymousClass002.A07(this.mCurrentGroupList));
            this.mGroupListAdapter.notifyDataSetChanged();
        }
    }

    public SocialTabletSlimSideNav(LifecycleAwarePanelApp lifecycleAwarePanelApp, SocialTabletPanelApp socialTabletPanelApp, SocialTabletSlimSideNavViewModel socialTabletSlimSideNavViewModel, Context context, GraphQLExecutor graphQLExecutor, ImageHandler imageHandler, String str, @Nullable SocialTabletSlimSideNavOnThreadListFetchCallback socialTabletSlimSideNavOnThreadListFetchCallback) {
        super(context);
        this.mCurrentGroupList = AnonymousClass001.A0m();
        this.mFetchingThreadListByScrolling = false;
        this.mContext = context;
        this.mLifecycleAwarePanelApp = lifecycleAwarePanelApp;
        this.mSocialTabletPanelApp = socialTabletPanelApp;
        this.mSocialTabletSlimSideNavViewModel = socialTabletSlimSideNavViewModel;
        setBackground(context.getDrawable(R.drawable.social_tablet_leftbar_background));
        SocialTabletSlimSideNavBinding inflate = SocialTabletSlimSideNavBinding.inflate(LayoutInflater.from(getContext()), this, true);
        this.mBinding = inflate;
        inflate.setViewModel(socialTabletSlimSideNavViewModel);
        this.mCallback = socialTabletSlimSideNavOnThreadListFetchCallback;
        OCMergedThreadListForSidebarFetcher oCMergedThreadListForSidebarFetcher = new OCMergedThreadListForSidebarFetcher(socialTabletPanelApp.getLogger(), graphQLExecutor, str);
        this.mThreadListFetcher = oCMergedThreadListForSidebarFetcher;
        oCMergedThreadListForSidebarFetcher.registerObserver(this);
        lifecycleAwarePanelApp.addPanelFrameCallback(this.mThreadListFetcher);
        this.mNetworkAvailabilityDisposable = AbstractC04200jz.A0A(RxNetworkAvailabilityObservable.create(context), C13G.A00, new C13Q() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav$$ExternalSyntheticLambda6
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                SocialTabletSlimSideNav.this.m127xb21e343a((Boolean) obj);
            }
        }, C13G.A02, C13G.A01);
        SlimSideNavGroupListAdapter slimSideNavGroupListAdapter = new SlimSideNavGroupListAdapter(lifecycleAwarePanelApp, socialTabletPanelApp, context, imageHandler);
        this.mGroupListAdapter = slimSideNavGroupListAdapter;
        slimSideNavGroupListAdapter.setHasStableIds(true);
        slimSideNavGroupListAdapter.registerAdapterDataObserver(new ListAdapterDataObserverKeepAtTop(this.mBinding.groupsList, slimSideNavGroupListAdapter));
        this.mBinding.groupsList.setAdapter(this.mGroupListAdapter);
        this.mBinding.groupsList.addOnScrollListener(new C0GH() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav.1
            @Override // kotlin.C0GH
            public void onScrollStateChanged(RecyclerView recyclerView, int i) {
                SocialTabletSlimSideNav.this.mGroupListAdapter.onScrollStateChanged(i);
            }

            @Override // kotlin.C0GH
            public void onScrolled(RecyclerView recyclerView, int i, int i2) {
                SocialTabletSlimSideNav socialTabletSlimSideNav = SocialTabletSlimSideNav.this;
                socialTabletSlimSideNav.fetchThreadListByScrolling(socialTabletSlimSideNav.mThreadListFetcher);
            }
        });
        OCTooltip oCTooltip = new OCTooltip(this.mContext);
        this.mSlimSideNavTooltip = oCTooltip;
        oCTooltip.setDismissButtonVisibility(false);
        this.mSlimSideNavTooltip.setIconVisibility(false);
        this.mSlimSideNavTooltip.mShouldDismissOnClickOutside = false;
        initializeLoadingSpinner();
        initializeComposeButton();
        initializeTabletSwitcherButtons();
    }

    private void initializeComposeButton() {
        SocialTabletGroupsComposeButtonBinding inflate = SocialTabletGroupsComposeButtonBinding.inflate(LayoutInflater.from(getContext()), this, true);
        this.mGroupsComposeButtonBinding = inflate;
        OCButton oCButton = inflate.threadCreateGroupsComposeButton;
        oCButton.mEventHandler = this.mSocialTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialTabletSlimSideNav.this.m121xe5fd1254(view);
            }
        };
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav$$ExternalSyntheticLambda3
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return SocialTabletSlimSideNav.this.m122xd98c9695(view, motionEvent);
            }
        };
    }

    @VisibleForTesting
    public void fetchThreads(OCMergedThreadListForSidebarFetcher oCMergedThreadListForSidebarFetcher, int i) {
        oCMergedThreadListForSidebarFetcher.requestSideNavThreadListDataRefresh(i);
        SocialTabletSlimSideNavOnThreadListFetchCallback socialTabletSlimSideNavOnThreadListFetchCallback = this.mCallback;
        if (socialTabletSlimSideNavOnThreadListFetchCallback != null) {
            socialTabletSlimSideNavOnThreadListFetchCallback.onThreadListFetch(i);
        }
    }

    /* renamed from: lambda$initializeComposeButton$7$com-oculus-common-socialtablet-navbar-SocialTabletSlimSideNav, reason: not valid java name */
    public /* synthetic */ boolean m122xd98c9695(View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action != 9) {
            if (action != 10) {
                return false;
            }
            this.mSlimSideNavTooltip.dismiss();
            return true;
        }
        C1Gd.A1K(this.mLifecycleAwarePanelApp);
        OCTooltip oCTooltip = this.mSlimSideNavTooltip;
        String string = this.mContext.getResources().getString(R.string.social_tablet_slim_side_nav_compose_button_tooltip);
        C1Gc.A1I(this.mGroupsComposeButtonBinding.threadCreateGroupsComposeButton, this, OCTooltip.OCTooltipPosition.RIGHT, oCTooltip, string);
        return true;
    }

    /* renamed from: lambda$initializeTabletSwitcherButtons$3$com-oculus-common-socialtablet-navbar-SocialTabletSlimSideNav, reason: not valid java name */
    public /* synthetic */ boolean m124x12008547(View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action != 9) {
            if (action != 10) {
                return false;
            }
            this.mSlimSideNavTooltip.dismiss();
            return true;
        }
        C1Gd.A1K(this.mLifecycleAwarePanelApp);
        OCTooltip oCTooltip = this.mSlimSideNavTooltip;
        Resources resources = this.mContext.getResources();
        boolean z = this.mSocialTabletSlimSideNavViewModel.mIsPeopleHubButtonVisible;
        int i = R.string.people_button_title;
        if (z) {
            i = R.string.social_tablet_slim_side_nav_contacts_tooltip;
        }
        String string = resources.getString(i);
        C1Gc.A1I(this.mBinding.tabletSwitcherBlendedPeopleButton, this, OCTooltip.OCTooltipPosition.RIGHT, oCTooltip, string);
        return true;
    }

    /* renamed from: lambda$initializeTabletSwitcherButtons$5$com-oculus-common-socialtablet-navbar-SocialTabletSlimSideNav, reason: not valid java name */
    public /* synthetic */ boolean m126xf91f8dc9(View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action != 9) {
            if (action != 10) {
                return false;
            }
            this.mSlimSideNavTooltip.dismiss();
            return true;
        }
        C1Gd.A1K(this.mLifecycleAwarePanelApp);
        OCTooltip oCTooltip = this.mSlimSideNavTooltip;
        String string = this.mContext.getResources().getString(R.string.social_tablet_slim_side_nav_people_hub_tooltip);
        C1Gc.A1I(this.mBinding.tabletSwitcherPeopleHubButton, this, OCTooltip.OCTooltipPosition.RIGHT, oCTooltip, string);
        return true;
    }

    /* renamed from: lambda$new$0$com-oculus-common-socialtablet-navbar-SocialTabletSlimSideNav, reason: not valid java name */
    public /* synthetic */ void m127xb21e343a(Boolean bool) throws Exception {
        if (bool.booleanValue()) {
            fetchThreads(this.mThreadListFetcher, 8);
        }
    }
}
