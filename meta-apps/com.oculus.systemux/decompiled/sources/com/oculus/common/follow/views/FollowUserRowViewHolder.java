package com.oculus.common.follow.views;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.core.content.ContextCompat;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.R;
import com.oculus.common.follow.actions.FollowUserAction;
import com.oculus.common.follow.actions.FollowUserActionCallback;
import com.oculus.common.follow.actions.FollowUserActionFactory;
import com.oculus.common.follow.databinding.FollowUserListItemBinding;
import com.oculus.common.follow.logging.FollowEvent;
import com.oculus.common.follow.models.FollowUserRowViewModel;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCTextUtils;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.utils.GlideProfilePictureHelper;
import com.oculus.tablet.utils.ProfilePictureHelperBase;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowUserRowViewHolder extends RecyclerView.ViewHolder {
    private static final String TAG = LoggingUtil.tag(FollowUserRowViewHolder.class);
    private final FollowUserListItemBinding mBinding;
    private final Context mContext;
    private final FollowTabletPanelController mFollowTabletPanelController;
    private final FollowUserRowViewModel mFollowUserRowViewModel;

    @Nullable
    private FollowOverflowMenu mOverflowMenu;

    @Nullable
    private OculusUser mUser;

    public FollowUserRowViewHolder(FollowUserListItemBinding followUserListItemBinding, Context context, FollowTabletPanelController followTabletPanelController) {
        super(followUserListItemBinding.userListItem);
        this.mFollowUserRowViewModel = new FollowUserRowViewModel();
        this.mBinding = followUserListItemBinding;
        this.mBinding.setViewModel(this.mFollowUserRowViewModel);
        this.mContext = context;
        this.mFollowTabletPanelController = followTabletPanelController;
    }

    public void bindUser(FollowUserAdapterItem followUserAdapterItem) {
        List<FollowUserAction> validUserActions;
        ImmutableList<FollowUserAction> immutableListCreateOverflowActions;
        OculusUser oculusUser = followUserAdapterItem.getOculusUser();
        this.mUser = oculusUser;
        Boolean boolValueOf = Boolean.valueOf(this.mFollowTabletPanelController.isSelf(this.mUser.getId()));
        this.mFollowUserRowViewModel.setUser(oculusUser);
        bindContext();
        bindProfilePicture(oculusUser);
        if (this.mFollowTabletPanelController.getCurrentTabType() == FollowTabType.REQUEST) {
            validUserActions = FollowUserActionFactory.getValidUserActionsForRequestList(oculusUser);
        } else {
            validUserActions = FollowUserActionFactory.getValidUserActions(this.mContext, oculusUser, this.mFollowTabletPanelController.acquireFollowPartyLoader().getOculusPartyLiveData().getValue(), this.mFollowTabletPanelController.getViewerID());
        }
        bindPrimaryCTA(validUserActions);
        if (this.mFollowTabletPanelController.getCurrentTabType() == FollowTabType.REQUEST) {
            immutableListCreateOverflowActions = FollowUserActionFactory.createOverflowActionsForRequestList(oculusUser, this.mFollowTabletPanelController.getUserId());
        } else {
            immutableListCreateOverflowActions = FollowUserActionFactory.createOverflowActions(oculusUser, this.mFollowTabletPanelController.getUserId(), boolValueOf);
        }
        if (immutableListCreateOverflowActions.isEmpty()) {
            return;
        }
        bindOverflowButton(immutableListCreateOverflowActions);
    }

    private void bindContext() {
        this.mBinding.userListItem.setTitle(this.mFollowUserRowViewModel.getNameText());
        this.mBinding.userListItem.setSubTitle(this.mFollowUserRowViewModel.getAliasText());
        ArrayList arrayList = new ArrayList();
        String mutualContextText = this.mFollowUserRowViewModel.getMutualContextText();
        if (this.mFollowTabletPanelController.getCurrentTabType() == FollowTabType.REQUEST && !TextUtils.isEmpty(mutualContextText) && !mutualContextText.contains(this.mContext.getResources().getString(R.string.follow_list_facebook_context)) && !mutualContextText.contains(this.mContext.getResources().getString(R.string.follow_list_instagram_context)) && FriendToFollowerUtils.isMutualContextInFollowRequestListEnabled(this.mContext)) {
            this.mBinding.userListItem.setExtraLabel(mutualContextText);
            return;
        }
        if (this.mFollowUserRowViewModel.getIsFbLinked()) {
            arrayList.add(new Pair(Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_facebook_filled_24), this.mFollowUserRowViewModel.getFbNameText()));
        }
        if (this.mFollowUserRowViewModel.getIsIgLinked()) {
            arrayList.add(new Pair(Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_instagram_filled_24), this.mFollowUserRowViewModel.getIgNameText()));
        }
        OCTextUtils oCTextUtils = OCTextUtils.getInstance();
        Context context = this.mContext;
        this.mBinding.userListItem.setExtraLabel(oCTextUtils.appendIconsWithText(arrayList, context, ContextCompat.getColor(context, com.oculus.common.ocui.R.color.oc_gray_40), this.mContext.getResources().getDimensionPixelSize(R.dimen.follow_user_list_item_glyph_size), this.mContext.getResources().getDimensionPixelSize(R.dimen.follow_user_list_item_glyph_margin), this.mContext.getResources().getDimensionPixelSize(R.dimen.follow_user_list_item_large_margin)));
        this.mBinding.userListItem.setExtraLabelColorState(false);
    }

    private void bindPrimaryCTA(List<FollowUserAction> list) {
        FollowUserAction followUserAction;
        FollowUserAction followUserAction2 = null;
        if (list.size() >= 2) {
            followUserAction2 = list.get(0);
            followUserAction = list.get(1);
        } else {
            followUserAction = list.size() == 1 ? list.get(0) : null;
        }
        bindPrimaryCTAButton(followUserAction2, this.mBinding.primaryRectangularCtaButton);
        bindPrimaryCTAButton(followUserAction, this.mBinding.secondaryRectangularCtaButton);
    }

    private void bindPrimaryCTAButton(@Nullable final FollowUserAction followUserAction, final OCButton oCButton) {
        if (followUserAction == null) {
            Log.e(TAG, "Null action could not be bound");
            oCButton.setVisibility(8);
            return;
        }
        oCButton.setVisibility(0);
        oCButton.setText(followUserAction.getType().getStringID().intValue());
        oCButton.setCompoundDrawablesWithIntrinsicBounds(followUserAction.getType().getActionIcon(this.mContext.getResources()), (Drawable) null, (Drawable) null, (Drawable) null);
        OculusUser oculusUser = this.mUser;
        final String id = oculusUser != null ? oculusUser.getId() : null;
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowUserRowViewHolder$spfIBp9IZOu_ZMa0_scdRuDDaPw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$bindPrimaryCTAButton$0$FollowUserRowViewHolder(followUserAction, id, oCButton, view);
            }
        });
    }

    public /* synthetic */ void lambda$bindPrimaryCTAButton$0$FollowUserRowViewHolder(FollowUserAction followUserAction, String str, OCButton oCButton, View view) {
        this.mFollowTabletPanelController.logButtonClickEvent(followUserAction.getType().getFollowEvent(), str, Surface.PROFILE, this.mFollowTabletPanelController.getCurrentTabType().getFollowSubsurface(), ClickEvent.CLICK);
        oCButton.setLoading(true);
        followUserAction.execute(this.mFollowTabletPanelController, getActionCallback(followUserAction, oCButton, str));
    }

    private void bindProfilePicture(OculusUser oculusUser) {
        GlideProfilePictureHelper glideProfilePictureHelper = new GlideProfilePictureHelper(this.mContext);
        boolean z = oculusUser.getPresenceStatus() == GraphQLUserPresenceStatus.ONLINE;
        if (z) {
            this.mBinding.icon.setBadge(OCProfilePhoto.ProfileBadge.ONLINE);
        } else {
            this.mBinding.icon.setBadge(OCProfilePhoto.ProfileBadge.OFFLINE);
        }
        if (oculusUser.getProfilePhoto() == null || oculusUser.getProfilePhoto().getUri() == null) {
            glideProfilePictureHelper.setImageViewToDefaultProfilePicture(this.mBinding.icon, z, ProfilePictureHelperBase.RenderFlags.V2);
        } else {
            glideProfilePictureHelper.setImageViewFromUrl(this.mBinding.icon, oculusUser.getProfilePhoto().getUri(), z, ProfilePictureHelperBase.RenderFlags.V2, true);
        }
    }

    private void bindOverflowButton(final List<FollowUserAction> list) {
        OCButton moreButton = this.mBinding.userListItem.getMoreButton();
        moreButton.setVisibility(0);
        moreButton.setEventHandler(this.mFollowTabletPanelController);
        moreButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowUserRowViewHolder$3oLMpxqPohgTA8CNfmKhTorlvn8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$bindOverflowButton$1$FollowUserRowViewHolder(list, view);
            }
        });
    }

    public /* synthetic */ void lambda$bindOverflowButton$1$FollowUserRowViewHolder(List list, View view) {
        this.mFollowTabletPanelController.logButtonClick(ClickEventButtonId.AUI_FOLLOW_OVERFLOW_MENU_CTA);
        this.mFollowTabletPanelController.logButtonClickEvent(FollowEvent.OPEN_OVERFLOW_MENU, null, Surface.PROFILE, this.mFollowTabletPanelController.getCurrentTabType().getFollowSubsurface(), ClickEvent.CLICK);
        if (this.mOverflowMenu == null) {
            this.mOverflowMenu = new FollowOverflowMenu(this.mFollowTabletPanelController, list, this.mUser);
        }
        this.mOverflowMenu.togglePopup(view);
    }

    /* renamed from: com.oculus.common.follow.views.FollowUserRowViewHolder$1, reason: invalid class name */
    class AnonymousClass1 implements FollowUserActionCallback {
        final /* synthetic */ FollowUserAction val$action;
        final /* synthetic */ OCButton val$button;
        final /* synthetic */ String val$userId;

        AnonymousClass1(FollowUserAction followUserAction, String str, OCButton oCButton) {
            this.val$action = followUserAction;
            this.val$userId = str;
            this.val$button = oCButton;
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onError(String str) {
            FollowUserRowViewHolder.this.mFollowTabletPanelController.logButtonClickEvent(this.val$action.getType().getFollowEvent(), this.val$userId, Surface.PROFILE, FollowUserRowViewHolder.this.mFollowTabletPanelController.getCurrentTabType().getFollowSubsurface(), ClickEvent.ERROR);
            UiThreadExecutor uiThreadExecutor = FollowUserRowViewHolder.this.mFollowTabletPanelController.getPanelApp().getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowUserRowViewHolder$1$EmTxqDQgIXFum3BBx6ufmP8bNc8
                @Override // java.lang.Runnable
                public final void run() {
                    oCButton.setLoading(false);
                }
            });
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onSuccess() {
            FollowUserRowViewHolder.this.mFollowTabletPanelController.logButtonClickEvent(this.val$action.getType().getFollowEvent(), this.val$userId, Surface.PROFILE, FollowUserRowViewHolder.this.mFollowTabletPanelController.getCurrentTabType().getFollowSubsurface(), ClickEvent.EVENT);
            UiThreadExecutor uiThreadExecutor = FollowUserRowViewHolder.this.mFollowTabletPanelController.getPanelApp().getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowUserRowViewHolder$1$KkQcb92pn5UEDYhyARueIb3BOZw
                @Override // java.lang.Runnable
                public final void run() {
                    oCButton.setLoading(false);
                }
            });
        }
    }

    private FollowUserActionCallback getActionCallback(FollowUserAction followUserAction, OCButton oCButton, @Nullable String str) {
        return new AnonymousClass1(followUserAction, str, oCButton);
    }
}
