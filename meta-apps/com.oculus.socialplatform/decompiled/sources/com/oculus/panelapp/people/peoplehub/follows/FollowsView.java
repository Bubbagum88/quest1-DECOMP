package com.oculus.panelapp.people.peoplehub.follows;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.peoplehub.di.PeopleHubScope;
import com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel;
import com.oculus.panelapp.people.peoplehub.follows.online.OnlineUserCard;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedView;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass002;
import kotlin.C07961lJ;
import kotlin.C0Eg;
import kotlin.C0Em;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C4hn;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0006\u0018\u0000 (2\u00020\u0001:\u0001(B\u001b\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\u0016\u0010\u0016\u001a\u00020\u00172\f\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u001a0\u0019H\u0002J\b\u0010\u001b\u001a\u00020\u0017H\u0014J\b\u0010\u001c\u001a\u00020\u0017H\u0014J\u0010\u0010\u001d\u001a\u00020\u00172\u0006\u0010\u001e\u001a\u00020\u001fH\u0002J\b\u0010 \u001a\u00020\u0017H\u0002J\u0012\u0010!\u001a\u00020\u00172\b\u0010\"\u001a\u0004\u0018\u00010#H\u0014J\u0010\u0010$\u001a\u00020\u00172\u0006\u0010\u001e\u001a\u00020\u001fH\u0002J\u0010\u0010%\u001a\u00020\u00172\u0006\u0010\u001e\u001a\u00020\u001fH\u0002J\u0010\u0010&\u001a\u00020\u00172\u0006\u0010\u001e\u001a\u00020\u001fH\u0002J\u0010\u0010'\u001a\u00020\u00172\u0006\u0010\u001e\u001a\u00020\u001fH\u0002R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006)"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/follows/FollowsView;", "Lcom/oculus/tablet/view/LifecycleAwareBaseView;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "eventHandler", "Lcom/oculus/ocui/OCEventHandler;", "firstOnlineUserCard", "Lcom/oculus/panelapp/people/peoplehub/follows/online/OnlineUserCard;", "loadingGroup", "Landroid/view/View;", "peopleHubScope", "Lcom/oculus/panelapp/people/peoplehub/di/PeopleHubScope;", "recentlyInteractedView", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedView;", "secondOnlineUserCard", "seeMoreButton", "Lcom/oculus/ocui/OCButton;", "viewModel", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel;", "bindOnlineUsers", "", "followsList", "", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$UserWithActions;", "onDestroyView", "onHideView", "onLoadedState", "state", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$LoadedState;", "onSeeMoreButtonClicked", "onShowView", "uri", "", "updateButtonVisibility", "updateCardMargin", "updateCardVisibility", "updateViewVisibility", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FollowsView extends LifecycleAwareBaseView {

    @NotNull
    public static final String TAG = "FollowsView";

    @NotNull
    public final OCEventHandler eventHandler;

    @NotNull
    public final OnlineUserCard firstOnlineUserCard;

    @NotNull
    public final View loadingGroup;

    @NotNull
    public final PeopleHubScope peopleHubScope;

    @NotNull
    public RecentlyInteractedView recentlyInteractedView;

    @NotNull
    public final OnlineUserCard secondOnlineUserCard;

    @NotNull
    public final OCButton seeMoreButton;

    @NotNull
    public final FollowsViewModel viewModel;

    public /* synthetic */ FollowsView(Context context, AttributeSet attributeSet, int i, C07961lJ c07961lJ) {
        this(context, (i & 2) != 0 ? null : attributeSet);
    }

    private final void bindOnlineUsers(List<FollowsViewModel.UserWithActions> followsList) {
        this.firstOnlineUserCard.bindUser((FollowsViewModel.UserWithActions) AnonymousClass002.A04(followsList));
        if (followsList.size() > 1) {
            this.secondOnlineUserCard.bindUser(followsList.get(1));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onSeeMoreButtonClicked() {
        this.viewModel.logButtonClick(ClickEventButtonId.PEOPLE_HUB_SEE_MORE_ONLINE_USERS, SurfaceType.PEOPLE_HUB_FOLLOWS_VIEW);
        this.viewModel.navigateToContacts();
    }

    private final void updateButtonVisibility(FollowsViewModel.LoadedState state) {
        int i = state.moreFriendsOnlineCount;
        if (i <= 0) {
            this.seeMoreButton.setVisibility(8);
        } else {
            this.seeMoreButton.setText(C1Gd.A0n(getContext(), Integer.valueOf(i), R.string.people_hub_online_people_see_more_button_label_template));
            this.seeMoreButton.setVisibility(0);
        }
    }

    private final void updateCardMargin(FollowsViewModel.LoadedState state) {
        OnlineUserCard onlineUserCard = this.secondOnlineUserCard;
        int i = state.moreFriendsOnlineCount;
        Resources resources = onlineUserCard.getContext().getResources();
        int i2 = R.dimen.abc_button_padding_horizontal_material;
        if (i > 0) {
            i2 = R.dimen.abc_action_bar_elevation_material;
        }
        int dimension = (int) resources.getDimension(i2);
        ViewGroup.LayoutParams layoutParams = onlineUserCard.getLayoutParams();
        C2PO.A0S(layoutParams, "null cannot be cast to non-null type androidx.constraintlayout.widget.ConstraintLayout.LayoutParams");
        ((C4hn) layoutParams).topMargin = dimension;
    }

    private final void updateCardVisibility(FollowsViewModel.LoadedState state) {
        if (state.usersWithActions.isEmpty()) {
            this.firstOnlineUserCard.setVisibility(8);
            this.secondOnlineUserCard.setVisibility(8);
            this.recentlyInteractedView.setVisibility(0);
            return;
        }
        int size = state.usersWithActions.size();
        this.firstOnlineUserCard.setVisibility(0);
        OnlineUserCard onlineUserCard = this.secondOnlineUserCard;
        if (size == 1) {
            onlineUserCard.setVisibility(4);
        } else {
            onlineUserCard.setVisibility(0);
        }
        this.recentlyInteractedView.setVisibility(8);
    }

    private final void updateViewVisibility(FollowsViewModel.LoadedState state) {
        this.loadingGroup.setVisibility(8);
        updateCardVisibility(state);
        updateButtonVisibility(state);
        updateCardMargin(state);
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onDestroyView() {
        this.peopleHubScope.destroyFollowsScope();
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onHideView() {
        this.viewModel.stopLoading();
        this.recentlyInteractedView.onHide();
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onShowView(@Nullable String uri) {
        this.recentlyInteractedView.onShow(uri);
        this.viewModel.startLoading();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onLoadedState(FollowsViewModel.LoadedState state) {
        updateViewVisibility(state);
        if (C1Gf.A0i(state.usersWithActions)) {
            bindOnlineUsers(state.usersWithActions);
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public FollowsView(@NotNull Context context) {
        this(context, null);
        C2PO.A0K(context, 1);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public FollowsView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        LifecycleAwareBaseView.inflate(context, R.layout.people_hub_widget_follows_view, this);
        View findViewById = findViewById(R.id.recently_interacted_view);
        C2PO.A0E(findViewById);
        this.recentlyInteractedView = (RecentlyInteractedView) findViewById;
        DiGraph.Companion companion = DiGraph.INSTANCE;
        PeopleHubScope peopleHubScope = companion.getInstance().getPeopleHubScope();
        this.peopleHubScope = peopleHubScope;
        OCEventHandler oCEventHandler = companion.getInstance().ocEventHandler;
        this.eventHandler = oCEventHandler;
        C0Em acquireViewModel = acquireViewModel(FollowsViewModel.class, peopleHubScope.getFollowsScope().provideFollowsViewModelFactory());
        C2PO.A0E(acquireViewModel);
        FollowsViewModel followsViewModel = (FollowsViewModel) acquireViewModel;
        this.viewModel = followsViewModel;
        View findViewById2 = findViewById(R.id.online_user_1);
        C2PO.A0E(findViewById2);
        this.firstOnlineUserCard = (OnlineUserCard) findViewById2;
        View findViewById3 = findViewById(R.id.online_user_2);
        C2PO.A0E(findViewById3);
        this.secondOnlineUserCard = (OnlineUserCard) findViewById3;
        View findViewById4 = findViewById(R.id.see_more_button);
        C2PO.A0E(findViewById4);
        OCButton oCButton = (OCButton) findViewById4;
        this.seeMoreButton = oCButton;
        View findViewById5 = findViewById(R.id.loading_group);
        C2PO.A0E(findViewById5);
        this.loadingGroup = findViewById5;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.peoplehub.follows.FollowsView.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                FollowsView.this.onSeeMoreButtonClicked();
            }
        };
        oCButton.mEventHandler = oCEventHandler;
        followsViewModel.state.A06(this, new C0Eg() { // from class: com.oculus.panelapp.people.peoplehub.follows.FollowsView.2
            @Override // kotlin.C0Eg
            public final void onChanged(FollowsViewModel.State state) {
                if (state instanceof FollowsViewModel.Loading) {
                    FollowsView.this.loadingGroup.setVisibility(0);
                    return;
                }
                if (state instanceof FollowsViewModel.LoadedState) {
                    FollowsViewModel.LoadedState loadedState = (FollowsViewModel.LoadedState) state;
                    Iterator<FollowsViewModel.UserWithActions> it = loadedState.usersWithActions.iterator();
                    while (it.hasNext()) {
                        it.next();
                    }
                    FollowsView followsView = FollowsView.this;
                    C2PO.A0F(state);
                    followsView.onLoadedState(loadedState);
                }
            }
        });
    }
}
