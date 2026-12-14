package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewStub;
import androidx.recyclerview.widget.GridLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.data.LinkedIdentitiesNetworkDataSource;
import com.oculus.panelapp.people.databinding.DiscoverPeoplePageViewBinding;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.fetchers.PeopleListDataObserver;
import com.oculus.panelapp.people.fetchers.PeopleUserDataObserver;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.List;
import kotlin.C07961lJ;
import kotlin.C0Eg;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C3w7;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000x\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u0000 *2\u00020\u00012\u00020\u00022\u00020\u0003:\u0001*B)\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000b¢\u0006\u0002\u0010\fJ\b\u0010\u001d\u001a\u00020\u001eH\u0007J\u0016\u0010\u001f\u001a\u00020\u001e2\f\u0010 \u001a\b\u0012\u0004\u0012\u00020\"0!H\u0002J\b\u0010#\u001a\u00020\u001eH\u0014J\b\u0010$\u001a\u00020\u001eH\u0014J\b\u0010%\u001a\u00020\u001eH\u0016J\u0006\u0010&\u001a\u00020\u001eJ\u0012\u0010'\u001a\u00020\u001e2\b\u0010(\u001a\u0004\u0018\u00010)H\u0016R\u000e\u0010\r\u001a\u00020\u000eX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u001b\u001a\u00020\u001cX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006+"}, d2 = {"Lcom/oculus/panelapp/people/views/DiscoverPeoplePageView;", "Lcom/oculus/tablet/view/LifecycleAwareBaseView;", "Lcom/oculus/panelapp/people/fetchers/PeopleListDataObserver;", "Lcom/oculus/panelapp/people/fetchers/PeopleUserDataObserver;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "viewStubProxy", "Landroidx/databinding/ViewStubProxy;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Landroidx/databinding/ViewStubProxy;Landroid/util/AttributeSet;)V", "adapter", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapter;", DialogDefinitionCustom.DIALOG_BACK_BUTTON_KEY, "Lcom/oculus/ocui/OCButton;", "binding", "Lcom/oculus/panelapp/people/databinding/DiscoverPeoplePageViewBinding;", "discoverPageRecyclerView", "Landroidx/recyclerview/widget/RecyclerView;", "loader", "Lcom/oculus/ocui/OCSpinner;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "view", "Landroid/view/View;", "viewModel", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelViewModel;", "initialize", "", "initializeRecyclerView", "adapterData", "", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapterItem;", "onDestroyView", "onHideView", "onPeopleListsUpdated", "onShow", "onUserUpdated", "userID", "", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class DiscoverPeoplePageView extends LifecycleAwareBaseView implements PeopleListDataObserver, PeopleUserDataObserver {
    public static final String TAG = LoggingUtil.tag(DiscoverPeoplePageView.class);
    public PeopleDiscoverPanelAdapter adapter;
    public OCButton backButton;
    public DiscoverPeoplePageViewBinding binding;
    public RecyclerView discoverPageRecyclerView;
    public OCSpinner loader;

    @NotNull
    public final Navigator navigator;

    @NotNull
    public final PeopleTabletPanelApp panelApp;
    public View view;
    public PeopleDiscoverPanelViewModel viewModel;

    @NotNull
    public final C3w7 viewStubProxy;

    @Override // com.oculus.panelapp.people.fetchers.PeopleUserDataObserver
    public void onUserUpdated(@Nullable String userID) {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void initializeRecyclerView(List<PeopleDiscoverPanelAdapterItem> adapterData) {
        String str;
        if (this.adapter == null) {
            PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
            DPULayoutType dPULayoutType = DPULayoutType.ROW;
            PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel = this.viewModel;
            if (peopleDiscoverPanelViewModel == null) {
                str = "viewModel";
            } else {
                PeopleDiscoverPanelAdapter peopleDiscoverPanelAdapter = new PeopleDiscoverPanelAdapter(peopleTabletPanelApp, dPULayoutType, peopleDiscoverPanelViewModel);
                this.adapter = peopleDiscoverPanelAdapter;
                RecyclerView recyclerView = this.discoverPageRecyclerView;
                str = "discoverPageRecyclerView";
                if (recyclerView != null) {
                    recyclerView.setAdapter(peopleDiscoverPanelAdapter);
                    RecyclerView recyclerView2 = this.discoverPageRecyclerView;
                    if (recyclerView2 != null) {
                        recyclerView2.setLayoutManager(new GridLayoutManager(this.panelApp.getContext(), 1));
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
        OCSpinner oCSpinner = this.loader;
        if (oCSpinner != null) {
            oCSpinner.setVisibility(8);
        } else {
            str = "loader";
            C2PO.A0U(str);
            throw null;
        }
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onDestroyView() {
        String str;
        OCButton oCButton = this.backButton;
        if (oCButton == null) {
            str = DialogDefinitionCustom.DIALOG_BACK_BUTTON_KEY;
        } else {
            oCButton.mOnClickListener = null;
            PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel = this.viewModel;
            if (peopleDiscoverPanelViewModel != null) {
                peopleDiscoverPanelViewModel.removeObserverAndReleaseFetchers();
                return;
            }
            str = "viewModel";
        }
        C2PO.A0U(str);
        throw null;
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onHideView() {
        View view = this.view;
        if (view == null || this.viewStubProxy.A00 == null) {
            return;
        }
        if (view == null) {
            C2PO.A0U("view");
            throw null;
        }
        view.setVisibility(8);
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleListDataObserver
    public void onPeopleListsUpdated() {
        UiThreadExecutor uiThreadExecutor = this.panelApp.getUiThreadExecutor();
        if (uiThreadExecutor != null) {
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.views.DiscoverPeoplePageView$onPeopleListsUpdated$1
                @Override // java.lang.Runnable
                public final void run() {
                    PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel = DiscoverPeoplePageView.this.viewModel;
                    if (peopleDiscoverPanelViewModel == null) {
                        C2PO.A0A();
                        throw null;
                    }
                    peopleDiscoverPanelViewModel.getDiscoverPeopleData();
                }
            });
        }
    }

    public final void onShow() {
        ViewStub viewStub = this.viewStubProxy.A02;
        if (viewStub != null) {
            viewStub.inflate();
        }
        View view = this.view;
        if (view != null) {
            view.setVisibility(0);
            initialize();
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DiscoverPeoplePageView(@NotNull Context context, @NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull C3w7 c3w7, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0O(context, peopleTabletPanelApp);
        C2PO.A0K(c3w7, 3);
        this.panelApp = peopleTabletPanelApp;
        this.viewStubProxy = c3w7;
        this.navigator = DiGraph.INSTANCE.getInstance().navigator;
        c3w7.A00(new ViewStub.OnInflateListener() { // from class: com.oculus.panelapp.people.views.DiscoverPeoplePageView.1
            @Override // android.view.ViewStub.OnInflateListener
            public final void onInflate(@Nullable ViewStub viewStub, @Nullable View view) {
                if (view != null) {
                    DiscoverPeoplePageView.this.view = view;
                    view.setVisibility(0);
                }
            }
        });
    }

    @Initializer
    public final void initialize() {
        Context context = getContext();
        DiscoverPeoplePageViewBinding inflate = DiscoverPeoplePageViewBinding.inflate(LayoutInflater.from(context), this, true);
        C2PO.A0E(inflate);
        this.binding = inflate;
        View view = this.view;
        String str = "view";
        if (view != null) {
            this.discoverPageRecyclerView = (RecyclerView) C2PO.A00(view, R.id.discover_page_recycler_view);
            getContext();
            Context applicationContext = context.getApplicationContext();
            C2PO.A0E(applicationContext);
            PeopleTabletPanelApp peopleTabletPanelApp = this.panelApp;
            this.viewModel = new PeopleDiscoverPanelViewModel(applicationContext, peopleTabletPanelApp, new LinkedIdentitiesNetworkDataSource(peopleTabletPanelApp), false);
            View view2 = this.view;
            if (view2 != null) {
                OCButton oCButton = (OCButton) C2PO.A00(view2, R.id.back_button);
                this.backButton = oCButton;
                if (oCButton == null) {
                    C2PO.A0U(DialogDefinitionCustom.DIALOG_BACK_BUTTON_KEY);
                    throw null;
                }
                oCButton.mEventHandler = this.panelApp;
                oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.DiscoverPeoplePageView$initialize$1
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view3) {
                        C1Gc.A1P(DiscoverPeoplePageView.this.panelApp, ClickEventButtonId.PEOPLE_TAB_DISCOVER_PEOPLE_PAGE_VIEW_BACK_BUTTON);
                        DiscoverPeoplePageView.this.navigator.goBack();
                    }
                };
                View view3 = this.view;
                if (view3 != null) {
                    OCSpinner oCSpinner = (OCSpinner) C2PO.A00(view3, R.id.loading_spinner);
                    this.loader = oCSpinner;
                    if (oCSpinner == null) {
                        str = "loader";
                    } else {
                        oCSpinner.setVisibility(0);
                        this.panelApp.getCurrentPartyFetcher().registerUserObserver(this);
                        PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel = this.viewModel;
                        str = "viewModel";
                        if (peopleDiscoverPanelViewModel != null) {
                            peopleDiscoverPanelViewModel.setPeopleListDataObserver(this);
                            PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel2 = this.viewModel;
                            if (peopleDiscoverPanelViewModel2 != null) {
                                peopleDiscoverPanelViewModel2.peopleDiscoverPanelUIModel.A06(this, new C0Eg() { // from class: com.oculus.panelapp.people.views.DiscoverPeoplePageView$initialize$2
                                    @Override // kotlin.C0Eg
                                    public final void onChanged(PeopleDiscoverPanelUIModel peopleDiscoverPanelUIModel) {
                                        DiscoverPeoplePageView.this.initializeRecyclerView(peopleDiscoverPanelUIModel.adapterData);
                                    }
                                });
                                PeopleTabletPanelApp peopleTabletPanelApp2 = this.panelApp;
                                DiscoverPeoplePageViewBinding discoverPeoplePageViewBinding = this.binding;
                                if (discoverPeoplePageViewBinding != null) {
                                    initialize(peopleTabletPanelApp2, discoverPeoplePageViewBinding);
                                    return;
                                }
                                str = "binding";
                            }
                        }
                    }
                }
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    public /* synthetic */ DiscoverPeoplePageView(Context context, PeopleTabletPanelApp peopleTabletPanelApp, C3w7 c3w7, AttributeSet attributeSet, int i, C07961lJ c07961lJ) {
        this(context, peopleTabletPanelApp, c3w7, (i & 8) != 0 ? null : attributeSet);
    }
}
