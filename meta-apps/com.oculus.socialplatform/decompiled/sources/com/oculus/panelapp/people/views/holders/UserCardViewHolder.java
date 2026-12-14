package com.oculus.panelapp.people.views.holders;

import android.content.Context;
import android.content.res.Resources;
import android.text.TextUtils;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.ocpymklogger.OcPymkLoggerData;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.ocpymklogger.OcPymkLoggerSurface;
import com.oculus.horizoncontent.social.FBSocialUser;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletType;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleUserCardBinding;
import com.oculus.panelapp.people.fetchers.PeopleUserDataObserver;
import com.oculus.panelapp.people.views.PeopleActionAdapter;
import com.oculus.panelapp.people.views.PeoplePopupMenu;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.PeopleUserCardViewModel;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.panelapp.people.views.actions.oc.OCBlock;
import com.oculus.panelapp.people.views.actions.oc.OCHidePYMKUser;
import com.oculus.panelapp.people.views.actions.oc.OCRemoveFollower;
import com.oculus.panelapp.people.views.actions.oc.OCUnFriend;
import com.oculus.panelapp.people.views.holders.PeopleUserRecyclerViewHolder;
import com.oculus.panelapp.people.views.holders.UserCardViewHolder;
import com.oculus.socialplatform.R;
import com.oculus.tablet.utils.GlideProfilePictureHelper;
import com.oculus.vrshell.SystemUXRoute;
import java.util.List;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0vC;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UserCardViewHolder extends PeopleUserRecyclerViewHolder implements C0vC, PeopleUserDataObserver {
    public final PeopleTabletPeopleUserCardBinding mBinding;
    public final Context mContext;
    public boolean mCurrentlyHovered;

    @Nullable
    public OCTooltip mFullPartyJoinCTATooltip;

    @VisibleForTesting
    public boolean mIsMiniProfileEnabled;

    @Nullable
    public OCTooltip mMessengerReauthCTATooltip;
    public PeopleActionAdapter.OverflowButtonCallback mOverflowButtonCallback;
    public final PeopleTabletPanelApp mPanelApp;

    @Nullable
    public PeoplePopupMenu mPopUpMenu;
    public SocialUser mSocialUser;
    public PeopleUserAdapterItem mUserForRefresh;
    public final PeopleUserCardViewModel mViewModel;

    /* renamed from: com.oculus.panelapp.people.views.holders.UserCardViewHolder$1, reason: invalid class name */
    public class AnonymousClass1 implements PeopleUserActionHandler {
        public AnonymousClass1() {
        }

        /* renamed from: lambda$onError$0$com-oculus-panelapp-people-views-holders-UserCardViewHolder$1, reason: not valid java name */
        public /* synthetic */ void m737x5ad1fff8() {
            UserCardViewHolder.this.setCurrentAsyncAction(null);
        }

        /* renamed from: lambda$onSuccess$1$com-oculus-panelapp-people-views-holders-UserCardViewHolder$1, reason: not valid java name */
        public /* synthetic */ void m738xcb024934() {
            UserCardViewHolder.this.setCurrentAsyncAction(null);
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onError(String str) {
            UserCardViewHolder.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    UserCardViewHolder.AnonymousClass1.this.m737x5ad1fff8();
                }
            });
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onSuccess() {
            UserCardViewHolder.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$1$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    UserCardViewHolder.AnonymousClass1.this.m738xcb024934();
                }
            });
        }
    }

    /* renamed from: com.oculus.panelapp.people.views.holders.UserCardViewHolder$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$PeopleTabletType;

        static {
            int[] iArr = new int[PeopleTabletType.values().length];
            $SwitchMap$com$oculus$panelapp$people$PeopleTabletType = iArr;
            try {
                iArr[PeopleTabletType.BLENDED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public UserCardViewHolder(com.oculus.panelapp.people.databinding.PeopleTabletPeopleUserCardBinding r4, android.content.Context r5, com.oculus.panelapp.people.PeopleTabletPanelApp r6) {
        /*
            r3 = this;
            androidx.constraintlayout.widget.ConstraintLayout r2 = r4.peopleUserCard
            r3.<init>(r2)
            r3.mBinding = r4
            r3.mContext = r5
            r3.mPanelApp = r6
            com.oculus.panelapp.people.PeopleTabletType r1 = r6.getPeopleTabletType()
            com.oculus.panelapp.people.PeopleTabletType r0 = com.oculus.panelapp.people.PeopleTabletType.BLENDED
            if (r1 != r0) goto L24
            android.view.ViewGroup$LayoutParams r2 = r2.getLayoutParams()
            android.content.res.Resources r1 = r5.getResources()
            r0 = 2131165299(0x7f070073, float:1.7944811E38)
            int r0 = r1.getDimensionPixelSize(r0)
            r2.height = r0
        L24:
            com.oculus.panelapp.people.PeopleTabletType r1 = r6.getPeopleTabletType()
            com.oculus.panelapp.people.views.PeopleUserCardViewModel r0 = new com.oculus.panelapp.people.views.PeopleUserCardViewModel
            r0.<init>(r5, r1)
            r3.mViewModel = r0
            r4.setViewModel(r0)
            r0 = 0
            r3.mCurrentlyHovered = r0
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_MINI_PROFILE
            boolean r0 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r5, r0)
            r3.mIsMiniProfileEnabled = r0
            com.oculus.ocui.OCButton r0 = r4.ctaButton
            r0.mEventHandler = r6
            com.oculus.ocui.OCButton r0 = r4.secondaryCtaButton
            r0.mEventHandler = r6
            com.oculus.ocui.OCButton r0 = r4.ctaLeftButton
            r0.mEventHandler = r6
            com.oculus.ocui.OCButton r0 = r4.ctaRightButton
            r0.mEventHandler = r6
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.holders.UserCardViewHolder.<init>(com.oculus.panelapp.people.databinding.PeopleTabletPeopleUserCardBinding, android.content.Context, com.oculus.panelapp.people.PeopleTabletPanelApp):void");
    }

    private void bindHoverOverlay() {
        this.mBinding.cardHoverOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$$ExternalSyntheticLambda6
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return UserCardViewHolder.this.m726x7a6017af(view, motionEvent);
            }
        });
    }

    private void bindHoverVisibility() {
        if (!this.mCurrentlyHovered) {
            setCtaButtonVisibility(8);
            this.mBinding.ctaLoadingSpinner.setVisibility(8);
            this.mViewModel.setHovered(false);
        } else {
            this.mViewModel.setHovered(true);
            if (this.mAsyncActionSource == PeopleUserRecyclerViewHolder.AsyncSource.MAIN_BUTTON) {
                this.mBinding.ctaLoadingSpinner.setVisibility(0);
            } else {
                setCtaButtonVisibility(0);
                bindPrimaryCTA();
            }
        }
    }

    private void bindMiniProfilePopup() {
        this.mBinding.profilePhoto.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                UserCardViewHolder.this.m727x155983b6(view);
            }
        });
    }

    private void bindPrimaryCTA() {
        OCButton oCButton;
        List<PeopleUserAction> primaryCTAAction = this.mPanelApp.getPrimaryCTAAction(this.mUserForRefresh);
        if (primaryCTAAction.size() == 1) {
            PeopleUserAction peopleUserAction = primaryCTAAction.get(0);
            PeopleUserActionType type = peopleUserAction.getType();
            if (type != null && type.getActionIcon(this.mContext.getResources()) != null) {
                this.mViewModel.setCtaIcon(peopleUserAction.getType().getActionIcon(this.mContext.getResources()));
            }
            bindPrimaryCtaButton(this.mBinding.ctaButton, peopleUserAction);
            this.mBinding.ctaLeftButton.setVisibility(8);
            oCButton = this.mBinding.ctaRightButton;
        } else {
            if (primaryCTAAction.size() != 2) {
                return;
            }
            PeopleUserAction peopleUserAction2 = primaryCTAAction.get(0);
            PeopleUserAction peopleUserAction3 = primaryCTAAction.get(1);
            bindPrimaryCtaButton(this.mBinding.ctaLeftButton, peopleUserAction2);
            bindPrimaryCtaButton(this.mBinding.ctaRightButton, peopleUserAction3);
            this.mViewModel.setLeftCtaIcon(peopleUserAction2.getType().getActionIcon(this.mContext.getResources()));
            this.mViewModel.setRightCtaIcon(peopleUserAction3.getType().getActionIcon(this.mContext.getResources()));
            oCButton = this.mBinding.ctaButton;
        }
        oCButton.setVisibility(8);
    }

    private void bindSecondaryCTA() {
        PeoplePopupMenu peoplePopupMenu = this.mPopUpMenu;
        if (peoplePopupMenu != null) {
            peoplePopupMenu.dismissPopup();
            this.mPopUpMenu = null;
        }
        this.mBinding.secondaryCtaButton.setVisibility(0);
        if (this.mSocialUser.mUserType == SocialUser.UserRowType.SUGGESTED_FRIEND) {
            final OCHidePYMKUser oCHidePYMKUser = new OCHidePYMKUser(this.mUserForRefresh);
            this.mBinding.secondaryCtaButton.setBackground(PeopleUserActionType.HIDE_PYMK_USER.getActionIcon(this.mContext.getResources()));
            this.mBinding.secondaryCtaButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$$ExternalSyntheticLambda4
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    UserCardViewHolder.this.m735x66fc553d(oCHidePYMKUser, view);
                }
            };
            return;
        }
        final List<PeopleUserAction> overflowActions = getOverflowActions();
        boolean isEmpty = overflowActions.isEmpty();
        PeopleTabletPeopleUserCardBinding peopleTabletPeopleUserCardBinding = this.mBinding;
        if (isEmpty) {
            peopleTabletPeopleUserCardBinding.secondaryCtaButton.setVisibility(8);
            return;
        }
        peopleTabletPeopleUserCardBinding.secondaryCtaButton.setBackground(this.mContext.getDrawable(R.drawable.people_tablet_more_actions_button));
        this.mBinding.secondaryCtaButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$$ExternalSyntheticLambda5
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                UserCardViewHolder.this.m734xafc10d00(overflowActions, view);
            }
        };
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0050, code lost:
    
        if (r4.mSocialUser.mUserType == com.oculus.horizoncontent.social.SocialUser.UserRowType.SUGGESTED_FRIEND) goto L14;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void bindSubtitle() {
        /*
            r4 = this;
            com.oculus.panelapp.people.PeopleTabletPanelApp r2 = r4.mPanelApp
            android.content.Context r1 = r4.mContext
            com.oculus.panelapp.people.views.PeopleUserAdapterItem r0 = r4.mUserForRefresh
            java.lang.String r1 = r2.getPartyPresenceOverride(r1, r0)
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L57
            com.oculus.panelapp.people.views.PeopleUserCardViewModel r0 = r4.mViewModel
            r0.setSubtitleText(r1)
        L15:
            com.oculus.panelapp.people.views.PeopleUserCardViewModel r1 = r4.mViewModel
            com.oculus.horizoncontent.social.SocialUser r0 = r4.mSocialUser
            com.oculus.horizoncontent.profile.ProfilePresenceType r0 = r0.mPresenceIconType
            r1.setPresenceIconType(r0)
            com.oculus.panelapp.people.PeopleTabletPanelApp r0 = r4.mPanelApp
            com.oculus.panelapp.people.PeopleTabletType r1 = r0.getPeopleTabletType()
            com.oculus.panelapp.people.PeopleTabletType r0 = com.oculus.panelapp.people.PeopleTabletType.BLENDED
            if (r1 != r0) goto L3d
            android.content.Context r0 = r4.mContext
            boolean r0 = com.oculus.common.follow.util.FriendToFollowerUtils.isFollowModelEnabled(r0)
            if (r0 != 0) goto L3d
            com.oculus.panelapp.people.views.PeopleUserCardViewModel r2 = r4.mViewModel
            android.content.Context r1 = r4.mContext
            com.oculus.horizoncontent.social.SocialUser r0 = r4.mSocialUser
            android.graphics.drawable.Drawable r0 = com.oculus.horizoncontent.social.SocialUserContent.getBrandIconForSocialUser(r1, r0)
            r2.setBrandIcon(r0)
        L3d:
            com.oculus.panelapp.people.views.PeopleUserCardViewModel r3 = r4.mViewModel
            com.oculus.horizoncontent.social.SocialUser r1 = r4.mSocialUser
            android.content.Context r0 = r4.mContext
            boolean r0 = kotlin.C1Gd.A1X(r1, r0)
            if (r0 == 0) goto L52
            com.oculus.horizoncontent.social.SocialUser r0 = r4.mSocialUser
            com.oculus.horizoncontent.social.SocialUser$UserRowType r2 = r0.mUserType
            com.oculus.horizoncontent.social.SocialUser$UserRowType r1 = com.oculus.horizoncontent.social.SocialUser.UserRowType.SUGGESTED_FRIEND
            r0 = 1
            if (r2 != r1) goto L53
        L52:
            r0 = 0
        L53:
            r3.setShowOnlineSubtitle(r0)
            return
        L57:
            com.oculus.horizoncontent.social.SocialUser r2 = r4.mSocialUser
            com.oculus.horizoncontent.social.SocialUser$UserRowType r1 = r2.mUserType
            com.oculus.horizoncontent.social.SocialUser$UserRowType r0 = com.oculus.horizoncontent.social.SocialUser.UserRowType.SUGGESTED_FRIEND
            if (r1 != r0) goto L69
            java.lang.String r0 = r2.mMutualContext
            if (r0 == 0) goto L69
            com.oculus.panelapp.people.views.PeopleUserCardViewModel r1 = r4.mViewModel
        L65:
            r1.setSubtitleText(r0)
            goto L15
        L69:
            com.oculus.panelapp.people.views.PeopleUserCardViewModel r1 = r4.mViewModel
            android.content.Context r0 = r4.mContext
            android.content.res.Resources r0 = r0.getResources()
            java.lang.String r0 = com.oculus.panelapp.people.views.holders.ViewHolderUtil.getPresenceSubtitle(r2, r0)
            goto L65
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.holders.UserCardViewHolder.bindSubtitle():void");
    }

    private void bindUserLastActiveTime() {
        SocialUser socialUser = this.mSocialUser;
        if ((socialUser instanceof FBSocialUser) && !C1Gd.A1X(socialUser, this.mContext)) {
            SocialUser socialUser2 = this.mSocialUser;
            if (socialUser2.getFriendship() == SocialUserFriendshipStatus.ARE_FRIENDS) {
                String str = socialUser2.mLastActiveTime;
                if (!TextUtils.isEmpty(str)) {
                    this.mViewModel.setLastActiveTime(str);
                    return;
                }
            }
        }
        this.mViewModel.setLastActiveTime(null);
    }

    private List<PeopleUserAction> getOverflowActions() {
        List<PeopleUserAction> possibleActions = this.mPanelApp.getPossibleActions(this.mUserForRefresh);
        possibleActions.removeAll(this.mPanelApp.getPrimaryCTAAction(this.mUserForRefresh));
        return possibleActions;
    }

    private void loadProfileImage() {
        GlideProfilePictureHelper profilePictureHelper = this.mPanelApp.getProfilePictureHelper();
        ImageView imageView = this.mBinding.profilePhoto;
        SocialUser socialUser = this.mSocialUser;
        C1Ge.A12(imageView, profilePictureHelper, socialUser.getProfilePhotoURL(), C1Gd.A1X(socialUser, this.mContext));
    }

    private void setCtaButtonVisibility(int i) {
        OCButton oCButton;
        List<PeopleUserAction> primaryCTAAction = this.mPanelApp.getPrimaryCTAAction(this.mUserForRefresh);
        if (primaryCTAAction.size() == 1) {
            oCButton = this.mBinding.ctaButton;
        } else {
            if (primaryCTAAction.size() != 2) {
                return;
            }
            this.mBinding.ctaLeftButton.setVisibility(i);
            oCButton = this.mBinding.ctaRightButton;
        }
        oCButton.setVisibility(i);
    }

    private void setUpFullPartyJoinTooltip(View view) {
        OCTooltip oCTooltip = new OCTooltip(this.mContext);
        this.mFullPartyJoinCTATooltip = oCTooltip;
        oCTooltip.configureTooltip(this.mContext.getResources().getString(R.string.people_tablet_full_party_join_cta_tooltip_label), OCTooltip.OCTooltipPosition.TOP, view, this.mPanelApp, null);
    }

    private PeopleUserActionHandler setUpMainActionHandler() {
        setCurrentAsyncAction(PeopleUserRecyclerViewHolder.AsyncSource.MAIN_BUTTON);
        return new AnonymousClass1();
    }

    private void setUpMessengerReauthTooltip(View view) {
        OCTooltip oCTooltip = new OCTooltip(this.mContext);
        this.mMessengerReauthCTATooltip = oCTooltip;
        oCTooltip.configureTooltip(this.mContext.getResources().getString(R.string.people_tablet_messenger_reauth_cta_tooltip_label), OCTooltip.OCTooltipPosition.TOP, view, this.mPanelApp, null);
        this.mMessengerReauthCTATooltip.setTextViewCustomWidth(this.mContext.getResources().getDimensionPixelSize(R.dimen.people_tablet_messenger_reauth_cta_tooltip_width));
    }

    @Initializer
    public void bindUser(PeopleUserAdapterItem peopleUserAdapterItem, PeopleActionAdapter.OverflowButtonCallback overflowButtonCallback) {
        this.mOverflowButtonCallback = overflowButtonCallback;
        bindUser(peopleUserAdapterItem);
    }

    public void hideOverflowMenu() {
        PeoplePopupMenu peoplePopupMenu = this.mPopUpMenu;
        if (peoplePopupMenu != null) {
            peoplePopupMenu.dismissPopup();
        }
    }

    /* renamed from: lambda$bindMiniProfilePopup$3$com-oculus-panelapp-people-views-holders-UserCardViewHolder, reason: not valid java name */
    public /* synthetic */ void m727x155983b6(View view) {
        this.mPanelApp.onButtonClick();
        this.mPanelApp.getMiniProfilePopup(view.getContext()).toggle(this.mUserForRefresh, getAbsoluteAdapterPosition(), view, this.mOverflowButtonCallback);
    }

    /* renamed from: lambda$bindPrimaryCtaButton$4$com-oculus-panelapp-people-views-holders-UserCardViewHolder, reason: not valid java name */
    public /* synthetic */ void m728x4f6334bd(PeopleUserAction peopleUserAction, View view) {
        C1Gf.A0X(this.mPanelApp, peopleUserAction.getButtonId());
        C1Gd.A1F(OcPymkLoggerEventName.CHAT, this.mSocialUser, this.mPanelApp);
        this.mPanelApp.getQuickMessagePopup(view.getContext()).toggle(this.mUserForRefresh.user, view, false);
    }

    /* renamed from: lambda$bindPrimaryCtaButton$5$com-oculus-panelapp-people-views-holders-UserCardViewHolder, reason: not valid java name */
    public /* synthetic */ void m729x9d8d53e(PeopleUserAction peopleUserAction, View view) {
        if (this.mAsyncActionSource == null) {
            if (peopleUserAction.getType() == PeopleUserActionType.FOLLOW) {
                C1Gd.A1F(OcPymkLoggerEventName.FOLLOW, this.mSocialUser, this.mPanelApp);
            }
            peopleUserAction.execute(this.mPanelApp, this.mContext, setUpMainActionHandler());
        }
    }

    /* renamed from: lambda$bindPrimaryCtaButton$6$com-oculus-panelapp-people-views-holders-UserCardViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m730xc44e75bf(OCButton oCButton, View view, MotionEvent motionEvent) {
        if (this.mPanelApp != null && motionEvent.getAction() == 9) {
            this.mPanelApp.onButtonEnter();
        }
        if (this.mMessengerReauthCTATooltip == null) {
            setUpMessengerReauthTooltip(oCButton);
        }
        if (this.mMessengerReauthCTATooltip == null) {
            return false;
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mMessengerReauthCTATooltip.show(0, 0);
            return false;
        }
        if (actionMasked != 10) {
            return false;
        }
        this.mMessengerReauthCTATooltip.dismiss();
        return false;
    }

    /* renamed from: lambda$bindPrimaryCtaButton$7$com-oculus-panelapp-people-views-holders-UserCardViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m731x7ec41640(View view, MotionEvent motionEvent) {
        if (this.mPanelApp != null && motionEvent.getAction() == 9) {
            this.mPanelApp.onButtonEnter();
        }
        if (this.mFullPartyJoinCTATooltip == null) {
            setUpFullPartyJoinTooltip(this.mBinding.ctaLeftButtonOverlay);
        }
        if (this.mFullPartyJoinCTATooltip == null) {
            return false;
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mFullPartyJoinCTATooltip.show(0, 0);
            return false;
        }
        if (actionMasked != 10) {
            return false;
        }
        this.mFullPartyJoinCTATooltip.dismiss();
        return false;
    }

    /* renamed from: lambda$bindProfilePicture$0$com-oculus-panelapp-people-views-holders-UserCardViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m732xd33df80e(View view, MotionEvent motionEvent) {
        ImageView imageView;
        float f;
        if (this.mPanelApp != null && motionEvent.getAction() == 9) {
            this.mPanelApp.onButtonEnter();
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            imageView = this.mBinding.profilePhoto;
            f = 0.6f;
        } else {
            if (actionMasked != 10) {
                return false;
            }
            imageView = this.mBinding.profilePhoto;
            f = 1.0f;
        }
        imageView.setAlpha(f);
        return false;
    }

    /* renamed from: lambda$bindProfilePicture$1$com-oculus-panelapp-people-views-holders-UserCardViewHolder, reason: not valid java name */
    public /* synthetic */ void m733x8db3988f(View view) {
        this.mPanelApp.onButtonClick();
        SocialUser socialUser = this.mSocialUser;
        if (socialUser.mUserType == SocialUser.UserRowType.FRIEND) {
            this.mPanelApp.actionNavigate((this.mPanelApp.getPeopleTabletType().ordinal() != 0 || socialUser.mDisplayProfileType == SocialUserProfileType.FACEBOOK) ? SystemUXRoute.AUI_MESSENGER : SystemUXRoute.AUI_CHATS, C1Ge.A0E(C1Gc.A0F(), this.mPanelApp.getViewerID(this.mSocialUser)).appendPath(this.mSocialUser.getDisplayProfileID()).toString());
            C1Gd.A1F(OcPymkLoggerEventName.CHAT, this.mSocialUser, this.mPanelApp);
        } else {
            C1Gd.A1F(OcPymkLoggerEventName.OPEN_PROFILE, socialUser, this.mPanelApp);
            this.mPanelApp.actionNavigateToProfile(this.mSocialUser);
        }
        C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_CARD_PROFILE_PICTURE, this.mSocialUser, this.mPanelApp);
    }

    /* renamed from: lambda$bindSecondaryCTA$10$com-oculus-panelapp-people-views-holders-UserCardViewHolder, reason: not valid java name */
    public /* synthetic */ void m734xafc10d00(List list, View view) {
        C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_OVERFLOW_MENU, this.mSocialUser, this.mPanelApp);
        PeoplePopupMenu peoplePopupMenu = this.mPopUpMenu;
        if (peoplePopupMenu == null) {
            peoplePopupMenu = new PeoplePopupMenu(this.mContext, this.mPanelApp, list, new SecondaryCTAHandler() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$$ExternalSyntheticLambda10
                @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                public /* synthetic */ void onError(String str) {
                }

                @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                public final void onSuccess(PeopleUserAction peopleUserAction) {
                    UserCardViewHolder.this.m736x2171f5be(peopleUserAction);
                }
            });
            this.mPopUpMenu = peoplePopupMenu;
        }
        peoplePopupMenu.togglePopup(view);
    }

    /* renamed from: lambda$bindSecondaryCTA$8$com-oculus-panelapp-people-views-holders-UserCardViewHolder, reason: not valid java name */
    public /* synthetic */ void m735x66fc553d(PeopleUserAction peopleUserAction, View view) {
        if (this.mAsyncActionSource == null) {
            PeopleUserActionHandler peopleUserActionHandler = new PeopleUserActionHandler() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder.2
                @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                public void onError(String str) {
                    UserCardViewHolder.this.setCurrentAsyncAction(null);
                }

                @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                public void onSuccess() {
                    UserCardViewHolder.this.setCurrentAsyncAction(null);
                }
            };
            setCurrentAsyncAction(PeopleUserRecyclerViewHolder.AsyncSource.SECONDARY_BUTTON);
            peopleUserAction.execute(this.mPanelApp, this.mContext, peopleUserActionHandler);
        }
    }

    /* renamed from: lambda$bindSecondaryCTA$9$com-oculus-panelapp-people-views-holders-UserCardViewHolder, reason: not valid java name */
    public /* synthetic */ void m736x2171f5be(PeopleUserAction peopleUserAction) {
        PeopleActionAdapter.OverflowButtonCallback overflowButtonCallback = this.mOverflowButtonCallback;
        if (overflowButtonCallback != null) {
            if ((peopleUserAction instanceof OCRemoveFollower) || (peopleUserAction instanceof OCBlock) || (peopleUserAction instanceof OCUnFriend)) {
                overflowButtonCallback.onRemove(getAbsoluteAdapterPosition());
            }
        }
    }

    @Override // kotlin.C0vC
    public void onStateChanged(C0EY c0ey, C0EU c0eu) {
        if (C0EU.ON_PAUSE.equals(c0eu)) {
            hideOverflowMenu();
        }
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleUserDataObserver
    public void onUserUpdated(@Nullable String str) {
        PeoplePopupMenu peoplePopupMenu = this.mPopUpMenu;
        if (peoplePopupMenu != null) {
            peoplePopupMenu.dismissPopup();
        }
        if (str == null || C1Ge.A1a(str, this.mSocialUser)) {
            bindPrimaryCTA();
            bindSecondaryCTA();
            bindSubtitle();
            bindHoverVisibility();
        }
    }

    public void onViewAttachedToWindow() {
        this.mPanelApp.getCurrentPartyFetcher().registerUserObserver(this);
        this.mPanelApp.mLifecycleRegistry.A04(this);
    }

    public void onViewDetachedFromWindow() {
        this.mPanelApp.getCurrentPartyFetcher().removeUserObserver(this);
        this.mPanelApp.mLifecycleRegistry.A05(this);
    }

    @Override // com.oculus.panelapp.people.views.holders.PeopleUserRecyclerViewHolder
    public void setCurrentAsyncAction(@Nullable PeopleUserRecyclerViewHolder.AsyncSource asyncSource) {
        if (asyncSource == PeopleUserRecyclerViewHolder.AsyncSource.MAIN_BUTTON) {
            this.mBinding.ctaLoadingSpinner.setVisibility(0);
            setCtaButtonVisibility(8);
        } else if (asyncSource == PeopleUserRecyclerViewHolder.AsyncSource.SECONDARY_BUTTON) {
            this.mBinding.secondaryCtaButton.setVisibility(4);
            this.mBinding.secondaryCtaButtonLoadingSpinner.setVisibility(0);
        } else if (asyncSource == null) {
            this.mBinding.ctaLoadingSpinner.setVisibility(8);
            this.mBinding.secondaryCtaButtonLoadingSpinner.setVisibility(8);
            bindPrimaryCTA();
            bindSecondaryCTA();
            if (this.mCurrentlyHovered) {
                setCtaButtonVisibility(0);
            }
        }
        this.mAsyncActionSource = asyncSource;
    }

    public void setDisplayNameMarginTop() {
        PeopleTabletType peopleTabletType = this.mPanelApp.getPeopleTabletType();
        PeopleTabletType peopleTabletType2 = PeopleTabletType.BLENDED;
        Resources resources = this.mContext.getResources();
        int i = R.dimen.abc_button_padding_horizontal_material;
        if (peopleTabletType != peopleTabletType2) {
            i = R.dimen.banner_margin;
        }
        ((ViewGroup.MarginLayoutParams) this.mBinding.displayName.getLayoutParams()).setMargins(0, (int) resources.getDimension(i), 0, 0);
    }

    private void bindPrimaryCtaButton(final OCButton oCButton, final PeopleUserAction peopleUserAction) {
        oCButton.setText(peopleUserAction.getType().getActionString(this.mContext.getResources()));
        if (peopleUserAction.getType() == PeopleUserActionType.CHAT && CapabilitiesProviderHelper.isSystemCapabilityEnabled(this.mContext, SystemCapability.SOCIAL_ALL)) {
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$$ExternalSyntheticLambda2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    UserCardViewHolder.this.m728x4f6334bd(peopleUserAction, view);
                }
            };
        } else {
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$$ExternalSyntheticLambda3
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    UserCardViewHolder.this.m729x9d8d53e(peopleUserAction, view);
                }
            };
        }
        PeopleUserActionType type = peopleUserAction.getType();
        if (type == PeopleUserActionType.FB_MESSENGER_REAUTH) {
            oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$$ExternalSyntheticLambda9
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return UserCardViewHolder.this.m730xc44e75bf(oCButton, view, motionEvent);
                }
            };
        }
        if (type == PeopleUserActionType.JOIN_PARTY && this.mSocialUser.mIsPartyFull) {
            oCButton.setEnabled(false);
            this.mBinding.ctaLeftButtonOverlay.setVisibility(0);
            this.mBinding.ctaLeftButtonOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$$ExternalSyntheticLambda7
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return UserCardViewHolder.this.m731x7ec41640(view, motionEvent);
                }
            });
        }
    }

    private void bindProfilePicture() {
        loadProfileImage();
        bindUserLastActiveTime();
        this.mBinding.profilePhoto.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$$ExternalSyntheticLambda8
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return UserCardViewHolder.this.m732xd33df80e(view, motionEvent);
            }
        });
        if (this.mIsMiniProfileEnabled) {
            return;
        }
        this.mBinding.profilePhoto.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                UserCardViewHolder.this.m733x8db3988f(view);
            }
        });
    }

    /* renamed from: lambda$bindHoverOverlay$2$com-oculus-panelapp-people-views-holders-UserCardViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m726x7a6017af(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 9) {
            if (motionEvent.getAction() == 10) {
                this.mCurrentlyHovered = false;
            }
            return false;
        }
        this.mCurrentlyHovered = true;
        bindHoverVisibility();
        return false;
    }

    @Initializer
    public void bindUser(PeopleUserAdapterItem peopleUserAdapterItem) {
        PeoplePopupMenu peoplePopupMenu = this.mPopUpMenu;
        if (peoplePopupMenu != null) {
            peoplePopupMenu.dismissPopup();
        }
        this.mUserForRefresh = peopleUserAdapterItem;
        SocialUser socialUser = peopleUserAdapterItem.user;
        this.mSocialUser = socialUser;
        this.mViewModel.setUser(socialUser);
        setCurrentAsyncAction(null);
        bindSubtitle();
        bindProfilePicture();
        bindHoverOverlay();
        bindHoverVisibility();
        if (this.mIsMiniProfileEnabled) {
            bindMiniProfilePopup();
        }
        setDisplayNameMarginTop();
        this.mPanelApp.logOcPymkUserImpression(new OcPymkLoggerData(this.mSocialUser.getDisplayProfileID(), Integer.valueOf(getBindingAdapterPosition()), OcPymkLoggerSurface.PEOPLE, "user_card_view_holder"));
    }
}
