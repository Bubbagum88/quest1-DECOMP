package com.oculus.common.follow.views;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.actions.FollowUserAction;
import com.oculus.common.follow.actions.FollowUserActionCallback;
import com.oculus.common.follow.actions.FollowUserActionFactory;
import com.oculus.common.follow.databinding.FollowUserListItemBinding;
import com.oculus.common.follow.logging.FollowEvent;
import com.oculus.common.follow.models.FollowUserRowViewModel;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCTextUtils;
import com.oculus.socialplatform.R;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.utils.GlideProfilePictureHelper;
import com.oculus.tablet.utils.ProfilePictureHelperBase;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowUserRowViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(FollowUserRowViewHolder.class);
    public final FollowUserListItemBinding mBinding;
    public final Context mContext;
    public final FollowTabletPanelController mFollowTabletPanelController;
    public final FollowUserRowViewModel mFollowUserRowViewModel;

    @Nullable
    public FollowOverflowMenu mOverflowMenu;

    @Nullable
    public OculusUser mUser;

    /* renamed from: com.oculus.common.follow.views.FollowUserRowViewHolder$1, reason: invalid class name */
    public class AnonymousClass1 implements FollowUserActionCallback {
        public final /* synthetic */ FollowUserAction val$action;
        public final /* synthetic */ OCButton val$button;
        public final /* synthetic */ String val$userId;

        public AnonymousClass1(FollowUserAction followUserAction, String str, OCButton oCButton) {
            this.val$action = followUserAction;
            this.val$userId = str;
            this.val$button = oCButton;
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onError(String str) {
            FollowTabletPanelController followTabletPanelController = FollowUserRowViewHolder.this.mFollowTabletPanelController;
            followTabletPanelController.logButtonClickEvent(this.val$action.getType().getFollowEvent(), this.val$userId, Surface.PROFILE, followTabletPanelController.getCurrentTabType().getFollowSubsurface(), ClickEvent.ERROR);
            UiThreadExecutor uiThreadExecutor = FollowUserRowViewHolder.this.mFollowTabletPanelController.getPanelApp().getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.follow.views.FollowUserRowViewHolder$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    OCButton.this.setLoading(false);
                }
            });
        }

        @Override // com.oculus.common.follow.actions.FollowUserActionCallback
        public void onSuccess() {
            FollowTabletPanelController followTabletPanelController = FollowUserRowViewHolder.this.mFollowTabletPanelController;
            followTabletPanelController.logButtonClickEvent(this.val$action.getType().getFollowEvent(), this.val$userId, Surface.PROFILE, followTabletPanelController.getCurrentTabType().getFollowSubsurface(), ClickEvent.EVENT);
            UiThreadExecutor uiThreadExecutor = FollowUserRowViewHolder.this.mFollowTabletPanelController.getPanelApp().getUiThreadExecutor();
            final OCButton oCButton = this.val$button;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.common.follow.views.FollowUserRowViewHolder$1$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    OCButton.this.setLoading(false);
                }
            });
        }
    }

    public FollowUserRowViewHolder(FollowUserListItemBinding followUserListItemBinding, Context context, FollowTabletPanelController followTabletPanelController) {
        super(followUserListItemBinding.userListItem);
        FollowUserRowViewModel followUserRowViewModel = new FollowUserRowViewModel();
        this.mFollowUserRowViewModel = followUserRowViewModel;
        this.mBinding = followUserListItemBinding;
        followUserListItemBinding.setViewModel(followUserRowViewModel);
        this.mContext = context;
        this.mFollowTabletPanelController = followTabletPanelController;
    }

    private void bindNames() {
        this.mBinding.userListItem.setTitle(this.mFollowUserRowViewModel.getNameText());
        this.mBinding.userListItem.setSubTitle(this.mFollowUserRowViewModel.getAliasText());
        ArrayList A0m = AnonymousClass001.A0m();
        if (this.mFollowUserRowViewModel.getIsFbLinked()) {
            A0m.add(new Pair(Integer.valueOf(R.drawable.oc_icon_facebook_filled_24), this.mFollowUserRowViewModel.getFbNameText()));
        }
        if (this.mFollowUserRowViewModel.getIsIgLinked()) {
            A0m.add(new Pair(Integer.valueOf(R.drawable.oc_icon_instagram_filled_24), this.mFollowUserRowViewModel.getIgNameText()));
        }
        OCTextUtils oCTextUtils = OCTextUtils.getInstance();
        Context context = this.mContext;
        this.mBinding.userListItem.setExtraLabel(oCTextUtils.appendIconsWithText(A0m, context, context.getColor(R.color.oc_gray_40), this.mContext.getResources().getDimensionPixelSize(R.dimen.banner_margin), this.mContext.getResources().getDimensionPixelSize(R.dimen.follow_user_list_item_glyph_margin), this.mContext.getResources().getDimensionPixelSize(R.dimen.abc_button_padding_horizontal_material)));
        this.mBinding.userListItem.setExtraLabelColorState(false);
    }

    private void bindOverflowButton(final List<FollowUserAction> list) {
        OCButton moreButton = this.mBinding.userListItem.getMoreButton();
        moreButton.setVisibility(0);
        moreButton.setEventHandler(this.mFollowTabletPanelController);
        moreButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.FollowUserRowViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                FollowUserRowViewHolder.this.m82x3fb29507(list, view);
            }
        });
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
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.FollowUserRowViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                FollowUserRowViewHolder.this.m83x53559e7c(followUserAction, id, oCButton, view);
            }
        });
    }

    private void bindProfilePicture(OculusUser oculusUser) {
        boolean z;
        OCProfilePhoto oCProfilePhoto;
        OCProfilePhoto.ProfileBadge profileBadge;
        GlideProfilePictureHelper glideProfilePictureHelper = new GlideProfilePictureHelper(this.mContext);
        if (oculusUser.getPresenceStatus() == GraphQLUserPresenceStatus.ONLINE) {
            z = true;
            oCProfilePhoto = this.mBinding.icon;
            profileBadge = OCProfilePhoto.ProfileBadge.ONLINE;
        } else {
            z = false;
            oCProfilePhoto = this.mBinding.icon;
            profileBadge = OCProfilePhoto.ProfileBadge.OFFLINE;
        }
        oCProfilePhoto.setBadge(profileBadge);
        if (oculusUser.getProfilePhoto() == null || oculusUser.getProfilePhoto().getUri() == null) {
            glideProfilePictureHelper.setImageViewToDefaultProfilePicture(this.mBinding.icon, z, ProfilePictureHelperBase.RenderFlags.V2);
        } else {
            glideProfilePictureHelper.setImageViewFromUrl(this.mBinding.icon, oculusUser.getProfilePhoto().getUri(), z, ProfilePictureHelperBase.RenderFlags.V2, true);
        }
    }

    private FollowUserActionCallback getActionCallback(FollowUserAction followUserAction, OCButton oCButton, @Nullable String str) {
        return new AnonymousClass1(followUserAction, str, oCButton);
    }

    public void bindUser(FollowUserAdapterItem followUserAdapterItem) {
        OculusUser oculusUser = followUserAdapterItem.mOculusUser;
        this.mUser = oculusUser;
        Boolean valueOf = Boolean.valueOf(this.mFollowTabletPanelController.isSelf(oculusUser.getId()));
        this.mFollowUserRowViewModel.setUser(oculusUser);
        bindNames();
        bindProfilePicture(oculusUser);
        FollowTabletPanelController followTabletPanelController = this.mFollowTabletPanelController;
        FollowTabType currentTabType = followTabletPanelController.getCurrentTabType();
        FollowTabType followTabType = FollowTabType.REQUEST;
        bindPrimaryCTA(currentTabType == followTabType ? FollowUserActionFactory.getValidUserActionsForRequestList(oculusUser) : FollowUserActionFactory.getValidUserActions(oculusUser, followTabletPanelController.acquireFollowPartyLoader().getOculusPartyLiveData().A02(), this.mFollowTabletPanelController.getViewerID()));
        FollowTabletPanelController followTabletPanelController2 = this.mFollowTabletPanelController;
        ImmutableList<FollowUserAction> createOverflowActionsForRequestList = followTabletPanelController2.getCurrentTabType() == followTabType ? FollowUserActionFactory.createOverflowActionsForRequestList(oculusUser, followTabletPanelController2.getUserId()) : FollowUserActionFactory.createOverflowActions(oculusUser, followTabletPanelController2.getUserId(), valueOf);
        if (createOverflowActionsForRequestList.isEmpty()) {
            return;
        }
        bindOverflowButton(createOverflowActionsForRequestList);
    }

    /* renamed from: lambda$bindOverflowButton$1$com-oculus-common-follow-views-FollowUserRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m82x3fb29507(List list, View view) {
        this.mFollowTabletPanelController.logButtonClick(ClickEventButtonId.AUI_FOLLOW_OVERFLOW_MENU_CTA);
        FollowTabletPanelController followTabletPanelController = this.mFollowTabletPanelController;
        followTabletPanelController.logButtonClickEvent(FollowEvent.OPEN_OVERFLOW_MENU, null, Surface.PROFILE, followTabletPanelController.getCurrentTabType().getFollowSubsurface(), ClickEvent.CLICK);
        FollowOverflowMenu followOverflowMenu = this.mOverflowMenu;
        if (followOverflowMenu == null) {
            followOverflowMenu = new FollowOverflowMenu(this.mFollowTabletPanelController, list, this.mUser);
            this.mOverflowMenu = followOverflowMenu;
        }
        followOverflowMenu.togglePopup(view);
    }

    /* renamed from: lambda$bindPrimaryCTAButton$0$com-oculus-common-follow-views-FollowUserRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m83x53559e7c(FollowUserAction followUserAction, String str, OCButton oCButton, View view) {
        FollowTabletPanelController followTabletPanelController = this.mFollowTabletPanelController;
        followTabletPanelController.logButtonClickEvent(followUserAction.getType().getFollowEvent(), str, Surface.PROFILE, followTabletPanelController.getCurrentTabType().getFollowSubsurface(), ClickEvent.CLICK);
        oCButton.setLoading(true);
        followUserAction.execute(this.mFollowTabletPanelController, getActionCallback(followUserAction, oCButton, str));
    }

    private void bindPrimaryCTA(List<FollowUserAction> list) {
        FollowUserAction followUserAction;
        FollowUserAction followUserAction2;
        FollowUserAction followUserAction3 = null;
        if (list.size() >= 2) {
            followUserAction3 = list.get(0);
            followUserAction2 = list.get(1);
        } else {
            if (list.size() != 1) {
                followUserAction = null;
                bindPrimaryCTAButton(followUserAction3, this.mBinding.primaryRectangularCtaButton);
                bindPrimaryCTAButton(followUserAction, this.mBinding.secondaryRectangularCtaButton);
            }
            followUserAction2 = list.get(0);
        }
        followUserAction = followUserAction2;
        bindPrimaryCTAButton(followUserAction3, this.mBinding.primaryRectangularCtaButton);
        bindPrimaryCTAButton(followUserAction, this.mBinding.secondaryRectangularCtaButton);
    }
}
