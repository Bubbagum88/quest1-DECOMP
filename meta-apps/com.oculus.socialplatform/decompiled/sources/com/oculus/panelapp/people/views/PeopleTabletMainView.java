package com.oculus.panelapp.people.views;

import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleTabletMainViewBinding;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.fetchers.ISearchFetcher;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.views.PeopleTabletTopBar;
import com.oculus.tablet.view.BaseView;
import kotlin.C2PO;
import kotlin.C3w7;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000t\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0006\n\u0002\u0010\u000e\n\u0002\b\u000b\u0018\u0000 92\u00020\u00012\u00020\u0002:\u00019B\u0017\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\b\u0010'\u001a\u00020(H\u0016J\b\u0010)\u001a\u00020(H\u0002J\u0018\u0010*\u001a\u00020(2\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\b\u001a\u00020\tH\u0007J\u0006\u0010+\u001a\u00020(J\b\u0010,\u001a\u00020(H\u0016J\u0012\u0010-\u001a\u00020(2\b\u0010.\u001a\u0004\u0018\u00010/H\u0016J\u0006\u00100\u001a\u00020(J\u0010\u00101\u001a\u00020(2\u0006\u00102\u001a\u00020 H\u0016J\b\u00103\u001a\u00020\u000bH\u0002J\u0010\u00104\u001a\u00020(2\u0006\u00105\u001a\u00020 H\u0002J\u0010\u00106\u001a\u00020(2\u0006\u00102\u001a\u00020 H\u0002J\u0010\u00107\u001a\u00020(2\u0006\u00102\u001a\u00020 H\u0002J\u0010\u00108\u001a\u00020(2\u0006\u00102\u001a\u00020 H\u0002R\u000e\u0010\b\u001a\u00020\tX\u0082.¢\u0006\u0002\n\u0000R\u001e\u0010\f\u001a\u00020\u000b2\u0006\u0010\n\u001a\u00020\u000b@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0010\u0010\u000f\u001a\u0004\u0018\u00010\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082.¢\u0006\u0002\n\u0000R\u0011\u0010\u001b\u001a\u00020\u001c8F¢\u0006\u0006\u001a\u0004\b\u001d\u0010\u001eR\u0013\u0010\u001f\u001a\u0004\u0018\u00010 8F¢\u0006\u0006\u001a\u0004\b!\u0010\"R\"\u0010#\u001a\u0004\u0018\u00010 2\b\u0010\n\u001a\u0004\u0018\u00010 @BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b$\u0010\"R\u000e\u0010%\u001a\u00020&X\u0082.¢\u0006\u0002\n\u0000¨\u0006:"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleTabletMainView;", "Lcom/oculus/tablet/view/BaseView;", "Lcom/oculus/panelapp/people/views/PeopleViewUpdateListener;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleTabletMainViewBinding;", "<set-?>", "", "destroyed", "getDestroyed", "()Z", "discoverPeoplePageView", "Lcom/oculus/panelapp/people/views/DiscoverPeoplePageView;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "onUpsellClickListener", "Lcom/oculus/panelapp/people/views/PeopleTabletTopBar$OnUpsellClickListener;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "peopleListView", "Lcom/oculus/panelapp/people/views/PeopleListView;", "peopleSearchView", "Lcom/oculus/panelapp/people/views/PeopleSearchView;", "peopleSearchViewActiveFetcher", "Lcom/oculus/panelapp/people/fetchers/ISearchFetcher;", "getPeopleSearchViewActiveFetcher", "()Lcom/oculus/panelapp/people/fetchers/ISearchFetcher;", "peopleViewCurrentViewType", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "getPeopleViewCurrentViewType", "()Lcom/oculus/panelapp/people/views/PeopleViewType;", "peopleViewType", "getPeopleViewType", "viewModel", "Lcom/oculus/panelapp/people/views/PeopleTabletMainViewModel;", "destroy", "", "hideDiscoverPeoplePageView", "initialize", "onCallUpdated", "onHide", "onShow", "uri", "", "onUpdateCurrentPeopleViewType", "onUpdatePeopleViewType", "type", "shouldShowFollowingButton", "updateDiscoverPeopleView", "_type", "updatePeopleListView", "updatePeopleSearchView", "updatePeopleView", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleTabletMainView extends BaseView implements PeopleViewUpdateListener {
    public static final String TAG = LoggingUtil.tag(PeopleTabletMainView.class);
    public PeopleTabletMainViewBinding binding;
    public boolean destroyed;

    @Nullable
    public DiscoverPeoplePageView discoverPeoplePageView;

    @NotNull
    public final Navigator navigator;

    @NotNull
    public final PeopleTabletTopBar.OnUpsellClickListener onUpsellClickListener;
    public PeopleTabletPanelApp panelApp;
    public PeopleListView peopleListView;
    public PeopleSearchView peopleSearchView;

    @Nullable
    public PeopleViewType peopleViewType;
    public PeopleTabletMainViewModel viewModel;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[PeopleViewType.values().length];
            try {
                iArr[PeopleViewType.REQUESTS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleViewType.SUGGESTIONS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PeopleViewType.RECENTLY_MET.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[PeopleViewType.FRIENDS.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[PeopleViewType.FOLLOWING.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[PeopleViewType.FOLLOWERS.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[PeopleViewType.SEARCH.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[PeopleViewType.DISCOVER_PEOPLE_PAGE.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleTabletMainView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        this.navigator = DiGraph.INSTANCE.getInstance().navigator;
        this.onUpsellClickListener = new PeopleTabletTopBar.OnUpsellClickListener() { // from class: com.oculus.panelapp.people.views.PeopleTabletMainView$onUpsellClickListener$1
            @Override // com.oculus.panelapp.people.views.PeopleTabletTopBar.OnUpsellClickListener
            public void onUpsellSearchClicked(int searchSize) {
                PeopleSearchView peopleSearchView = PeopleTabletMainView.this.peopleSearchView;
                if (peopleSearchView == null) {
                    C2PO.A0U("peopleSearchView");
                    throw null;
                }
                peopleSearchView.showUpsellSearch(searchSize);
            }
        };
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        String str;
        this.destroyed = true;
        PeopleSearchView peopleSearchView = this.peopleSearchView;
        if (peopleSearchView == null) {
            str = "peopleSearchView";
        } else {
            peopleSearchView.destroy();
            DiscoverPeoplePageView discoverPeoplePageView = this.discoverPeoplePageView;
            if (discoverPeoplePageView != null) {
                discoverPeoplePageView.destroy();
            }
            PeopleTabletMainViewBinding peopleTabletMainViewBinding = this.binding;
            if (peopleTabletMainViewBinding != null) {
                peopleTabletMainViewBinding.peopleView.destroy();
                return;
            }
            str = "binding";
        }
        C2PO.A0U(str);
        throw null;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    /* JADX WARN: Code restructure failed: missing block: B:32:0x005b, code lost:
    
        if (r0.getShowRequestsWithPeopleListView() != false) goto L31;
     */
    @Override // com.oculus.panelapp.people.views.PeopleViewUpdateListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onUpdatePeopleViewType(@org.jetbrains.annotations.NotNull com.oculus.panelapp.people.views.PeopleViewType r4) {
        /*
            r3 = this;
            r0 = 0
            kotlin.C2PO.A0K(r4, r0)
            com.oculus.panelapp.people.views.PeopleViewType r0 = r3.peopleViewType
            java.lang.String r2 = "panelApp"
            if (r0 == r4) goto L1c
            r3.peopleViewType = r4
            com.oculus.panelapp.people.PeopleTabletPanelApp r0 = r3.panelApp
            if (r0 == 0) goto L52
            com.oculus.common.messengervrlogger.MessengerVrLogger r1 = r0.getLogger()
            com.oculus.common.messengervrlogger.SurfaceType r0 = r4.getLoggingSurfaceType()
            r1.logImpression(r0)
        L1c:
            com.oculus.panelapp.people.navigation.Navigator r0 = r3.navigator
            r0.setLocationIfDifferent(r4)
            int r0 = r4.ordinal()
            switch(r0) {
                case 0: goto L47;
                case 1: goto L61;
                case 2: goto L61;
                case 3: goto L61;
                case 4: goto L4b;
                case 5: goto L43;
                case 6: goto L29;
                case 7: goto L61;
                default: goto L28;
            }
        L28:
            return
        L29:
            com.oculus.panelapp.people.PeopleTabletPanelApp r0 = r3.panelApp
            if (r0 == 0) goto L52
            boolean r0 = r0.getIsDiscoverPeoplePanelQe()
            if (r0 == 0) goto L5d
            com.oculus.panelapp.people.PeopleTabletPanelApp r0 = r3.panelApp
            if (r0 == 0) goto L52
            boolean r0 = r0.getIsDiscoverPeopleSeeMorePageQe()
            if (r0 == 0) goto L5d
            com.oculus.panelapp.people.views.PeopleViewType r0 = com.oculus.panelapp.people.views.PeopleViewType.DISCOVER_PEOPLE_PAGE
            r3.onUpdatePeopleViewType(r0)
            return
        L43:
            r3.updatePeopleSearchView(r4)
            return
        L47:
            r3.updateDiscoverPeopleView(r4)
            return
        L4b:
            com.oculus.panelapp.people.views.PeopleTabletMainViewModel r0 = r3.viewModel
            if (r0 != 0) goto L57
            java.lang.String r2 = "viewModel"
        L52:
            kotlin.C2PO.A0U(r2)
            r0 = 0
            throw r0
        L57:
            boolean r0 = r0.getShowRequestsWithPeopleListView()
            if (r0 == 0) goto L61
        L5d:
            r3.updatePeopleListView(r4)
            return
        L61:
            r3.updatePeopleView(r4)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.PeopleTabletMainView.onUpdatePeopleViewType(com.oculus.panelapp.people.views.PeopleViewType):void");
    }

    private final void hideDiscoverPeoplePageView() {
        DiscoverPeoplePageView discoverPeoplePageView = this.discoverPeoplePageView;
        if (discoverPeoplePageView != null) {
            discoverPeoplePageView.onHide();
        }
    }

    private final void updateDiscoverPeopleView(PeopleViewType _type) {
        String str;
        DiscoverPeoplePageView discoverPeoplePageView = this.discoverPeoplePageView;
        String str2 = "binding";
        if (discoverPeoplePageView == null) {
            Context context = getContext();
            C2PO.A0E(context);
            PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
            if (peopleTabletPanelApp == null) {
                str = "panelApp";
                C2PO.A0U(str);
                throw null;
            }
            PeopleTabletMainViewBinding peopleTabletMainViewBinding = this.binding;
            if (peopleTabletMainViewBinding != null) {
                C3w7 c3w7 = peopleTabletMainViewBinding.discoverPeoplePageViewStub;
                C2PO.A0D(c3w7);
                discoverPeoplePageView = new DiscoverPeoplePageView(context, peopleTabletPanelApp, c3w7, null);
                this.discoverPeoplePageView = discoverPeoplePageView;
            }
            C2PO.A0U(str2);
            throw null;
        }
        discoverPeoplePageView.onShow();
        PeopleListView peopleListView = this.peopleListView;
        if (peopleListView == null) {
            str = "peopleListView";
            C2PO.A0U(str);
            throw null;
        }
        peopleListView.onHide();
        PeopleTabletMainViewBinding peopleTabletMainViewBinding2 = this.binding;
        if (peopleTabletMainViewBinding2 != null) {
            peopleTabletMainViewBinding2.peopleView.setVisibility(8);
            PeopleSearchView peopleSearchView = this.peopleSearchView;
            if (peopleSearchView != null) {
                peopleSearchView.onHide();
                return;
            }
            str2 = "peopleSearchView";
        }
        C2PO.A0U(str2);
        throw null;
    }

    public final boolean getDestroyed() {
        return this.destroyed;
    }

    @NotNull
    public final ISearchFetcher getPeopleSearchViewActiveFetcher() {
        PeopleSearchView peopleSearchView = this.peopleSearchView;
        if (peopleSearchView == null) {
            C2PO.A0U("peopleSearchView");
            throw null;
        }
        ISearchFetcher iSearchFetcher = peopleSearchView.mSearchFetcher;
        C2PO.A0E(iSearchFetcher);
        return iSearchFetcher;
    }

    @Nullable
    public final PeopleViewType getPeopleViewCurrentViewType() {
        PeopleTabletMainViewBinding peopleTabletMainViewBinding = this.binding;
        if (peopleTabletMainViewBinding != null) {
            return peopleTabletMainViewBinding.peopleView.mPeopleViewModel.mCurrentViewType;
        }
        C2PO.A0U("binding");
        throw null;
    }

    @Nullable
    public final PeopleViewType getPeopleViewType() {
        return this.peopleViewType;
    }

    public final void onCallUpdated() {
        PeopleTabletMainViewModel peopleTabletMainViewModel = this.viewModel;
        if (peopleTabletMainViewModel == null) {
            C2PO.A0A();
            throw null;
        }
        peopleTabletMainViewModel.notifyChange();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(@Nullable String uri) {
        if (uri == null || uri.length() == 0) {
            super.onShow("");
            return;
        }
        String queryParameter = Uri.parse(uri).getQueryParameter("peopleViewType");
        if (queryParameter == null || queryParameter.length() == 0) {
            return;
        }
        try {
            onUpdatePeopleViewType(PeopleViewType.valueOf(queryParameter));
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "Invalid PeopleViewType query parameter", e);
        }
    }

    public final void onUpdateCurrentPeopleViewType() {
        PeopleViewType peopleViewType = this.peopleViewType;
        if (peopleViewType != null) {
            onUpdatePeopleViewType(peopleViewType);
        }
    }

    private final boolean shouldShowFollowingButton() {
        return DeviceConfigHelper.getBoolean(getContext(), DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_FRIENDS_SEPARATION);
    }

    private final void updatePeopleListView(PeopleViewType type) {
        String str;
        hideDiscoverPeoplePageView();
        PeopleSearchView peopleSearchView = this.peopleSearchView;
        if (peopleSearchView == null) {
            str = "peopleSearchView";
        } else {
            peopleSearchView.onHide();
            PeopleTabletMainViewBinding peopleTabletMainViewBinding = this.binding;
            if (peopleTabletMainViewBinding == null) {
                str = "binding";
            } else {
                PeopleView peopleView = peopleTabletMainViewBinding.peopleView;
                C2PO.A0D(peopleView);
                peopleView.setVisibility(8);
                PeopleListView peopleListView = this.peopleListView;
                str = "peopleListView";
                if (peopleListView != null) {
                    peopleListView.onShow();
                    PeopleListView peopleListView2 = this.peopleListView;
                    if (peopleListView2 != null) {
                        peopleListView2.onUpdatePeopleViewType(type);
                        return;
                    }
                }
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    private final void updatePeopleSearchView(PeopleViewType type) {
        String str;
        hideDiscoverPeoplePageView();
        PeopleListView peopleListView = this.peopleListView;
        if (peopleListView == null) {
            str = "peopleListView";
        } else {
            peopleListView.onHide();
            PeopleTabletMainViewBinding peopleTabletMainViewBinding = this.binding;
            if (peopleTabletMainViewBinding == null) {
                str = "binding";
            } else {
                peopleTabletMainViewBinding.peopleView.setVisibility(8);
                PeopleSearchView peopleSearchView = this.peopleSearchView;
                str = "peopleSearchView";
                if (peopleSearchView != null) {
                    peopleSearchView.onShow();
                    PeopleSearchView peopleSearchView2 = this.peopleSearchView;
                    if (peopleSearchView2 != null) {
                        peopleSearchView2.onUpdatePeopleViewType(type);
                        return;
                    }
                }
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    private final void updatePeopleView(PeopleViewType type) {
        String str;
        hideDiscoverPeoplePageView();
        PeopleSearchView peopleSearchView = this.peopleSearchView;
        if (peopleSearchView == null) {
            str = "peopleSearchView";
        } else {
            peopleSearchView.onHide();
            PeopleListView peopleListView = this.peopleListView;
            if (peopleListView == null) {
                str = "peopleListView";
            } else {
                peopleListView.onHide();
                PeopleTabletMainViewBinding peopleTabletMainViewBinding = this.binding;
                str = "binding";
                if (peopleTabletMainViewBinding != null) {
                    PeopleView peopleView = peopleTabletMainViewBinding.peopleView;
                    C2PO.A0D(peopleView);
                    peopleView.setVisibility(0);
                    PeopleTabletMainViewBinding peopleTabletMainViewBinding2 = this.binding;
                    if (peopleTabletMainViewBinding2 != null) {
                        peopleTabletMainViewBinding2.peopleView.onUpdatePeopleViewType(type);
                        return;
                    }
                }
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    @Initializer
    public final void initialize(@NotNull PeopleTabletPanelApp panelApp, @NotNull PeopleTabletMainViewBinding binding) {
        C2PO.A0Q(panelApp, binding);
        this.mPanelApp = panelApp;
        markUsed();
        this.peopleViewType = shouldShowFollowingButton() ? PeopleViewType.FOLLOWING : PeopleViewType.FRIENDS;
        this.panelApp = panelApp;
        this.binding = binding;
        PeopleTabletMainViewModel peopleTabletMainViewModel = new PeopleTabletMainViewModel(panelApp.getPeopleTabletType(), panelApp);
        this.viewModel = peopleTabletMainViewModel;
        binding.mViewModel = peopleTabletMainViewModel;
        Context context = getContext();
        this.peopleSearchView = new PeopleSearchView(context, panelApp, this, binding.peopleSearchViewStub);
        getContext();
        PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
        if (peopleTabletPanelApp == null) {
            C2PO.A0U("panelApp");
            throw null;
        }
        this.peopleListView = new PeopleListView(context, peopleTabletPanelApp, this, binding.peopleListViewStub);
        PeopleView peopleView = binding.peopleView;
        peopleView.initialize(panelApp, this, this.onUpsellClickListener);
        peopleView.onShow("");
        peopleView.setVisibility(0);
        panelApp.attachDefaultKeyboardHandler(peopleView);
        PeopleViewType peopleViewType = this.peopleViewType;
        if (peopleViewType != null) {
            panelApp.getLogger().logImpression(peopleViewType.getLoggingSurfaceType());
        }
    }
}
