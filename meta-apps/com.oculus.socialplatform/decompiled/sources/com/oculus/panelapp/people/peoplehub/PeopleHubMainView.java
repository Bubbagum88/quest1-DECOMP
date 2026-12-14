package com.oculus.panelapp.people.peoplehub;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.peoplehub.ui.WidgetAdapter;
import com.oculus.panelapp.people.peoplehub.ui.data.PeopleHubUIState;
import com.oculus.panelapp.people.views.PeopleTabletTopBar;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import kotlin.C07961lJ;
import kotlin.C0Eg;
import kotlin.C0Em;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C4YF;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\u0018\u00002\u00020\u0001B\u001b\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u0015\u001a\u00020\u0016H\u0014J\b\u0010\u0017\u001a\u00020\u0016H\u0014J\u0012\u0010\u0018\u001a\u00020\u00162\b\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0014R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001b"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/PeopleHubMainView;", "Lcom/oculus/tablet/view/LifecycleAwareBaseView;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "diGraph", "Lcom/oculus/panelapp/people/di/DiGraph;", "eventHandler", "Lcom/oculus/ocui/OCEventHandler;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "peopleTabletTopBar", "Lcom/oculus/panelapp/people/views/PeopleTabletTopBar;", "viewModel", "Lcom/oculus/panelapp/people/peoplehub/PeopleHubViewModel;", "widgetAdapter", "Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapter;", "widgetsRecyclerView", "Landroidx/recyclerview/widget/RecyclerView;", "onDestroyView", "", "onHideView", "onShowView", "uri", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleHubMainView extends LifecycleAwareBaseView {

    @NotNull
    public final DiGraph diGraph;

    @NotNull
    public OCEventHandler eventHandler;

    @NotNull
    public final Navigator navigator;

    @NotNull
    public PeopleTabletTopBar peopleTabletTopBar;

    @NotNull
    public final PeopleHubViewModel viewModel;

    @NotNull
    public final WidgetAdapter widgetAdapter;

    @NotNull
    public final RecyclerView widgetsRecyclerView;

    public /* synthetic */ PeopleHubMainView(Context context, AttributeSet attributeSet, int i, C07961lJ c07961lJ) {
        this(context, (i & 2) != 0 ? null : attributeSet);
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onDestroyView() {
        this.peopleTabletTopBar.destroy();
        RecyclerView recyclerView = this.widgetsRecyclerView;
        int childCount = recyclerView.getChildCount();
        if (childCount > 0) {
            int i = 0;
            while (true) {
                int i2 = i + 1;
                View childAt = recyclerView.getChildAt(i);
                C2PO.A0E(childAt);
                if (childAt instanceof LifecycleAwareBaseView) {
                    ((BaseView) childAt).destroy();
                }
                if (i2 >= childCount) {
                    break;
                } else {
                    i = i2;
                }
            }
        }
        this.diGraph.destroyPeopleHubScope();
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onHideView() {
        RecyclerView recyclerView = this.widgetsRecyclerView;
        int childCount = recyclerView.getChildCount();
        if (childCount <= 0) {
            return;
        }
        int i = 0;
        while (true) {
            int i2 = i + 1;
            View childAt = recyclerView.getChildAt(i);
            C2PO.A0E(childAt);
            if (childAt instanceof LifecycleAwareBaseView) {
                ((BaseView) childAt).onHide();
            }
            if (i2 >= childCount) {
                return;
            } else {
                i = i2;
            }
        }
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onShowView(@Nullable String uri) {
        this.navigator.setLocationIfDifferent(PeopleViewType.PEOPLE_HUB);
        this.viewModel.uiState.A06(this, new C0Eg() { // from class: com.oculus.panelapp.people.peoplehub.PeopleHubMainView$onShowView$1
            @Override // kotlin.C0Eg
            public final void onChanged(PeopleHubUIState peopleHubUIState) {
                if (peopleHubUIState instanceof PeopleHubUIState.Success) {
                    PeopleHubMainView.this.widgetAdapter.submitList(((PeopleHubUIState.Success) peopleHubUIState).widgetsItems);
                }
            }
        });
        RecyclerView recyclerView = this.widgetsRecyclerView;
        int childCount = recyclerView.getChildCount();
        if (childCount <= 0) {
            return;
        }
        int i = 0;
        while (true) {
            int i2 = i + 1;
            View childAt = recyclerView.getChildAt(i);
            C2PO.A0E(childAt);
            if (childAt instanceof LifecycleAwareBaseView) {
                ((BaseView) childAt).onShow(uri);
            }
            if (i2 >= childCount) {
                return;
            } else {
                i = i2;
            }
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PeopleHubMainView(@NotNull Context context) {
        this(context, null);
        C2PO.A0K(context, 1);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PeopleHubMainView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        DiGraph.Companion companion = DiGraph.INSTANCE;
        DiGraph companion2 = companion.getInstance();
        this.diGraph = companion2;
        WidgetAdapter widgetAdapter = new WidgetAdapter();
        this.widgetAdapter = widgetAdapter;
        this.navigator = companion2.navigator;
        C0Em acquireViewModel = acquireViewModel(PeopleHubViewModel.class, companion2.getPeopleHubScope().providePeopleHubViewModelFactory());
        C2PO.A0E(acquireViewModel);
        this.viewModel = (PeopleHubViewModel) acquireViewModel;
        initialize(companion2.app, null);
        LifecycleAwareBaseView.inflate(context, R.layout.people_hub_view, this);
        View findViewById = findViewById(R.id.people_hub_top_bar);
        C2PO.A0E(findViewById);
        PeopleTabletTopBar peopleTabletTopBar = (PeopleTabletTopBar) findViewById;
        this.peopleTabletTopBar = peopleTabletTopBar;
        peopleTabletTopBar.initialize(companion2.app, SurfaceType.PEOPLE_HUB);
        this.eventHandler = companion.getInstance().ocEventHandler;
        RecyclerView recyclerView = (RecyclerView) findViewById(R.id.widget_list);
        recyclerView.setLayoutManager(new LinearLayoutManager(context, 0, false));
        recyclerView.setAdapter(widgetAdapter);
        View findViewById2 = findViewById(R.id.widget_list);
        RecyclerView recyclerView2 = (RecyclerView) findViewById2;
        recyclerView2.setItemAnimator(new C4YF());
        recyclerView2.setLayoutManager(new LinearLayoutManager(context, 0, false));
        recyclerView2.setAdapter(widgetAdapter);
        recyclerView2.addItemDecoration(new MarginItemDecoration(C1Gf.A01(recyclerView2.getResources()), 0));
        C2PO.A0E(findViewById2);
        this.widgetsRecyclerView = recyclerView2;
    }
}
