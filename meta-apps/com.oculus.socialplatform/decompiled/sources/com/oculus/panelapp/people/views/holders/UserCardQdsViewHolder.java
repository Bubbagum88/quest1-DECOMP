package com.oculus.panelapp.people.views.holders;

import android.content.Context;
import android.net.Uri;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.ocpymklogger.OcPymkLoggerData;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.ocpymklogger.OcPymkLoggerSurface;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleUserCardQdsBinding;
import com.oculus.panelapp.people.fetchers.PeopleUserDataObserver;
import com.oculus.panelapp.people.views.PeopleActionAdapter;
import com.oculus.panelapp.people.views.PeoplePopupMenu;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.PeopleUserCardViewModel;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.panelapp.people.views.actions.oc.OCBlock;
import com.oculus.panelapp.people.views.actions.oc.OCRemoveFollower;
import com.oculus.panelapp.people.views.actions.oc.OCUnFriend;
import com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder;
import com.oculus.panelapp.people.views.holders.ViewHolderUtil;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.SystemUXRoute;
import java.util.List;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0vC;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UserCardQdsViewHolder extends C4Y1 implements C0vC, PeopleUserDataObserver {
    public static final String TAG = LoggingUtil.tag(UserCardQdsViewHolder.class);
    public final PeopleTabletPeopleUserCardQdsBinding mBinding;
    public final Context mContext;
    public boolean mCurrentlyHovered;

    @Nullable
    public OCTooltip mFullPartyJoinCTATooltip;
    public boolean mIsLoading;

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

    /* renamed from: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$1, reason: invalid class name */
    public class AnonymousClass1 implements PeopleUserActionHandler {
        public AnonymousClass1() {
        }

        /* renamed from: lambda$onError$0$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder$1, reason: not valid java name */
        public /* synthetic */ void m724x71dd50a4() {
            UserCardQdsViewHolder.this.setLoadingState(false);
        }

        /* renamed from: lambda$onSuccess$1$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder$1, reason: not valid java name */
        public /* synthetic */ void m725xf4f7ade8() {
            UserCardQdsViewHolder.this.setLoadingState(false);
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onError(String str) {
            UserCardQdsViewHolder.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    UserCardQdsViewHolder.AnonymousClass1.this.m724x71dd50a4();
                }
            });
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onSuccess() {
            UserCardQdsViewHolder.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$1$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    UserCardQdsViewHolder.AnonymousClass1.this.m725xf4f7ade8();
                }
            });
        }
    }

    private PeopleUserActionHandler setUpActionHandler() {
        setLoadingState(true);
        return new AnonymousClass1();
    }

    public UserCardQdsViewHolder(PeopleTabletPeopleUserCardQdsBinding peopleTabletPeopleUserCardQdsBinding, Context context, PeopleTabletPanelApp peopleTabletPanelApp) {
        super(peopleTabletPeopleUserCardQdsBinding.peopleUserCard);
        this.mBinding = peopleTabletPeopleUserCardQdsBinding;
        this.mContext = context;
        this.mPanelApp = peopleTabletPanelApp;
        PeopleUserCardViewModel peopleUserCardViewModel = new PeopleUserCardViewModel(context, peopleTabletPanelApp.getPeopleTabletType());
        this.mViewModel = peopleUserCardViewModel;
        peopleTabletPeopleUserCardQdsBinding.setViewModel(peopleUserCardViewModel);
        boolean z = false;
        this.mCurrentlyHovered = false;
        if (!peopleTabletPanelApp.getMemoryGating().shouldGate() && DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_MINI_PROFILE)) {
            z = true;
        }
        this.mIsMiniProfileEnabled = z;
        peopleTabletPeopleUserCardQdsBinding.ctaLeftButton.mEventHandler = peopleTabletPanelApp;
        peopleTabletPeopleUserCardQdsBinding.ctaRightButton.mEventHandler = peopleTabletPanelApp;
        peopleTabletPeopleUserCardQdsBinding.secondaryCtaButton.mEventHandler = peopleTabletPanelApp;
    }

    private void bindCtaButtons() {
        List<PeopleUserAction> primaryCTAAction = this.mPanelApp.getPrimaryCTAAction(this.mUserForRefresh);
        if (primaryCTAAction.size() == 1) {
            PeopleUserAction peopleUserAction = primaryCTAAction.get(0);
            C1Ge.A0x(this.mContext, this.mBinding.ctaLeftButton, peopleUserAction.getType());
            this.mBinding.ctaLeftButton.getLayoutParams().width = this.mContext.getResources().getDimensionPixelSize(R.dimen.people_tablet_user_card_cta_button_width_medium);
            this.mBinding.ctaLeftButton.setBackgroundResource(R.drawable.ocbutton_secondary);
            bindPrimaryCTA(this.mBinding.ctaLeftButton, peopleUserAction);
            this.mBinding.ctaRightButton.setVisibility(8);
            bindSecondaryCTA(this.mBinding.secondaryCtaButton);
            this.mBinding.secondaryCtaButton.getLayoutParams().width = C1Ge.A01(this.mContext, R.dimen.people_tablet_user_card_cta_button_width_medium);
            this.mBinding.secondaryCtaButton.setBackgroundResource(R.drawable.ocbutton_secondary);
            return;
        }
        if (primaryCTAAction.size() == 2) {
            PeopleUserAction peopleUserAction2 = primaryCTAAction.get(0);
            PeopleUserAction peopleUserAction3 = primaryCTAAction.get(1);
            C1Ge.A0x(this.mContext, this.mBinding.ctaLeftButton, peopleUserAction2.getType());
            C1Ge.A0x(this.mContext, this.mBinding.ctaRightButton, peopleUserAction3.getType());
            bindPrimaryCTA(this.mBinding.ctaLeftButton, peopleUserAction2);
            bindPrimaryCTA(this.mBinding.ctaRightButton, peopleUserAction3);
            bindSecondaryCTA(this.mBinding.secondaryCtaButton);
        }
    }

    private void bindHoverOverlay() {
        this.mBinding.cardHoverOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$$ExternalSyntheticLambda5
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return UserCardQdsViewHolder.this.m714x72b505f4(view, motionEvent);
            }
        });
    }

    private void bindHoverVisibility() {
        OCSpinner oCSpinner;
        int i;
        if (!this.mCurrentlyHovered) {
            hideCtaButtons();
            oCSpinner = this.mBinding.ctaLoadingSpinner;
            i = 8;
        } else if (!this.mIsLoading) {
            bindCtaButtons();
            return;
        } else {
            oCSpinner = this.mBinding.ctaLoadingSpinner;
            i = 0;
        }
        oCSpinner.setVisibility(i);
    }

    private void bindProfileIconOnClickListener(SocialUser socialUser, OCProfilePhoto oCProfilePhoto) {
        if (this.mIsMiniProfileEnabled) {
            oCProfilePhoto.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    UserCardQdsViewHolder.this.m719x41ed1b0c(view);
                }
            });
        } else {
            oCProfilePhoto.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$$ExternalSyntheticLambda1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    UserCardQdsViewHolder.this.m720xc04e1eeb(view);
                }
            });
        }
    }

    private void bindSubtitle() {
        PeopleUserCardViewModel peopleUserCardViewModel;
        String presenceSubtitle;
        String partyPresenceOverride = this.mPanelApp.getPartyPresenceOverride(this.mContext, this.mUserForRefresh);
        if (partyPresenceOverride.isEmpty()) {
            SocialUser socialUser = this.mSocialUser;
            if (socialUser.mUserType != SocialUser.UserRowType.SUGGESTED_FRIEND || (presenceSubtitle = socialUser.mMutualContext) == null) {
                peopleUserCardViewModel = this.mViewModel;
                presenceSubtitle = ViewHolderUtil.getPresenceSubtitle(socialUser, this.mContext.getResources());
            } else {
                peopleUserCardViewModel = this.mViewModel;
            }
            peopleUserCardViewModel.setSubtitleText(presenceSubtitle);
        } else {
            this.mViewModel.setSubtitleText(partyPresenceOverride);
        }
        ViewHolderUtil.PresenceIconInfo presenceIconInfo = ViewHolderUtil.getPresenceIconInfo(this.mContext, this.mSocialUser.mPresenceIconType);
        if (presenceIconInfo.isPresenceIconVisible) {
            this.mBinding.peopleCardInfo.setProfileExtraLabelIcon(presenceIconInfo.presenceIconId);
        }
        boolean A1X = C1Gd.A1X(this.mSocialUser, this.mContext);
        this.mBinding.peopleCardInfo.setProfileExtraLabelColorState(A1X);
        if (A1X) {
            this.mBinding.peopleCardInfo.mProfilePhoto.setBadge(OCProfilePhoto.ProfileBadge.ONLINE);
        }
    }

    private List<PeopleUserAction> getOverflowActions() {
        List<PeopleUserAction> possibleActions = this.mPanelApp.getPossibleActions(this.mUserForRefresh);
        possibleActions.removeAll(this.mPanelApp.getPrimaryCTAAction(this.mUserForRefresh));
        return possibleActions;
    }

    private void hideCtaButtons() {
        this.mBinding.ctaLeftButton.setVisibility(8);
        this.mBinding.ctaRightButton.setVisibility(8);
        this.mBinding.secondaryCtaButton.setVisibility(8);
    }

    private void loadProfileImage() {
        C1Ge.A11(this.mBinding.peopleCardInfo.mProfilePhoto, this.mPanelApp.getProfilePictureHelper(), this.mSocialUser.getProfilePhotoURL());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setLoadingState(boolean z) {
        OCSpinner oCSpinner = this.mBinding.ctaLoadingSpinner;
        if (z) {
            oCSpinner.setVisibility(0);
            hideCtaButtons();
        } else {
            oCSpinner.setVisibility(8);
            if (this.mCurrentlyHovered) {
                bindCtaButtons();
            }
        }
        this.mIsLoading = z;
    }

    private void setUpFullPartyJoinTooltip(View view) {
        OCTooltip oCTooltip = new OCTooltip(this.mContext);
        this.mFullPartyJoinCTATooltip = oCTooltip;
        oCTooltip.configureTooltip(this.mContext.getResources().getString(R.string.people_tablet_full_party_join_cta_tooltip_label), OCTooltip.OCTooltipPosition.TOP, view, this.mPanelApp, null);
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

    /* renamed from: lambda$bindPrimaryCTA$4$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder, reason: not valid java name */
    public /* synthetic */ void m715x829bf117(PeopleUserAction peopleUserAction, View view) {
        C1Gf.A0X(this.mPanelApp, peopleUserAction.getButtonId());
        C1Gd.A1F(OcPymkLoggerEventName.CHAT, this.mSocialUser, this.mPanelApp);
        this.mPanelApp.getQuickMessagePopup(view.getContext()).toggle(this.mUserForRefresh.user, view, false);
    }

    /* renamed from: lambda$bindPrimaryCTA$5$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder, reason: not valid java name */
    public /* synthetic */ void m716xfcf4f6(PeopleUserAction peopleUserAction, View view) {
        if (this.mIsLoading) {
            return;
        }
        if (peopleUserAction.getType() == PeopleUserActionType.FOLLOW) {
            C1Gd.A1F(OcPymkLoggerEventName.FOLLOW, this.mSocialUser, this.mPanelApp);
        }
        peopleUserAction.execute(this.mPanelApp, this.mContext, setUpActionHandler());
    }

    /* renamed from: lambda$bindPrimaryCTA$6$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m717x7f5df8d5(OCButton oCButton, View view, MotionEvent motionEvent) {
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

    /* renamed from: lambda$bindPrimaryCTA$7$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m718xfdbefcb4(View view, MotionEvent motionEvent) {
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

    /* renamed from: lambda$bindProfileIconOnClickListener$2$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder, reason: not valid java name */
    public /* synthetic */ void m719x41ed1b0c(View view) {
        this.mPanelApp.onButtonClick();
        this.mPanelApp.getMiniProfilePopup(view.getContext()).toggle(this.mUserForRefresh, getAbsoluteAdapterPosition(), view, this.mOverflowButtonCallback);
    }

    /* renamed from: lambda$bindProfileIconOnClickListener$3$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder, reason: not valid java name */
    public /* synthetic */ void m720xc04e1eeb(View view) {
        this.mPanelApp.onButtonClick();
        SocialUser socialUser = this.mSocialUser;
        if (socialUser.mUserType == SocialUser.UserRowType.FRIEND) {
            SystemUXRoute systemUXRoute = socialUser.mDisplayProfileType == SocialUserProfileType.FACEBOOK ? SystemUXRoute.AUI_MESSENGER : SystemUXRoute.AUI_CHATS;
            Uri.Builder appendPath = C1Ge.A0E(C1Gc.A0F(), this.mPanelApp.getViewerID(this.mSocialUser)).appendPath(this.mSocialUser.getDisplayProfileID());
            C1Gd.A1F(OcPymkLoggerEventName.CHAT, this.mSocialUser, this.mPanelApp);
            this.mPanelApp.actionNavigate(systemUXRoute, appendPath.toString());
        } else {
            C1Gd.A1F(OcPymkLoggerEventName.OPEN_PROFILE, socialUser, this.mPanelApp);
            this.mPanelApp.actionNavigateToProfile(this.mSocialUser);
        }
        C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_CARD_PROFILE_PICTURE, this.mSocialUser, this.mPanelApp);
    }

    /* renamed from: lambda$bindProfilePicture$0$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m721x75175914(View view, MotionEvent motionEvent) {
        OCProfilePhoto oCProfilePhoto;
        float f;
        if (this.mPanelApp != null && motionEvent.getAction() == 9) {
            this.mPanelApp.onButtonEnter();
        }
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            oCProfilePhoto = this.mBinding.peopleCardInfo.mProfilePhoto;
            f = 0.6f;
        } else {
            if (actionMasked != 10) {
                return false;
            }
            oCProfilePhoto = this.mBinding.peopleCardInfo.mProfilePhoto;
            f = 1.0f;
        }
        oCProfilePhoto.setAlpha(f);
        return false;
    }

    /* renamed from: lambda$bindSecondaryCTA$8$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder, reason: not valid java name */
    public /* synthetic */ void m722x8af53985(PeopleUserAction peopleUserAction) {
        PeopleActionAdapter.OverflowButtonCallback overflowButtonCallback = this.mOverflowButtonCallback;
        if (overflowButtonCallback != null) {
            if ((peopleUserAction instanceof OCRemoveFollower) || (peopleUserAction instanceof OCBlock) || (peopleUserAction instanceof OCUnFriend)) {
                overflowButtonCallback.onRemove(getAbsoluteAdapterPosition());
            }
        }
    }

    /* renamed from: lambda$bindSecondaryCTA$9$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder, reason: not valid java name */
    public /* synthetic */ void m723x9563d64(List list, View view) {
        C1Gc.A1L(ClickEventButtonId.PEOPLE_TAB_USER_OVERFLOW_MENU, this.mSocialUser, this.mPanelApp);
        PeoplePopupMenu peoplePopupMenu = this.mPopUpMenu;
        if (peoplePopupMenu == null) {
            peoplePopupMenu = new PeoplePopupMenu(this.mContext, this.mPanelApp, list, new SecondaryCTAHandler() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$$ExternalSyntheticLambda9
                @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                public /* synthetic */ void onError(String str) {
                }

                @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                public final void onSuccess(PeopleUserAction peopleUserAction) {
                    UserCardQdsViewHolder.this.m722x8af53985(peopleUserAction);
                }
            });
            this.mPopUpMenu = peoplePopupMenu;
        }
        peoplePopupMenu.togglePopup(view);
    }

    @Override // kotlin.C0vC
    public void onStateChanged(C0EY c0ey, C0EU c0eu) {
        if (C0EU.ON_PAUSE.equals(c0eu)) {
            hideOverflowMenu();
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

    private void bindPrimaryCTA(final OCButton oCButton, final PeopleUserAction peopleUserAction) {
        if (peopleUserAction.getType() == PeopleUserActionType.CHAT && CapabilitiesProviderHelper.isSystemCapabilityEnabled(this.mContext, SystemCapability.SOCIAL_ALL)) {
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$$ExternalSyntheticLambda2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    UserCardQdsViewHolder.this.m715x829bf117(peopleUserAction, view);
                }
            };
        } else {
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$$ExternalSyntheticLambda3
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    UserCardQdsViewHolder.this.m716xfcf4f6(peopleUserAction, view);
                }
            };
        }
        PeopleUserActionType type = peopleUserAction.getType();
        if (type == PeopleUserActionType.FB_MESSENGER_REAUTH) {
            oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$$ExternalSyntheticLambda8
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return UserCardQdsViewHolder.this.m717x7f5df8d5(oCButton, view, motionEvent);
                }
            };
        }
        if (type == PeopleUserActionType.JOIN_PARTY && this.mSocialUser.mIsPartyFull) {
            oCButton.setEnabled(false);
            this.mBinding.ctaLeftButtonOverlay.setVisibility(0);
            this.mBinding.ctaLeftButtonOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$$ExternalSyntheticLambda6
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return UserCardQdsViewHolder.this.m718xfdbefcb4(view, motionEvent);
                }
            });
        }
        oCButton.setVisibility(0);
    }

    private void bindProfilePicture() {
        loadProfileImage();
        OCProfilePhoto oCProfilePhoto = this.mBinding.peopleCardInfo.mProfilePhoto;
        oCProfilePhoto.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$$ExternalSyntheticLambda7
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return UserCardQdsViewHolder.this.m721x75175914(view, motionEvent);
            }
        });
        bindProfileIconOnClickListener(this.mSocialUser, oCProfilePhoto);
    }

    private void bindSecondaryCTA(OCButton oCButton) {
        hideOverflowMenu();
        this.mPopUpMenu = null;
        oCButton.setVisibility(0);
        final List<PeopleUserAction> overflowActions = getOverflowActions();
        if (overflowActions.isEmpty()) {
            oCButton.setVisibility(8);
        } else {
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder$$ExternalSyntheticLambda4
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    UserCardQdsViewHolder.this.m723x9563d64(overflowActions, view);
                }
            };
        }
    }

    /* renamed from: lambda$bindHoverOverlay$1$com-oculus-panelapp-people-views-holders-UserCardQdsViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m714x72b505f4(View view, MotionEvent motionEvent) {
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

    @Override // com.oculus.panelapp.people.fetchers.PeopleUserDataObserver
    public void onUserUpdated(@Nullable String str) {
        hideOverflowMenu();
        if (str == null || C1Ge.A1a(str, this.mSocialUser)) {
            bindSubtitle();
            bindCtaButtons();
            bindHoverVisibility();
        }
    }

    @Initializer
    public void bindUser(PeopleUserAdapterItem peopleUserAdapterItem) {
        hideOverflowMenu();
        this.mUserForRefresh = peopleUserAdapterItem;
        SocialUser socialUser = peopleUserAdapterItem.user;
        this.mSocialUser = socialUser;
        this.mViewModel.setUser(socialUser);
        this.mBinding.peopleCardInfo.setBackground(null);
        this.mBinding.peopleCardInfo.setPadding(0, this.mContext.getResources().getDimensionPixelSize(R.dimen.banner_margin), 0, C1Ge.A01(this.mContext, R.dimen.banner_margin));
        setLoadingState(false);
        bindSubtitle();
        bindProfilePicture();
        bindHoverOverlay();
        bindHoverVisibility();
        this.mPanelApp.logOcPymkUserImpression(new OcPymkLoggerData(this.mSocialUser.getDisplayProfileID(), Integer.valueOf(getBindingAdapterPosition()), OcPymkLoggerSurface.PEOPLE, "user_card_qds_view_holder"));
    }
}
