package com.oculus.panelapp.people.recentlymet;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import com.facebook.infer.annotation.Initializer;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.RecentlyMetAppFilterSelectorPopupBinding;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAppFilterAdapter;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAppFilterAdapterItem;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import java.util.List;
import kotlin.C07961lJ;
import kotlin.C0Eg;
import kotlin.C0Em;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u00002\u00020\u00012\u00020\u0002:\u0001\u001fB\u001b\b\u0007\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001bH\u0007J\u0012\u0010\u001c\u001a\u00020\u00192\b\u0010\u001d\u001a\u0004\u0018\u00010\u001eH\u0016R\u001c\u0010\b\u001a\u0004\u0018\u00010\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\rR\u001a\u0010\u000e\u001a\u00020\u000fX\u0086.¢\u0006\u000e\n\u0000\u001a\u0004\b\u0010\u0010\u0011\"\u0004\b\u0012\u0010\u0013R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006 "}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/RecentlyMetAppSelector;", "Lcom/oculus/tablet/view/LifecycleAwareBaseView;", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapter$OnApplicationClickedCallback;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "appSelectedListener", "Lcom/oculus/panelapp/people/recentlymet/RecentlyMetAppSelector$AppSelectedListener;", "getAppSelectedListener", "()Lcom/oculus/panelapp/people/recentlymet/RecentlyMetAppSelector$AppSelectedListener;", "setAppSelectedListener", "(Lcom/oculus/panelapp/people/recentlymet/RecentlyMetAppSelector$AppSelectedListener;)V", "binding", "Lcom/oculus/panelapp/people/databinding/RecentlyMetAppFilterSelectorPopupBinding;", "getBinding", "()Lcom/oculus/panelapp/people/databinding/RecentlyMetAppFilterSelectorPopupBinding;", "setBinding", "(Lcom/oculus/panelapp/people/databinding/RecentlyMetAppFilterSelectorPopupBinding;)V", "diGraph", "Lcom/oculus/panelapp/people/di/DiGraph;", "viewModel", "Lcom/oculus/panelapp/people/recentlymet/RecentlyMetAppFilterSelectorPopupViewModel;", "initialize", "", "peopleTabletPanelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "onApplicationClicked", "appId", "", "AppSelectedListener", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetAppSelector extends LifecycleAwareBaseView implements RecentlyMetAppFilterAdapter.OnApplicationClickedCallback {

    @Nullable
    public AppSelectedListener appSelectedListener;
    public RecentlyMetAppFilterSelectorPopupBinding binding;

    @NotNull
    public final DiGraph diGraph;

    @NotNull
    public final RecentlyMetAppFilterSelectorPopupViewModel viewModel;

    @Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&¨\u0006\u0004"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/RecentlyMetAppSelector$AppSelectedListener;", "", "onAppSelected", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface AppSelectedListener {
        void onAppSelected();
    }

    @Initializer
    public final void initialize(@NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        C2PO.A0K(peopleTabletPanelApp, 0);
        RecentlyMetAppFilterSelectorPopupBinding inflate = RecentlyMetAppFilterSelectorPopupBinding.inflate(LayoutInflater.from(getContext()), null, false);
        C2PO.A0E(inflate);
        this.binding = inflate;
        initialize(peopleTabletPanelApp, getBinding());
        getBinding().mViewModel = this.viewModel;
        final RecentlyMetAppFilterAdapter recentlyMetAppFilterAdapter = new RecentlyMetAppFilterAdapter(this);
        getBinding().appList.setAdapter(recentlyMetAppFilterAdapter);
        this.viewModel.applicationsLiveData.A06(this, new C0Eg() { // from class: com.oculus.panelapp.people.recentlymet.RecentlyMetAppSelector$initialize$1
            @Override // kotlin.C0Eg
            public final void onChanged(List<RecentlyMetAppFilterAdapterItem> list) {
                RecentlyMetAppFilterAdapter recentlyMetAppFilterAdapter2 = RecentlyMetAppFilterAdapter.this;
                C2PO.A0F(list);
                recentlyMetAppFilterAdapter2.setItems(list);
            }
        });
    }

    public final void setBinding(@NotNull RecentlyMetAppFilterSelectorPopupBinding recentlyMetAppFilterSelectorPopupBinding) {
        C2PO.A0K(recentlyMetAppFilterSelectorPopupBinding, 0);
        this.binding = recentlyMetAppFilterSelectorPopupBinding;
    }

    public /* synthetic */ RecentlyMetAppSelector(Context context, AttributeSet attributeSet, int i, C07961lJ c07961lJ) {
        this(context, (i & 2) != 0 ? null : attributeSet);
    }

    @Nullable
    public final AppSelectedListener getAppSelectedListener() {
        return this.appSelectedListener;
    }

    @NotNull
    public final RecentlyMetAppFilterSelectorPopupBinding getBinding() {
        RecentlyMetAppFilterSelectorPopupBinding recentlyMetAppFilterSelectorPopupBinding = this.binding;
        if (recentlyMetAppFilterSelectorPopupBinding != null) {
            return recentlyMetAppFilterSelectorPopupBinding;
        }
        C2PO.A0U("binding");
        throw null;
    }

    @Override // com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAppFilterAdapter.OnApplicationClickedCallback
    public void onApplicationClicked(@Nullable String appId) {
        this.viewModel.selectApp(appId);
        AppSelectedListener appSelectedListener = this.appSelectedListener;
        if (appSelectedListener != null) {
            appSelectedListener.onAppSelected();
        }
    }

    public final void setAppSelectedListener(@Nullable AppSelectedListener appSelectedListener) {
        this.appSelectedListener = appSelectedListener;
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public RecentlyMetAppSelector(@NotNull Context context) {
        this(context, null);
        C2PO.A0K(context, 1);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public RecentlyMetAppSelector(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        DiGraph companion = DiGraph.INSTANCE.getInstance();
        this.diGraph = companion;
        C0Em acquireViewModel = acquireViewModel(RecentlyMetAppFilterSelectorPopupViewModel.class, companion.getRecentlyMetScope().provideRecentlyMetAppFilterSelectorPopupViewModelFactory());
        C2PO.A0E(acquireViewModel);
        this.viewModel = (RecentlyMetAppFilterSelectorPopupViewModel) acquireViewModel;
    }
}
