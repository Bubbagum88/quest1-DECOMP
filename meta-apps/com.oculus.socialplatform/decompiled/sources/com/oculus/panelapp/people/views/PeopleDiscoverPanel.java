package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.AttributeSet;
import androidx.recyclerview.widget.GridLayoutManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleDiscoverPanelBinding;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.fetchers.PeopleDiscoverPanelObserver;
import com.oculus.panelapp.people.fetchers.PeopleListDataObserver;
import com.oculus.panelapp.people.fetchers.PeopleUserDataObserver;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.List;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000t\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0006\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\u0003\u0018\u0000 /2\u00020\u00012\u00020\u00022\u00020\u0003:\u0002/0B\u0017\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\u0002\u0010\bJ\u0010\u0010\u001f\u001a\u00020 2\b\u0010!\u001a\u0004\u0018\u00010\u000eJ\u0006\u0010\"\u001a\u00020\u0010J\u0010\u0010#\u001a\u00020 2\u0006\u0010$\u001a\u00020\u0010H\u0007J\u0016\u0010%\u001a\u00020 2\f\u0010&\u001a\b\u0012\u0004\u0012\u00020(0'H\u0002J\u0006\u0010)\u001a\u00020 J\b\u0010*\u001a\u00020 H\u0014J\b\u0010+\u001a\u00020 H\u0016J\u0012\u0010,\u001a\u00020 2\b\u0010-\u001a\u0004\u0018\u00010.H\u0016R\u000e\u0010\t\u001a\u00020\nX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082.¢\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u0010\u000f\u001a\u00020\u0010X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0011\u0010\u0012\"\u0004\b\u0013\u0010\u0014R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u001cX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u001d\u001a\u00020\u001eX\u0082.¢\u0006\u0002\n\u0000¨\u00061"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleDiscoverPanel;", "Lcom/oculus/tablet/view/LifecycleAwareBaseView;", "Lcom/oculus/panelapp/people/fetchers/PeopleListDataObserver;", "Lcom/oculus/panelapp/people/fetchers/PeopleUserDataObserver;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "adapter", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapter;", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleDiscoverPanelBinding;", "discoverPanelObserver", "Lcom/oculus/panelapp/people/fetchers/PeopleDiscoverPanelObserver;", "initialized", "", "getInitialized", "()Z", "setInitialized", "(Z)V", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "seeAllButton", "Lcom/oculus/ocui/OCButton;", "titleView", "Lcom/oculus/ocui/OCTextView;", "viewModel", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelViewModel;", "attachDiscoverPanelObserver", "", "observer", "hasSuggestions", "initialize", "isPeopleHub", "initializeRecyclerView", "adapterData", "", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapterItem;", "notifyDiscoverPanelObserver", "onDestroyView", "onPeopleListsUpdated", "onUserUpdated", "userID", "", "Companion", "UpsellItem", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleDiscoverPanel extends LifecycleAwareBaseView implements PeopleListDataObserver, PeopleUserDataObserver {
    public static final String TAG = LoggingUtil.tag(PeopleDiscoverPanel.class);
    public PeopleDiscoverPanelAdapter adapter;
    public PeopleDiscoverPanelBinding binding;

    @Nullable
    public PeopleDiscoverPanelObserver discoverPanelObserver;
    public boolean initialized;

    @NotNull
    public final Navigator navigator;

    @NotNull
    public final PeopleTabletPanelApp panelApp;
    public OCButton seeAllButton;
    public OCTextView titleView;
    public PeopleDiscoverPanelViewModel viewModel;

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0005\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005¨\u0006\u0006"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleDiscoverPanel$UpsellItem;", "", "(Ljava/lang/String;I)V", "INSTAGRAM_ACCOUNT_LINKING", "FACEBOOK_ACCOUNT_LINKING", "MULTIPLAYER", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum UpsellItem {
        INSTAGRAM_ACCOUNT_LINKING,
        FACEBOOK_ACCOUNT_LINKING,
        MULTIPLAYER
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleDiscoverPanel(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        DiGraph.Companion companion = DiGraph.INSTANCE;
        this.panelApp = companion.getInstance().getPeopleHubScope().getDiscoverScope().panelApp;
        this.navigator = companion.getInstance().navigator;
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleUserDataObserver
    public void onUserUpdated(@Nullable String userID) {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void initializeRecyclerView(List<PeopleDiscoverPanelAdapterItem> adapterData) {
        String str = "binding";
        if (this.adapter == null) {
            PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
            DPULayoutType dPULayoutType = DPULayoutType.CARD;
            PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel = this.viewModel;
            if (peopleDiscoverPanelViewModel == null) {
                str = "viewModel";
            } else {
                PeopleDiscoverPanelAdapter peopleDiscoverPanelAdapter = new PeopleDiscoverPanelAdapter(peopleTabletPanelApp, dPULayoutType, peopleDiscoverPanelViewModel);
                this.adapter = peopleDiscoverPanelAdapter;
                PeopleDiscoverPanelBinding peopleDiscoverPanelBinding = this.binding;
                if (peopleDiscoverPanelBinding != null) {
                    peopleDiscoverPanelBinding.discoverPanelRecyclerView.setAdapter(peopleDiscoverPanelAdapter);
                    PeopleDiscoverPanelBinding peopleDiscoverPanelBinding2 = this.binding;
                    if (peopleDiscoverPanelBinding2 != null) {
                        peopleDiscoverPanelBinding2.discoverPanelRecyclerView.setLayoutManager(new GridLayoutManager(this.panelApp.getContext(), 1));
                    }
                }
            }
            C2PO.A0U(str);
            throw null;
        }
        PeopleDiscoverPanelAdapter peopleDiscoverPanelAdapter2 = this.adapter;
        if (peopleDiscoverPanelAdapter2 == null) {
            C2PO.A0U("adapter");
            throw null;
        }
        peopleDiscoverPanelAdapter2.setData(adapterData);
        PeopleDiscoverPanelBinding peopleDiscoverPanelBinding3 = this.binding;
        if (peopleDiscoverPanelBinding3 != null) {
            peopleDiscoverPanelBinding3.panelLoadingSpinner.setVisibility(8);
            return;
        }
        C2PO.A0U(str);
        throw null;
    }

    public final void attachDiscoverPanelObserver(@Nullable PeopleDiscoverPanelObserver observer) {
        this.discoverPanelObserver = observer;
    }

    public final boolean getInitialized() {
        return this.initialized;
    }

    public final boolean hasSuggestions() {
        PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel = this.viewModel;
        if (peopleDiscoverPanelViewModel != null) {
            if (!peopleDiscoverPanelViewModel.hasRecentlyMet()) {
                PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel2 = this.viewModel;
                if (peopleDiscoverPanelViewModel2 != null) {
                    if (!peopleDiscoverPanelViewModel2.hasLinkedIdentities()) {
                        return false;
                    }
                }
            }
            return true;
        }
        C2PO.A0U("viewModel");
        throw null;
    }

    public final void notifyDiscoverPanelObserver() {
        PeopleDiscoverPanelObserver peopleDiscoverPanelObserver = this.discoverPanelObserver;
        if (peopleDiscoverPanelObserver != null) {
            peopleDiscoverPanelObserver.onDiscoverPanelUpdated();
        }
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onDestroyView() {
        PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel = this.viewModel;
        if (peopleDiscoverPanelViewModel == null) {
            C2PO.A0A();
            throw null;
        }
        peopleDiscoverPanelViewModel.removeObserverAndReleaseFetchers();
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleListDataObserver
    public void onPeopleListsUpdated() {
        UiThreadExecutor uiThreadExecutor = this.panelApp.getUiThreadExecutor();
        if (uiThreadExecutor != null) {
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanel$onPeopleListsUpdated$1
                @Override // java.lang.Runnable
                public final void run() {
                    PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel = PeopleDiscoverPanel.this.viewModel;
                    if (peopleDiscoverPanelViewModel == null) {
                        C2PO.A0A();
                        throw null;
                    }
                    peopleDiscoverPanelViewModel.getDiscoverPeopleData();
                }
            });
        }
    }

    public final void setInitialized(boolean z) {
        this.initialized = z;
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x005d  */
    @com.facebook.infer.annotation.Initializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void initialize(boolean r8) {
        /*
            r7 = this;
            android.content.Context r1 = r7.getContext()
            android.view.LayoutInflater r0 = android.view.LayoutInflater.from(r1)
            r6 = 1
            com.oculus.panelapp.people.databinding.PeopleDiscoverPanelBinding r0 = com.oculus.panelapp.people.databinding.PeopleDiscoverPanelBinding.inflate(r0, r7, r6)
            kotlin.C2PO.A0E(r0)
            r7.binding = r0
            java.lang.String r5 = "binding"
            com.oculus.ocui.OCSpinner r0 = r0.panelLoadingSpinner
            r4 = 0
            r0.setVisibility(r4)
            r7.getContext()
            android.content.Context r3 = r1.getApplicationContext()
            kotlin.C2PO.A0E(r3)
            com.oculus.panelapp.people.PeopleTabletPanelApp r2 = r7.panelApp
            com.oculus.panelapp.people.data.LinkedIdentitiesNetworkDataSource r1 = new com.oculus.panelapp.people.data.LinkedIdentitiesNetworkDataSource
            r1.<init>(r2)
            com.oculus.panelapp.people.views.PeopleDiscoverPanelViewModel r0 = new com.oculus.panelapp.people.views.PeopleDiscoverPanelViewModel
            r0.<init>(r3, r2, r1, r6)
            r7.viewModel = r0
            com.oculus.panelapp.people.databinding.PeopleDiscoverPanelBinding r0 = r7.binding
            if (r8 == 0) goto L78
            if (r0 == 0) goto L88
            com.oculus.ocui.OCButton r0 = r0.peopleDiscoverPanelSeeAllBottom
            kotlin.C2PO.A0D(r0)
            r7.seeAllButton = r0
            com.oculus.panelapp.people.databinding.PeopleDiscoverPanelBinding r0 = r7.binding
            if (r0 == 0) goto L88
            com.oculus.ocui.OCTextView r0 = r0.discoverPanelTitlePeopleHub
        L45:
            kotlin.C2PO.A0D(r0)
            r7.titleView = r0
            r0.setVisibility(r4)
            com.oculus.panelapp.people.PeopleTabletPanelApp r0 = r7.panelApp
            com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher r0 = r0.getCurrentPartyFetcher()
            r0.registerUserObserver(r7)
            com.oculus.panelapp.people.views.PeopleDiscoverPanelViewModel r0 = r7.viewModel
            java.lang.String r1 = "viewModel"
            if (r0 == 0) goto L8c
            r0.setPeopleListDataObserver(r7)
            com.oculus.panelapp.people.views.PeopleDiscoverPanelViewModel r0 = r7.viewModel
            if (r0 == 0) goto L8c
            X.0Ee<com.oculus.panelapp.people.views.PeopleDiscoverPanelUIModel> r1 = r0.peopleDiscoverPanelUIModel
            com.oculus.panelapp.people.views.PeopleDiscoverPanel$initialize$1 r0 = new com.oculus.panelapp.people.views.PeopleDiscoverPanel$initialize$1
            r0.<init>()
            r1.A06(r7, r0)
            com.oculus.panelapp.people.PeopleTabletPanelApp r1 = r7.panelApp
            com.oculus.panelapp.people.databinding.PeopleDiscoverPanelBinding r0 = r7.binding
            if (r0 == 0) goto L88
            r7.initialize(r1, r0)
            return
        L78:
            if (r0 == 0) goto L88
            com.oculus.ocui.OCButton r0 = r0.peopleDiscoverPanelSeeAllTop
            kotlin.C2PO.A0D(r0)
            r7.seeAllButton = r0
            com.oculus.panelapp.people.databinding.PeopleDiscoverPanelBinding r0 = r7.binding
            if (r0 == 0) goto L88
            com.oculus.ocui.OCTextView r0 = r0.discoverPanelTitle
            goto L45
        L88:
            kotlin.C2PO.A0U(r5)
            goto L8f
        L8c:
            kotlin.C2PO.A0U(r1)
        L8f:
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.PeopleDiscoverPanel.initialize(boolean):void");
    }
}
