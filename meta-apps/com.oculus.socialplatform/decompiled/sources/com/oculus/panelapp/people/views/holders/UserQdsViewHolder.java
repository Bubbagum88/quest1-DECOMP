package com.oculus.panelapp.people.views.holders;

import android.content.Context;
import android.view.View;
import com.facebook.infer.annotation.Initializer;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizoncontent.profile.ProfilePresenceType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.ocui.OCListItem;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.util.ViewUtils;
import com.oculus.panelapp.people.views.PeopleAdapterItemType;
import com.oculus.panelapp.people.views.PeopleMiniProfilePopup;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.UserViewModel;
import com.oculus.panelapp.people.views.holders.ViewHolderUtil;
import com.oculus.socialplatform.R;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u001d\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0002J\u0010\u0010\u0011\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u0013H\u0002J\u0010\u0010\u0014\u001a\u00020\u000e2\u0006\u0010\u0015\u001a\u00020\u000bH\u0017J\b\u0010\u0016\u001a\u00020\u0017H\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\u0002X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/people/views/holders/UserQdsViewHolder;", "Lcom/oculus/panelapp/people/views/holders/BaseUserQdsViewHolder;", "Lcom/oculus/panelapp/people/views/UserViewModel;", "binding", "Lcom/oculus/panelapp/people/views/holders/UserQdsBinding;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Lcom/oculus/panelapp/people/views/holders/UserQdsBinding;Landroid/content/Context;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", "peopleUserAdapterItem", "Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;", "userViewModel", "bindContext", "", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "bindMiniProfilePopupOnClickListener", "view", "Landroid/view/View;", "bindUser", "userItem", "shouldAppendRequestedToFollowSubtext", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class UserQdsViewHolder extends BaseUserQdsViewHolder<UserViewModel> {

    @NotNull
    public final UserQdsBinding binding;

    @NotNull
    public final Context context;
    public PeopleUserAdapterItem peopleUserAdapterItem;

    @NotNull
    public final UserViewModel userViewModel;

    @Override // com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder
    @Initializer
    public void bindUser(@NotNull PeopleUserAdapterItem userItem) {
        C2PO.A0K(userItem, 0);
        super.bindUser(userItem);
        this.peopleUserAdapterItem = userItem;
        SocialUser socialUser = userItem.user;
        PeopleAdapterItemType itemViewType = userItem.getItemViewType();
        if (itemViewType == PeopleAdapterItemType.USER_ROW || itemViewType == PeopleAdapterItemType.STRANGER_ROW) {
            ViewUtils.setLayoutWidth(this.binding.getListItem(), this.context.getResources().getDimensionPixelSize(R.dimen.people_tablet_top_bar_width));
            ViewUtils.setRightMargin(this.binding.getListItem(), 0);
        }
        if (this.isMiniProfileEnabled && socialUser.mUserType == SocialUser.UserRowType.FOLLOW_REQUEST) {
            bindMiniProfilePopupOnClickListener(this.binding.getIcon());
            bindMiniProfilePopupOnClickListener(this.binding.getListItem());
        }
        this.userViewModel.setUser(socialUser, this.panelApp.getPeopleTabletType());
        this.binding.getListItem().setEventHandler(this.panelApp);
        bindContext(socialUser);
    }

    private final void bindContext(SocialUser user) {
        OCListItem listItem = this.binding.getListItem();
        String str = this.userViewModel.mNameText;
        if (str != null) {
            listItem.setTitle(str);
        }
        boolean shouldAppendRequestedToFollowSubtext = shouldAppendRequestedToFollowSubtext();
        String str2 = this.userViewModel.mAlias;
        if (shouldAppendRequestedToFollowSubtext) {
            boolean equals = "".equals(str2);
            Context context = this.context;
            str2 = !equals ? C1Gd.A0n(context, this.userViewModel.mAlias, R.string.people_tablet_requested_to_follow) : context.getString(R.string.people_tablet_requested_to_follow_without_suffix);
        }
        listItem.setSubTitle(str2);
        listItem.setExtraLabel(this.userViewModel.mSubtitleText);
        Context context2 = this.context;
        ProfilePresenceType profilePresenceType = user.mPresenceIconType;
        C2PO.A0E(profilePresenceType);
        ViewHolderUtil.PresenceIconInfo presenceIconInfo = ViewHolderUtil.getPresenceIconInfo(context2, profilePresenceType);
        if (presenceIconInfo.isPresenceIconVisible) {
            listItem.setExtraLabelIcon(presenceIconInfo.presenceIconId);
        }
        listItem.setExtraLabelColorState(C1Gd.A1X(user, this.context));
    }

    private final void bindMiniProfilePopupOnClickListener(View view) {
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserQdsViewHolder$bindMiniProfilePopupOnClickListener$1
            @Override // android.view.View.OnClickListener
            public final void onClick(@NotNull View view2) {
                C2PO.A0K(view2, 0);
                UserQdsViewHolder.this.panelApp.onButtonClick();
                UserQdsViewHolder userQdsViewHolder = UserQdsViewHolder.this;
                PeopleMiniProfilePopup miniProfilePopup = userQdsViewHolder.panelApp.getMiniProfilePopup(userQdsViewHolder.context);
                C2PO.A0E(miniProfilePopup);
                UserQdsViewHolder userQdsViewHolder2 = UserQdsViewHolder.this;
                PeopleUserAdapterItem peopleUserAdapterItem = userQdsViewHolder2.peopleUserAdapterItem;
                if (peopleUserAdapterItem == null) {
                    C2PO.A0U("peopleUserAdapterItem");
                    throw null;
                }
                miniProfilePopup.toggle(peopleUserAdapterItem, userQdsViewHolder2.getAbsoluteAdapterPosition(), view2, userQdsViewHolder2.overFlowCallback);
                UserQdsViewHolder.this.binding.getListItem().setHovered(false);
            }
        });
    }

    private final boolean shouldAppendRequestedToFollowSubtext() {
        PeopleUserAdapterItem peopleUserAdapterItem = this.peopleUserAdapterItem;
        if (peopleUserAdapterItem == null) {
            C2PO.A0U("peopleUserAdapterItem");
            throw null;
        }
        if (peopleUserAdapterItem.peopleViewType != PeopleViewType.SEARCH) {
            return false;
        }
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = peopleUserAdapterItem.user.mFollowStatus;
        return graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public UserQdsViewHolder(@NotNull UserQdsBinding userQdsBinding, @NotNull Context context, @NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        super(userQdsBinding, peopleTabletPanelApp);
        C2PO.A0O(userQdsBinding, context);
        C2PO.A0K(peopleTabletPanelApp, 3);
        this.binding = userQdsBinding;
        this.context = context;
        this.userViewModel = userQdsBinding.userViewModel;
    }
}
