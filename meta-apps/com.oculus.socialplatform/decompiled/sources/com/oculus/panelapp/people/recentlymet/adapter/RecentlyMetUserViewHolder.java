package com.oculus.panelapp.people.recentlymet.adapter;

import android.view.View;
import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAdapter;
import com.oculus.panelapp.people.util.ViewUtils;
import com.oculus.panelapp.people.views.PeopleMiniProfilePopup;
import com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder;
import com.oculus.socialplatform.R;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u000e\u0010\u0012\u001a\u00020\u00022\u0006\u0010\u0013\u001a\u00020\u0014J\u0010\u0010\u0015\u001a\u00020\u00022\u0006\u0010\u0016\u001a\u00020\u0017H\u0014R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\b\u001a\u0004\u0018\u00010\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\rR\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000e\u001a\u00020\u000f8TX\u0094\u0004¢\u0006\u0006\u001a\u0004\b\u0010\u0010\u0011¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUserViewHolder;", "Lcom/oculus/panelapp/people/views/holders/BaseUserQdsViewHolder;", "", "binding", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUserBinding;", "peopleTabletPanelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUserBinding;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", "callback", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter$RecentlyMetAdapterCallback;", "getCallback", "()Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter$RecentlyMetAdapterCallback;", "setCallback", "(Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter$RecentlyMetAdapterCallback;)V", "shouldBindRemoveActionsForSuggestions", "", "getShouldBindRemoveActionsForSuggestions", "()Z", "onBind", "userItem", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUserItem;", "onUserBlocked", SocialDBContract.Presence.ARG_USER_ID, "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetUserViewHolder extends BaseUserQdsViewHolder<C2TX> {

    @NotNull
    public final RecentlyMetUserBinding binding;

    @Nullable
    public RecentlyMetAdapter.RecentlyMetAdapterCallback callback;

    @NotNull
    public final PeopleTabletPanelApp peopleTabletPanelApp;

    @Override // com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder
    public boolean getShouldBindRemoveActionsForSuggestions() {
        return false;
    }

    public final void onBind(@NotNull final RecentlyMetUserItem userItem) {
        C2PO.A0K(userItem, 0);
        bindUser(userItem);
        this.binding.getListItem().setTitle(userItem.title);
        this.binding.getListItem().setSubTitle(userItem.subtitle);
        this.binding.getListItem().setUserIconSize(C1Gf.A07(this.itemView).getDimensionPixelSize(R.dimen.abc_star_medium));
        boolean z = userItem.showDivider;
        int i = R.dimen.fastscroll_margin;
        if (z) {
            i = R.dimen.abc_dropdownitem_icon_width;
        }
        ViewUtils.setBottomMargin(this.binding.getListItem(), C1Ge.A01(this.binding.getListItem().getContext(), i));
        this.binding.getIcon().setBadge(OCProfilePhoto.ProfileBadge.NONE);
        if (this.isMiniProfileEnabled) {
            View.OnClickListener onClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetUserViewHolder$onBind$bindMiniProfileClickListener$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    RecentlyMetUserViewHolder.this.peopleTabletPanelApp.onButtonClick();
                    RecentlyMetUserViewHolder recentlyMetUserViewHolder = RecentlyMetUserViewHolder.this;
                    PeopleMiniProfilePopup miniProfilePopup = recentlyMetUserViewHolder.peopleTabletPanelApp.getMiniProfilePopup(recentlyMetUserViewHolder.binding.getListItem().getContext());
                    C2PO.A0E(miniProfilePopup);
                    RecentlyMetUserItem recentlyMetUserItem = userItem;
                    final RecentlyMetUserViewHolder recentlyMetUserViewHolder2 = RecentlyMetUserViewHolder.this;
                    miniProfilePopup.toggle(recentlyMetUserItem, recentlyMetUserViewHolder2.getAbsoluteAdapterPosition(), view, recentlyMetUserViewHolder2.overFlowCallback, new PeopleMiniProfilePopup.OnUserBlockedCallback() { // from class: com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetUserViewHolder$onBind$bindMiniProfileClickListener$1.1
                        @Override // com.oculus.panelapp.people.views.PeopleMiniProfilePopup.OnUserBlockedCallback
                        public final void onUserBlocked(@NotNull String str) {
                            C2PO.A0K(str, 0);
                            RecentlyMetUserViewHolder.this.onUserBlocked(str);
                        }
                    });
                    RecentlyMetUserViewHolder.this.binding.getListItem().setHovered(false);
                }
            };
            this.binding.getIcon().setOnClickListener(onClickListener);
            this.binding.getListItem().mOnClickListener = onClickListener;
        }
    }

    @Override // com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder
    public void onUserBlocked(@NotNull String userId) {
        C2PO.A0K(userId, 0);
        RecentlyMetAdapter.RecentlyMetAdapterCallback recentlyMetAdapterCallback = this.callback;
        if (recentlyMetAdapterCallback != null) {
            recentlyMetAdapterCallback.onUserBlocked(userId);
        }
    }

    @Nullable
    public final RecentlyMetAdapter.RecentlyMetAdapterCallback getCallback() {
        return this.callback;
    }

    public final void setCallback(@Nullable RecentlyMetAdapter.RecentlyMetAdapterCallback recentlyMetAdapterCallback) {
        this.callback = recentlyMetAdapterCallback;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RecentlyMetUserViewHolder(@NotNull RecentlyMetUserBinding recentlyMetUserBinding, @NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        super(recentlyMetUserBinding, peopleTabletPanelApp);
        C2PO.A0O(recentlyMetUserBinding, peopleTabletPanelApp);
        this.binding = recentlyMetUserBinding;
        this.peopleTabletPanelApp = peopleTabletPanelApp;
    }
}
