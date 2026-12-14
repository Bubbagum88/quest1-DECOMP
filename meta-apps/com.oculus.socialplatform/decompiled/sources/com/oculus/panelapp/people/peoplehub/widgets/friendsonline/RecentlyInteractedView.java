package com.oculus.panelapp.people.peoplehub.widgets.friendsonline;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.peoplehub.MarginItemDecoration;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedAdapter;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedUIState;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import kotlin.C07961lJ;
import kotlin.C0Eg;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\u001b\b\u0007\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eH\u0016R\u0016\u0010\b\u001a\n \n*\u0004\u0018\u00010\t0\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedView;", "Lcom/oculus/tablet/view/LifecycleAwareBaseView;", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedAdapter$Listener;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "viewModel", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedViewModel;", "kotlin.jvm.PlatformType", "onStartPartyClicked", "", SocialDBContract.Presence.ARG_USER_ID, "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyInteractedView extends LifecycleAwareBaseView implements RecentlyInteractedAdapter.Listener {
    public final RecentlyInteractedViewModel viewModel;

    @Override // com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedAdapter.Listener
    public void onStartPartyClicked(@NotNull String userId) {
        C2PO.A0K(userId, 0);
        this.viewModel.startParty(userId);
    }

    public /* synthetic */ RecentlyInteractedView(Context context, AttributeSet attributeSet, int i, C07961lJ c07961lJ) {
        this(context, (i & 2) != 0 ? null : attributeSet);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public RecentlyInteractedView(@NotNull Context context) {
        this(context, null);
        C2PO.A0K(context, 1);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public RecentlyInteractedView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        RecentlyInteractedViewModel recentlyInteractedViewModel = (RecentlyInteractedViewModel) acquireViewModel(RecentlyInteractedViewModel.class, DiGraph.INSTANCE.getInstance().getPeopleHubScope().getFollowsScope().provideRecentlyInteractedViewModelFactory());
        this.viewModel = recentlyInteractedViewModel;
        LifecycleAwareBaseView.inflate(context, R.layout.recently_interacted_with_view, this);
        final RecentlyInteractedAdapter recentlyInteractedAdapter = new RecentlyInteractedAdapter();
        View findViewById = findViewById(R.id.peple_hub_recently_interacted_list);
        C2PO.A0E(findViewById);
        RecyclerView recyclerView = (RecyclerView) findViewById;
        recyclerView.setLayoutManager(new LinearLayoutManager(context));
        recentlyInteractedAdapter.listener = this;
        recyclerView.setAdapter(recentlyInteractedAdapter);
        recyclerView.addItemDecoration(new MarginItemDecoration(C1Gc.A02(context), 1));
        recentlyInteractedViewModel.uiState.A06(this, new C0Eg() { // from class: com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedView.2
            @Override // kotlin.C0Eg
            public final void onChanged(RecentlyInteractedUIState recentlyInteractedUIState) {
                if (recentlyInteractedUIState instanceof RecentlyInteractedUIState.Success) {
                    RecentlyInteractedAdapter.this.setData(((RecentlyInteractedUIState.Success) recentlyInteractedUIState).items);
                }
            }
        });
        recentlyInteractedViewModel.start();
    }
}
