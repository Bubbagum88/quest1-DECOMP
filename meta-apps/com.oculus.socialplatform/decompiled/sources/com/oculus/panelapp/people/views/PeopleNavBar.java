package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.TextView;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.ocpymklogger.OcPymkLoggerPlacement;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleNavBarBinding;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.PeopleListDataObserver;
import com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher;
import com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterSelectorPopup;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.C1Gc;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000p\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0007\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u0000 /2\u00020\u00012\u00020\u0002:\u0001/B\u0017\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\u0006\u0010\u0018\u001a\u00020\u0019J\b\u0010\u001a\u001a\u0004\u0018\u00010\u001bJ&\u0010\u001c\u001a\u00020\u00192\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 2\f\u0010!\u001a\b\u0012\u0004\u0012\u00020\u001b0\"H\u0007J\u0010\u0010#\u001a\u00020\u00192\u0006\u0010$\u001a\u00020\u000fH\u0002J\b\u0010%\u001a\u00020\u0019H\u0016J\u000e\u0010&\u001a\u00020\u00192\u0006\u0010'\u001a\u00020\u001bJ!\u0010(\u001a\u00020\u00192\u0012\u0010)\u001a\n\u0012\u0006\b\u0001\u0012\u00020+0*\"\u00020+H\u0002¢\u0006\u0002\u0010,J\u000e\u0010-\u001a\u00020\u00192\u0006\u0010.\u001a\u00020\u000fR\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\n\u001a\u0004\u0018\u00010\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\f\u001a\u0004\u0018\u00010\rX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\u0012\u001a\u0004\u0018\u00010\u0013X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0014\u0010\u0015\"\u0004\b\u0016\u0010\u0017¨\u00060"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleNavBar;", "Landroid/widget/FrameLayout;", "Lcom/oculus/panelapp/people/fetchers/PeopleListDataObserver;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleNavBarBinding;", "connectionRequestsFetcher", "Lcom/oculus/panelapp/people/fetchers/oc/OCConnectionRequestsFetcher;", "filterSelectorPopup", "Lcom/oculus/panelapp/people/views/PeopleFilterSelectorPopup;", "isRequestsBadgeEnabled", "", "recentlyMetAppFilterSelectorPopup", "Lcom/oculus/panelapp/people/recentlymet/RecentlyMetAppFilterSelectorPopup;", "viewModel", "Lcom/oculus/panelapp/people/views/PeopleNavBarViewModel;", "getViewModel", "()Lcom/oculus/panelapp/people/views/PeopleNavBarViewModel;", "setViewModel", "(Lcom/oculus/panelapp/people/views/PeopleNavBarViewModel;)V", "destroy", "", "getCurrentViewType", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "initialize", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "viewUpdateListener", "Lcom/oculus/panelapp/people/views/PeopleViewUpdateListener;", "viewTypesToRender", "", "onAppSelectorPopupVisibilityChanged", "popupVisible", "onPeopleListsUpdated", "setCurrentViewType", "viewType", "setMaxWidthToPils", "pils", "", "Landroid/widget/TextView;", "([Landroid/widget/TextView;)V", "setRecentlyMetEmpty", "empty", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleNavBar extends FrameLayout implements PeopleListDataObserver {
    public static final String TAG = LoggingUtil.tag(PeopleNavBar.class);

    @NotNull
    public final PeopleNavBarBinding binding;

    @Nullable
    public OCConnectionRequestsFetcher connectionRequestsFetcher;

    @Nullable
    public PeopleFilterSelectorPopup filterSelectorPopup;
    public boolean isRequestsBadgeEnabled;

    @Nullable
    public RecentlyMetAppFilterSelectorPopup recentlyMetAppFilterSelectorPopup;

    @Nullable
    public PeopleNavBarViewModel viewModel;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleNavBar(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        PeopleNavBarBinding inflate = PeopleNavBarBinding.inflate(LayoutInflater.from(context), this, true);
        C2PO.A0E(inflate);
        this.binding = inflate;
    }

    private final void setMaxWidthToPils(TextView... pils) {
        int i = 0;
        for (TextView textView : pils) {
            if (textView.getVisibility() == 0) {
                i++;
            }
        }
        int dimensionPixelSize = getContext().getResources().getDimensionPixelSize(R.dimen.people_tablet_nav_button_large_text_max_width);
        if (i > 3) {
            for (TextView textView2 : pils) {
                textView2.setMaxWidth(dimensionPixelSize);
            }
        }
        this.binding.filterRecentlyMetAppsButton.setMaxWidth(dimensionPixelSize);
    }

    @Initializer
    public final void initialize(@NotNull final PeopleTabletPanelApp panelApp, @NotNull final PeopleViewUpdateListener viewUpdateListener, @NotNull List<? extends PeopleViewType> viewTypesToRender) {
        OCConnectionRequestsFetcher oCConnectionRequestsFetcher;
        C2PO.A0K(panelApp, 0);
        C2PO.A0O(viewUpdateListener, viewTypesToRender);
        Context context = getContext();
        PeopleNavBarViewModel peopleNavBarViewModel = new PeopleNavBarViewModel(panelApp, context, viewTypesToRender);
        this.viewModel = peopleNavBarViewModel;
        this.binding.setViewModel(peopleNavBarViewModel);
        final PeopleNavBarBinding peopleNavBarBinding = this.binding;
        getContext();
        boolean z = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.VRPEOPLE_SHOW_REQUESTS_BADGE);
        this.isRequestsBadgeEnabled = z;
        if (z) {
            BaseFetcher acquireFriendRequestFetcher = panelApp.acquireFriendRequestFetcher();
            C2PO.A0S(acquireFriendRequestFetcher, "null cannot be cast to non-null type com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher");
            this.connectionRequestsFetcher = (OCConnectionRequestsFetcher) acquireFriendRequestFetcher;
        }
        OCButton oCButton = peopleNavBarBinding.friendsButton;
        oCButton.mEventHandler = panelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleNavBar$initialize$1$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                C1Gc.A1P(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_BLENDED_FRIENDS_BUTTON);
                PeopleTabletPanelApp.this.logOcPymkTabOpen(OcPymkLoggerPlacement.FRIENDS_TAB);
                PeopleViewUpdateListener peopleViewUpdateListener = viewUpdateListener;
                PeopleViewType peopleViewType = PeopleViewType.FRIENDS;
                peopleViewUpdateListener.onUpdatePeopleViewType(peopleViewType);
                PeopleNavBarViewModel peopleNavBarViewModel2 = peopleNavBarBinding.mViewModel;
                if (peopleNavBarViewModel2 != null) {
                    peopleNavBarViewModel2.setCurrentViewType(peopleViewType);
                }
            }
        };
        OCButton oCButton2 = peopleNavBarBinding.followingButton;
        oCButton2.mEventHandler = panelApp;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleNavBar$initialize$1$2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                C1Gc.A1P(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_OC_FOLLOWING_BUTTON);
                PeopleViewUpdateListener peopleViewUpdateListener = viewUpdateListener;
                PeopleViewType peopleViewType = PeopleViewType.FOLLOWING;
                peopleViewUpdateListener.onUpdatePeopleViewType(peopleViewType);
                PeopleNavBarViewModel peopleNavBarViewModel2 = peopleNavBarBinding.mViewModel;
                if (peopleNavBarViewModel2 != null) {
                    peopleNavBarViewModel2.setCurrentViewType(peopleViewType);
                }
            }
        };
        OCButton oCButton3 = peopleNavBarBinding.followersButton;
        oCButton3.mEventHandler = panelApp;
        oCButton3.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleNavBar$initialize$1$3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                C1Gc.A1P(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_OC_FOLLOWERS_BUTTON);
                PeopleViewUpdateListener peopleViewUpdateListener = viewUpdateListener;
                PeopleViewType peopleViewType = PeopleViewType.FOLLOWERS;
                peopleViewUpdateListener.onUpdatePeopleViewType(peopleViewType);
                PeopleNavBarViewModel peopleNavBarViewModel2 = peopleNavBarBinding.mViewModel;
                if (peopleNavBarViewModel2 != null) {
                    peopleNavBarViewModel2.setCurrentViewType(peopleViewType);
                }
            }
        };
        OCButton oCButton4 = peopleNavBarBinding.friendRequestsButton;
        oCButton4.mEventHandler = panelApp;
        oCButton4.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleNavBar$initialize$1$4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                C1Gc.A1P(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_OC_FRIEND_REQUEST_BUTTON);
                PeopleViewUpdateListener peopleViewUpdateListener = viewUpdateListener;
                PeopleViewType peopleViewType = PeopleViewType.REQUESTS;
                peopleViewUpdateListener.onUpdatePeopleViewType(peopleViewType);
                PeopleNavBarViewModel peopleNavBarViewModel2 = peopleNavBarBinding.mViewModel;
                if (peopleNavBarViewModel2 != null) {
                    peopleNavBarViewModel2.setCurrentViewType(peopleViewType);
                }
            }
        };
        OCButton oCButton5 = peopleNavBarBinding.recentlyMetButton;
        oCButton5.mEventHandler = panelApp;
        oCButton5.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleNavBar$initialize$1$5
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                C1Gc.A1P(PeopleTabletPanelApp.this, ClickEventButtonId.PEOPLE_TAB_OC_RECENTLY_MET_BUTTON);
                PeopleTabletPanelApp.this.logOcPymkTabOpen(OcPymkLoggerPlacement.RECENTLY_MET_TAB);
                PeopleViewUpdateListener peopleViewUpdateListener = viewUpdateListener;
                PeopleViewType peopleViewType = PeopleViewType.RECENTLY_MET;
                peopleViewUpdateListener.onUpdatePeopleViewType(peopleViewType);
                PeopleNavBarViewModel peopleNavBarViewModel2 = peopleNavBarBinding.mViewModel;
                if (peopleNavBarViewModel2 != null) {
                    peopleNavBarViewModel2.setCurrentViewType(peopleViewType);
                }
            }
        };
        OCButton oCButton6 = peopleNavBarBinding.filterSelectorButton;
        oCButton6.mEventHandler = panelApp;
        oCButton6.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleNavBar$initialize$1$6
            @Override // android.view.View.OnClickListener
            public final void onClick(@NotNull View view) {
                C2PO.A0K(view, 0);
                PeopleNavBar peopleNavBar = PeopleNavBar.this;
                if (peopleNavBar.filterSelectorPopup == null) {
                    Context context2 = peopleNavBar.getContext();
                    PeopleTabletPanelApp peopleTabletPanelApp = panelApp;
                    peopleNavBar.filterSelectorPopup = new PeopleFilterSelectorPopup(context2, peopleTabletPanelApp, peopleTabletPanelApp.getFriendsFilterFetcher());
                }
                C1Gf.A0X(panelApp, ClickEventButtonId.PEOPLE_TAB_FILTER_SELECTOR_BUTTON);
                PeopleFilterSelectorPopup peopleFilterSelectorPopup = PeopleNavBar.this.filterSelectorPopup;
                if (peopleFilterSelectorPopup != null) {
                    peopleFilterSelectorPopup.toggle(view);
                }
            }
        };
        OCButton oCButton7 = peopleNavBarBinding.filterRecentlyMetAppsButton;
        oCButton7.mEventHandler = panelApp;
        oCButton7.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleNavBar$initialize$1$7
            @Override // android.view.View.OnClickListener
            public final void onClick(@NotNull View view) {
                C2PO.A0K(view, 0);
                final PeopleNavBar peopleNavBar = PeopleNavBar.this;
                if (peopleNavBar.recentlyMetAppFilterSelectorPopup == null) {
                    peopleNavBar.recentlyMetAppFilterSelectorPopup = new RecentlyMetAppFilterSelectorPopup(peopleNavBar.getContext(), panelApp, new RecentlyMetAppFilterSelectorPopup.PopupVisibilityCallback() { // from class: com.oculus.panelapp.people.views.PeopleNavBar$initialize$1$7.1
                        @Override // com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterSelectorPopup.PopupVisibilityCallback
                        public final void onPopupVisibilityChanged(boolean z2) {
                            PeopleNavBar.this.onAppSelectorPopupVisibilityChanged(z2);
                        }
                    });
                }
                C1Gf.A0X(panelApp, ClickEventButtonId.PEOPLE_TAB_FILTER_SELECTOR_BUTTON);
                RecentlyMetAppFilterSelectorPopup recentlyMetAppFilterSelectorPopup = PeopleNavBar.this.recentlyMetAppFilterSelectorPopup;
                if (recentlyMetAppFilterSelectorPopup != null) {
                    recentlyMetAppFilterSelectorPopup.toggle(view);
                }
            }
        };
        if (this.isRequestsBadgeEnabled && (oCConnectionRequestsFetcher = this.connectionRequestsFetcher) != null) {
            oCConnectionRequestsFetcher.registerPeopleListObserver(this);
        }
        PeopleNavBarBinding peopleNavBarBinding2 = this.binding;
        OCButton oCButton8 = peopleNavBarBinding2.friendsButton;
        C2PO.A0D(oCButton8);
        OCButton oCButton9 = peopleNavBarBinding2.followingButton;
        C2PO.A0D(oCButton9);
        OCButton oCButton10 = peopleNavBarBinding2.followersButton;
        C2PO.A0D(oCButton10);
        OCButton oCButton11 = peopleNavBarBinding2.recentlyMetButton;
        C2PO.A0D(oCButton11);
        OCButton oCButton12 = peopleNavBarBinding2.friendRequestsButton;
        C2PO.A0D(oCButton12);
        setMaxWidthToPils(oCButton8, oCButton9, oCButton10, oCButton11, oCButton12);
    }

    public final void setCurrentViewType(@NotNull PeopleViewType viewType) {
        C2PO.A0K(viewType, 0);
        PeopleNavBarViewModel peopleNavBarViewModel = this.viewModel;
        if (peopleNavBarViewModel != null) {
            peopleNavBarViewModel.setCurrentViewType(viewType);
        }
        if (viewType != PeopleViewType.RECENTLY_MET) {
            this.recentlyMetAppFilterSelectorPopup = null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onAppSelectorPopupVisibilityChanged(boolean popupVisible) {
        this.binding.filterRecentlyMetAppsButton.setSelected(popupVisible);
    }

    public final void destroy() {
        PeopleNavBarBinding peopleNavBarBinding = this.binding;
        OCButton oCButton = peopleNavBarBinding.friendsButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        OCButton oCButton2 = peopleNavBarBinding.followingButton;
        oCButton2.mEventHandler = null;
        oCButton2.mOnClickListener = null;
        OCButton oCButton3 = peopleNavBarBinding.followersButton;
        oCButton3.mEventHandler = null;
        oCButton3.mOnClickListener = null;
        OCButton oCButton4 = peopleNavBarBinding.friendRequestsButton;
        oCButton4.mEventHandler = null;
        oCButton4.mOnClickListener = null;
        OCButton oCButton5 = peopleNavBarBinding.recentlyMetButton;
        oCButton5.mEventHandler = null;
        oCButton5.mOnClickListener = null;
        if (this.isRequestsBadgeEnabled) {
            OCConnectionRequestsFetcher oCConnectionRequestsFetcher = this.connectionRequestsFetcher;
            if (oCConnectionRequestsFetcher != null) {
                oCConnectionRequestsFetcher.removePeopleListObserver(this);
            }
            this.connectionRequestsFetcher = null;
        }
    }

    @Nullable
    public final PeopleViewType getCurrentViewType() {
        PeopleNavBarViewModel peopleNavBarViewModel = this.viewModel;
        if (peopleNavBarViewModel != null) {
            return peopleNavBarViewModel.mViewType;
        }
        return null;
    }

    @Nullable
    public final PeopleNavBarViewModel getViewModel() {
        return this.viewModel;
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleListDataObserver
    public void onPeopleListsUpdated() {
        PeopleNavBarViewModel peopleNavBarViewModel;
        OCConnectionRequestsFetcher oCConnectionRequestsFetcher;
        int i = 0;
        if (!this.isRequestsBadgeEnabled || ((oCConnectionRequestsFetcher = this.connectionRequestsFetcher) != null && oCConnectionRequestsFetcher.getIsErrored())) {
            peopleNavBarViewModel = this.viewModel;
            if (peopleNavBarViewModel == null) {
                return;
            }
        } else {
            peopleNavBarViewModel = this.viewModel;
            if (peopleNavBarViewModel == null) {
                return;
            }
            if (oCConnectionRequestsFetcher != null) {
                i = oCConnectionRequestsFetcher.mRequestsCount;
            }
        }
        peopleNavBarViewModel.setFollowRequestsCount(Integer.valueOf(i));
    }

    public final void setRecentlyMetEmpty(boolean empty) {
        PeopleNavBarViewModel peopleNavBarViewModel = this.viewModel;
        if (peopleNavBarViewModel != null) {
            peopleNavBarViewModel.setRecentlyMetGroupsEmpty(empty);
        }
    }

    public final void setViewModel(@Nullable PeopleNavBarViewModel peopleNavBarViewModel) {
        this.viewModel = peopleNavBarViewModel;
    }
}
