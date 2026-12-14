package com.oculus.panelapp.people.recentlymet;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.RecentlyMetViewBinding;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.recentlymet.RecentlyMetView;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAdapter;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetUIState;
import com.oculus.panelapp.people.util.ViewUtils;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import kotlin.C07961lJ;
import kotlin.C0Eg;
import kotlin.C0Em;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2RQ;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0005\u0018\u0000  2\u00020\u00012\u00020\u0002:\u0002 !B\u001b\b\u0007\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u0019H\u0007J\b\u0010\u001a\u001a\u00020\u0017H\u0014J\u0010\u0010\u001b\u001a\u00020\u00172\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0010\u0010\u001e\u001a\u00020\u00172\u0006\u0010\u001f\u001a\u00020\u001dH\u0016R\u000e\u0010\b\u001a\u00020\tX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u000e\u001a\u0004\u0018\u00010\u000fX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0010\u0010\u0011\"\u0004\b\u0012\u0010\u0013R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/RecentlyMetView;", "Lcom/oculus/tablet/view/LifecycleAwareBaseView;", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter$RecentlyMetAdapterCallback;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "adapter", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter;", "binding", "Lcom/oculus/panelapp/people/databinding/RecentlyMetViewBinding;", "diGraph", "Lcom/oculus/panelapp/people/di/DiGraph;", "listener", "Lcom/oculus/panelapp/people/recentlymet/RecentlyMetView$Listener;", "getListener", "()Lcom/oculus/panelapp/people/recentlymet/RecentlyMetView$Listener;", "setListener", "(Lcom/oculus/panelapp/people/recentlymet/RecentlyMetView$Listener;)V", "viewModel", "Lcom/oculus/panelapp/people/recentlymet/RecentlyMetViewModel;", "initialize", "", "peopleTabletPanelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "onDestroyView", "onRecentlyPlayedGroupClicked", "groupId", "", "onUserBlocked", SocialDBContract.Presence.ARG_USER_ID, "Companion", "Listener", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetView extends LifecycleAwareBaseView implements RecentlyMetAdapter.RecentlyMetAdapterCallback {
    public static final String TAG = LoggingUtil.tag(RecentlyMetView.class);
    public RecentlyMetAdapter adapter;

    @NotNull
    public final RecentlyMetViewBinding binding;

    @NotNull
    public final DiGraph diGraph;

    @Nullable
    public Listener listener;

    @NotNull
    public final RecentlyMetViewModel viewModel;

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/RecentlyMetView$Listener;", "", "onRecentlyMetGroupsLoaded", "", "groupsEmpty", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onRecentlyMetGroupsLoaded(boolean groupsEmpty);
    }

    @Initializer
    @SuppressLint({"NotifyDataSetChanged"})
    public final void initialize(@NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        C2PO.A0K(peopleTabletPanelApp, 0);
        initialize(peopleTabletPanelApp, this.binding);
        RecentlyMetAdapter recentlyMetAdapter = new RecentlyMetAdapter(peopleTabletPanelApp);
        this.adapter = recentlyMetAdapter;
        recentlyMetAdapter.recentlyMetAdapterCallback = this;
        this.binding.recentlyMetPeopleList.setAdapter(recentlyMetAdapter);
        this.viewModel.start();
        this.viewModel.recentlyMetData.A06(this, new C0Eg() { // from class: com.oculus.panelapp.people.recentlymet.RecentlyMetView$initialize$1
            @Override // kotlin.C0Eg
            public final void onChanged(RecentlyMetUIState recentlyMetUIState) {
                RecentlyMetView.Listener listener;
                boolean z;
                OCSpinner oCSpinner = RecentlyMetView.this.binding.loadingSpinner;
                C2PO.A0D(oCSpinner);
                boolean z2 = recentlyMetUIState instanceof RecentlyMetUIState.Loading;
                oCSpinner.setVisibility(C1Gc.A00(z2 ? 1 : 0));
                if (recentlyMetUIState instanceof RecentlyMetUIState.Success) {
                    RecentlyMetAdapter recentlyMetAdapter2 = RecentlyMetView.this.adapter;
                    if (recentlyMetAdapter2 != null) {
                        RecentlyMetUIState.Success success = (RecentlyMetUIState.Success) recentlyMetUIState;
                        recentlyMetAdapter2.setData(success.items);
                        listener = RecentlyMetView.this.listener;
                        if (listener != null) {
                            z = success.groupsEmpty;
                            listener.onRecentlyMetGroupsLoaded(z);
                        }
                        return;
                    }
                    C2PO.A0U("adapter");
                    throw null;
                }
                if (z2) {
                    RecentlyMetAdapter recentlyMetAdapter3 = RecentlyMetView.this.adapter;
                    if (recentlyMetAdapter3 != null) {
                        recentlyMetAdapter3.setData(C2RQ.A00);
                        return;
                    }
                    C2PO.A0U("adapter");
                    throw null;
                }
                if (!(recentlyMetUIState instanceof RecentlyMetUIState.Error) || (listener = RecentlyMetView.this.listener) == null) {
                    return;
                }
                z = true;
                listener.onRecentlyMetGroupsLoaded(z);
            }
        });
        this.viewModel.userChangedData.A06(this, new C0Eg() { // from class: com.oculus.panelapp.people.recentlymet.RecentlyMetView$initialize$2
            @Override // kotlin.C0Eg
            public final void onChanged(String str) {
                RecentlyMetAdapter recentlyMetAdapter2 = RecentlyMetView.this.adapter;
                if (recentlyMetAdapter2 == null) {
                    C2PO.A0U("adapter");
                    throw null;
                }
                C2PO.A0F(str);
                recentlyMetAdapter2.onUserChanged(str);
            }
        });
        if (peopleTabletPanelApp.mIsQdsEnabled) {
            return;
        }
        OCRecyclerView oCRecyclerView = this.binding.recentlyMetPeopleList;
        C2PO.A0D(oCRecyclerView);
        ViewUtils.setTopMargin(oCRecyclerView, getResources().getDimensionPixelSize(R.dimen.abc_dialog_padding_material));
    }

    @Override // com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAdapter.RecentlyMetAdapterCallback
    public void onRecentlyPlayedGroupClicked(@NotNull String groupId) {
        C2PO.A0K(groupId, 0);
        this.viewModel.followGroup(groupId);
    }

    @Override // com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAdapter.RecentlyMetAdapterCallback
    public void onUserBlocked(@NotNull String userId) {
        C2PO.A0K(userId, 0);
        this.viewModel.removeUser(userId);
    }

    public /* synthetic */ RecentlyMetView(Context context, AttributeSet attributeSet, int i, C07961lJ c07961lJ) {
        this(context, (i & 2) != 0 ? null : attributeSet);
    }

    @Nullable
    public final Listener getListener() {
        return this.listener;
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onDestroyView() {
        this.diGraph.destroyRecentlyMetScope();
        Listener listener = this.listener;
        if (listener != null) {
            listener.onRecentlyMetGroupsLoaded(true);
        }
    }

    public final void setListener(@Nullable Listener listener) {
        this.listener = listener;
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public RecentlyMetView(@NotNull Context context) {
        this(context, null);
        C2PO.A0K(context, 1);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public RecentlyMetView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        DiGraph companion = DiGraph.INSTANCE.getInstance();
        this.diGraph = companion;
        C0Em acquireViewModel = acquireViewModel(RecentlyMetViewModel.class, companion.getRecentlyMetScope().provideRecentlyMetViewModelFactory());
        C2PO.A0E(acquireViewModel);
        this.viewModel = (RecentlyMetViewModel) acquireViewModel;
        RecentlyMetViewBinding inflate = RecentlyMetViewBinding.inflate(LayoutInflater.from(context), this, true);
        C2PO.A0E(inflate);
        this.binding = inflate;
    }
}
