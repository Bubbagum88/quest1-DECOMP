package com.oculus.panelapp.people.views;

import android.content.Context;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleMiniProfilePopupBinding;
import com.oculus.panelapp.people.fetchers.PeopleUserDataObserver;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetUserItem;
import com.oculus.panelapp.people.views.PeopleActionAdapter;
import com.oculus.panelapp.people.views.PeopleMiniProfilePopup;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.PeopleUserActionType;
import com.oculus.panelapp.people.views.actions.oc.OCBlock;
import com.oculus.panelapp.people.views.actions.oc.OCRemoveFollower;
import com.oculus.panelapp.people.views.actions.oc.OCUnFriend;
import com.oculus.panelapp.people.views.holders.SecondaryCTAHandler;
import com.oculus.panelapp.people.views.listitems.StrangerUserAdapterItem;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0vC;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleMiniProfilePopup implements C0vC, PeopleUserDataObserver {
    public int mAbsoluteAdapterPosition;

    @VisibleForTesting
    public PeopleMiniProfilePopupBinding mBinding;
    public final View mContentView;
    public Context mContext;

    @Nullable
    public OCTooltip mFullPartyJoinCTATooltip;
    public boolean mIsLoading;

    @Nullable
    public OCMultiLayerContainer.OCLayerHandle mLayer;

    @Nullable
    public OCTooltip mMessengerReauthCTATooltip;

    @Nullable
    public OnUserBlockedCallback mOnUserBlockedCallback;

    @Nullable
    public PeopleActionAdapter.OverflowButtonCallback mOverflowButtonCallback;
    public final PeopleTabletPanelApp mPanelApp;

    @Nullable
    public PeoplePopupMenu mPopUpMenu;

    @Nullable
    public RecentlyMetUserItem mRecentlyMetUser;
    public SocialUser mSocialUser;

    @Nullable
    public StrangerSocialUser mStrangerSocialUser;
    public PeopleUserAdapterItem mUserForRefresh;

    @VisibleForTesting
    public PeopleMiniProfilePopupViewModel mViewModel;

    /* renamed from: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$1, reason: invalid class name */
    public class AnonymousClass1 implements PeopleUserActionHandler {
        public AnonymousClass1() {
        }

        /* renamed from: lambda$onError$0$com-oculus-panelapp-people-views-PeopleMiniProfilePopup$1, reason: not valid java name */
        public /* synthetic */ void m693xc6683e0f() {
            PeopleMiniProfilePopup.this.setLoadingState(false);
        }

        /* renamed from: lambda$onSuccess$1$com-oculus-panelapp-people-views-PeopleMiniProfilePopup$1, reason: not valid java name */
        public /* synthetic */ void m694x29c6854b() {
            PeopleMiniProfilePopup.this.setLoadingState(false);
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onError(String str) {
            PeopleMiniProfilePopup.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PeopleMiniProfilePopup.AnonymousClass1.this.m693xc6683e0f();
                }
            });
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onSuccess() {
            PeopleMiniProfilePopup.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$1$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    PeopleMiniProfilePopup.AnonymousClass1.this.m694x29c6854b();
                }
            });
        }
    }

    public interface OnUserBlockedCallback {
        void onUserBlocked(String str);
    }

    public static /* synthetic */ boolean lambda$new$0(View view, MotionEvent motionEvent) {
        return true;
    }

    public static /* synthetic */ boolean lambda$new$1(View view, MotionEvent motionEvent) {
        return true;
    }

    private PeopleUserActionHandler setUpActionHandler() {
        setLoadingState(true);
        return new AnonymousClass1();
    }

    public void toggle(PeopleUserAdapterItem peopleUserAdapterItem, @Nullable List<PeopleUserAction> list, @Nullable List<PeopleUserAction> list2, View view) {
        toggle(peopleUserAdapterItem, 0, view, null, null, list, list2, true);
    }

    private void bindCtaButtons(@Nullable List<PeopleUserAction> list, @Nullable List<PeopleUserAction> list2) {
        if (list == null) {
            list = this.mPanelApp.getPrimaryCTAAction(this.mUserForRefresh);
        }
        if (list.isEmpty()) {
            hideCtaButtons();
            return;
        }
        if (list.size() == 1) {
            PeopleUserAction peopleUserAction = list.get(0);
            this.mBinding.peopleMiniProfileBtnLayout.setGravity(1);
            bindPrimaryCTA(this.mBinding.ctaLeftButton, peopleUserAction);
            C1Ge.A0x(this.mContext, this.mBinding.ctaLeftButton, peopleUserAction.getType());
            this.mBinding.ctaLeftButtonText.setText(peopleUserAction.getType().getActionString(this.mContext.getResources()));
            this.mBinding.ctaLeftButtonText.setVisibility(0);
            setTextViewMarqueeScrollOnHover(this.mBinding.ctaLeftButtonText);
            this.mBinding.ctaRightButton.setVisibility(8);
            this.mBinding.ctaRightButtonText.setVisibility(8);
        } else {
            if (list.size() != 2) {
                return;
            }
            PeopleUserAction peopleUserAction2 = list.get(0);
            PeopleUserAction peopleUserAction3 = list.get(1);
            this.mBinding.peopleMiniProfileBtnLayout.setGravity(1);
            C1Ge.A0x(this.mContext, this.mBinding.ctaLeftButton, peopleUserAction2.getType());
            this.mBinding.ctaLeftButtonText.setText(peopleUserAction2.getType().getActionString(this.mContext.getResources()));
            this.mBinding.ctaLeftButtonText.setVisibility(0);
            setTextViewMarqueeScrollOnHover(this.mBinding.ctaLeftButtonText);
            bindPrimaryCTA(this.mBinding.ctaLeftButton, peopleUserAction2);
            C1Ge.A0x(this.mContext, this.mBinding.ctaRightButton, peopleUserAction3.getType());
            this.mBinding.ctaRightButtonText.setText(peopleUserAction3.getType().getActionString(this.mContext.getResources()));
            this.mBinding.ctaRightButtonText.setVisibility(0);
            setTextViewMarqueeScrollOnHover(this.mBinding.ctaRightButtonText);
            bindPrimaryCTA(this.mBinding.ctaRightButton, peopleUserAction3);
        }
        bindSecondaryCTA(list2);
    }

    private void bindProfilePicture() {
        C1Ge.A11(this.mBinding.profileInfoLayout.mProfilePhoto, this.mPanelApp.getProfilePictureHelper(), this.mSocialUser.getProfilePhotoURL());
        this.mBinding.profileInfoLayout.mProfilePhoto.setBadge(OCProfilePhoto.ProfileBadge.NONE);
    }

    private void bindSubtitle() {
        PeopleMiniProfilePopupViewModel peopleMiniProfilePopupViewModel;
        String A0n;
        this.mBinding.profileInfoLayout.mProfilePhoto.setBadge(OCProfilePhoto.ProfileBadge.NONE);
        int i = 8;
        this.mBinding.profileInfoLayout.mProfileSubtitle.setVisibility(8);
        this.mBinding.profileInfoLayout.mProfileExtraInfo.setVisibility(0);
        this.mBinding.profileInfoLayout.setProfileSubtitleTextColor(false);
        this.mBinding.profileInfoLayout.setProfileExtraLabelColorState(false);
        StrangerSocialUser strangerSocialUser = this.mStrangerSocialUser;
        if (strangerSocialUser != null) {
            peopleMiniProfilePopupViewModel = this.mViewModel;
            A0n = strangerSocialUser.mStrangerContext;
        } else {
            RecentlyMetUserItem recentlyMetUserItem = this.mRecentlyMetUser;
            if (recentlyMetUserItem == null) {
                boolean A1X = C1Gd.A1X(this.mSocialUser, this.mContext);
                if (A1X) {
                    this.mBinding.profileInfoLayout.mProfilePhoto.setBadge(OCProfilePhoto.ProfileBadge.ONLINE);
                }
                this.mBinding.profileInfoLayout.setProfileSubtitleTextColor(A1X);
                this.mBinding.profileInfoLayout.mProfileExtraInfo.setVisibility(8);
                setTextViewMarqueeScrollOnHover(this.mBinding.profileInfoLayout.mProfileSubtitle);
                setTextViewMarqueeScrollOnHover(this.mBinding.profileInfoLayout.mProfileExtraInfo);
                if (this.mViewModel.getAliasText() != null && !this.mViewModel.getAliasText().isEmpty()) {
                    i = 0;
                }
                this.mBinding.profileInfoLayout.mProfileSubtitle.setVisibility(i);
            }
            peopleMiniProfilePopupViewModel = this.mViewModel;
            A0n = C1Gd.A0n(this.mContext, recentlyMetUserItem.groupContext, R.string.mini_profile_recently_met_string_format);
        }
        peopleMiniProfilePopupViewModel.setSubtitleText(A0n);
        setTextViewMarqueeScrollOnHover(this.mBinding.profileInfoLayout.mProfileSubtitle);
        setTextViewMarqueeScrollOnHover(this.mBinding.profileInfoLayout.mProfileExtraInfo);
        if (this.mViewModel.getAliasText() != null) {
            i = 0;
        }
        this.mBinding.profileInfoLayout.mProfileSubtitle.setVisibility(i);
    }

    private List<PeopleUserAction> getOverflowActions() {
        List<PeopleUserAction> possibleActions = this.mPanelApp.getPossibleActions(this.mUserForRefresh);
        possibleActions.removeAll(this.mPanelApp.getPrimaryCTAAction(this.mUserForRefresh));
        return possibleActions;
    }

    private void hideCtaButtons() {
        this.mBinding.ctaLeftButton.setVisibility(8);
        this.mBinding.ctaLeftButtonText.setVisibility(8);
        this.mBinding.ctaRightButton.setVisibility(8);
        this.mBinding.ctaRightButtonText.setVisibility(8);
        this.mBinding.secondaryCtaButton.setVisibility(8);
        this.mBinding.secondaryCtaButtonText.setVisibility(8);
    }

    private void setHapticOnHoverForButton(OCButton oCButton) {
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$$ExternalSyntheticLambda5
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return PeopleMiniProfilePopup.this.m692xeb621e59(view, motionEvent);
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setLoadingState(boolean z) {
        OCSpinner oCSpinner = this.mBinding.ctaLoadingSpinner;
        if (z) {
            oCSpinner.setVisibility(0);
            hideCtaButtons();
        } else {
            oCSpinner.setVisibility(8);
            bindCtaButtons(null, null);
        }
        this.mIsLoading = z;
    }

    private void setTextViewMarqueeScrollOnHover(OCTextView oCTextView) {
        oCTextView.setEllipsize(TextUtils.TruncateAt.MARQUEE);
        oCTextView.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$$ExternalSyntheticLambda8
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return PeopleMiniProfilePopup.lambda$setTextViewMarqueeScrollOnHover$10(view, motionEvent);
            }
        });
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

    private void showPopup(View view, boolean z) {
        this.mContentView.setX(Utils.MEMORY_PRESSURE_0);
        this.mContentView.setY(Utils.MEMORY_PRESSURE_0);
        if (z) {
            OCMultiLayerContainer.OCLayerHandle addLayer = OCMultiLayerContainer.addLayer(view, true);
            this.mLayer = addLayer;
            addLayer.setContent(this.mContentView);
        } else {
            View view2 = this.mContentView;
            OCMultiLayerContainer.OCLayerHandle addLayer2 = OCMultiLayerContainer.addLayer(view, false);
            addLayer2.setContent(view2);
            this.mLayer = addLayer2;
        }
        this.mPanelApp.mLifecycleRegistry.A04(this);
    }

    @Initializer
    public void bindUser(PeopleUserAdapterItem peopleUserAdapterItem, @Nullable List<PeopleUserAction> list, @Nullable List<PeopleUserAction> list2) {
        this.mUserForRefresh = peopleUserAdapterItem;
        SocialUser socialUser = peopleUserAdapterItem.user;
        this.mSocialUser = socialUser;
        this.mViewModel.setUser(socialUser);
        this.mViewModel.setUserAdapterItem(this.mUserForRefresh);
        if (peopleUserAdapterItem instanceof StrangerUserAdapterItem) {
            this.mStrangerSocialUser = (StrangerSocialUser) peopleUserAdapterItem.user;
        } else if (peopleUserAdapterItem instanceof RecentlyMetUserItem) {
            this.mRecentlyMetUser = (RecentlyMetUserItem) peopleUserAdapterItem;
        }
        this.mBinding.profileInfoLayout.setBackground(null);
        bindProfilePicture();
        bindSubtitle();
        bindCtaButtons(list, list2);
    }

    public void destroy() {
        this.mBinding.peopleMiniProfilePopupContainer.setOnHoverListener(null);
        this.mBinding.peopleMiniProfilePopupContainer.setOnTouchListener(null);
    }

    public void dismiss() {
        this.mPanelApp.mLifecycleRegistry.A05(this);
        this.mStrangerSocialUser = null;
        this.mRecentlyMetUser = null;
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        if (oCLayerHandle != null) {
            oCLayerHandle.destroy();
            this.mLayer = null;
        }
    }

    public PeopleMiniProfilePopupBinding getBinding() {
        return this.mBinding;
    }

    @Nullable
    public OCMultiLayerContainer.OCLayerHandle getLayer() {
        return this.mLayer;
    }

    public PeopleMiniProfilePopupViewModel getViewModel() {
        return this.mViewModel;
    }

    public void hideOverflowMenu() {
        PeoplePopupMenu peoplePopupMenu = this.mPopUpMenu;
        if (peoplePopupMenu != null) {
            peoplePopupMenu.dismissPopup();
        }
    }

    /* renamed from: lambda$bindPrimaryCTA$3$com-oculus-panelapp-people-views-PeopleMiniProfilePopup, reason: not valid java name */
    public /* synthetic */ void m685xf05645c1(PeopleUserAction peopleUserAction, View view) {
        this.mPanelApp.logButtonClick(peopleUserAction.getButtonId(), SurfaceType.MINI_PROFILE_POPUP);
        C1Gd.A1F(OcPymkLoggerEventName.CHAT, this.mSocialUser, this.mPanelApp);
        this.mPanelApp.getQuickMessagePopup(view.getContext()).toggle(this.mSocialUser, view, true);
    }

    /* renamed from: lambda$bindPrimaryCTA$4$com-oculus-panelapp-people-views-PeopleMiniProfilePopup, reason: not valid java name */
    public /* synthetic */ void m686x15ea4ec2(PeopleUserAction peopleUserAction, View view) {
        if (this.mIsLoading) {
            return;
        }
        if (peopleUserAction.getType() == PeopleUserActionType.FOLLOW) {
            this.mPanelApp.logButtonClick(peopleUserAction.getButtonId(), SurfaceType.MINI_PROFILE_POPUP);
            C1Gd.A1F(OcPymkLoggerEventName.FOLLOW, this.mSocialUser, this.mPanelApp);
        }
        peopleUserAction.execute(this.mPanelApp, this.mContext, setUpActionHandler());
    }

    /* renamed from: lambda$bindPrimaryCTA$5$com-oculus-panelapp-people-views-PeopleMiniProfilePopup, reason: not valid java name */
    public /* synthetic */ boolean m687x3b7e57c3(OCButton oCButton, View view, MotionEvent motionEvent) {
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

    /* renamed from: lambda$bindPrimaryCTA$6$com-oculus-panelapp-people-views-PeopleMiniProfilePopup, reason: not valid java name */
    public /* synthetic */ boolean m688x611260c4(View view, MotionEvent motionEvent) {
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

    /* renamed from: lambda$bindSecondaryCTA$7$com-oculus-panelapp-people-views-PeopleMiniProfilePopup, reason: not valid java name */
    public /* synthetic */ void m689xfc617d13(PeopleUserAction peopleUserAction) {
        if ((peopleUserAction instanceof OCRemoveFollower) || (peopleUserAction instanceof OCBlock) || (peopleUserAction instanceof OCUnFriend)) {
            PeopleActionAdapter.OverflowButtonCallback overflowButtonCallback = this.mOverflowButtonCallback;
            if (overflowButtonCallback != null) {
                overflowButtonCallback.onRemove(this.mAbsoluteAdapterPosition);
            }
            OnUserBlockedCallback onUserBlockedCallback = this.mOnUserBlockedCallback;
            if (onUserBlockedCallback != null) {
                onUserBlockedCallback.onUserBlocked(this.mSocialUser.getDisplayProfileID());
            }
            dismiss();
        }
    }

    /* renamed from: lambda$bindSecondaryCTA$8$com-oculus-panelapp-people-views-PeopleMiniProfilePopup, reason: not valid java name */
    public /* synthetic */ void m690x21f58614(List list, View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.PEOPLE_TAB_USER_OVERFLOW_MENU, SurfaceType.MINI_PROFILE_POPUP, LoggingConstants.TARGET_USERID, this.mSocialUser.getDisplayProfileID());
        PeoplePopupMenu peoplePopupMenu = this.mPopUpMenu;
        if (peoplePopupMenu == null) {
            peoplePopupMenu = new PeoplePopupMenu(this.mContext, this.mPanelApp, list, new SecondaryCTAHandler() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$$ExternalSyntheticLambda10
                @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                public /* synthetic */ void onError(String str) {
                }

                @Override // com.oculus.panelapp.people.views.holders.SecondaryCTAHandler
                public final void onSuccess(PeopleUserAction peopleUserAction) {
                    PeopleMiniProfilePopup.this.m689xfc617d13(peopleUserAction);
                }
            });
            this.mPopUpMenu = peoplePopupMenu;
        }
        peoplePopupMenu.togglePopup(view);
    }

    /* renamed from: lambda$setHapticOnHoverForButton$9$com-oculus-panelapp-people-views-PeopleMiniProfilePopup, reason: not valid java name */
    public /* synthetic */ boolean m692xeb621e59(View view, MotionEvent motionEvent) {
        if (this.mPanelApp == null || motionEvent.getAction() != 9) {
            return false;
        }
        this.mPanelApp.onButtonEnter();
        return false;
    }

    @Override // kotlin.C0vC
    public void onStateChanged(C0EY c0ey, C0EU c0eu) {
        if (C0EU.ON_PAUSE.equals(c0eu)) {
            hideOverflowMenu();
            dismiss();
        }
    }

    public PeopleMiniProfilePopup(Context context, PeopleTabletPanelApp peopleTabletPanelApp) {
        PeopleMiniProfilePopupBinding inflate = PeopleMiniProfilePopupBinding.inflate(LayoutInflater.from(context), null, false);
        this.mBinding = inflate;
        this.mPanelApp = peopleTabletPanelApp;
        PeopleMiniProfilePopupViewModel peopleMiniProfilePopupViewModel = new PeopleMiniProfilePopupViewModel(context, peopleTabletPanelApp);
        this.mViewModel = peopleMiniProfilePopupViewModel;
        inflate.setViewModel(peopleMiniProfilePopupViewModel);
        this.mContext = context;
        PeopleMiniProfilePopupBinding peopleMiniProfilePopupBinding = this.mBinding;
        this.mContentView = peopleMiniProfilePopupBinding.mRoot;
        peopleMiniProfilePopupBinding.peopleMiniProfilePopupContainer.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$$ExternalSyntheticLambda7
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return true;
            }
        });
        this.mBinding.peopleMiniProfilePopupContainer.setOnGenericMotionListener(new View.OnGenericMotionListener() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$$ExternalSyntheticLambda3
            @Override // android.view.View.OnGenericMotionListener
            public final boolean onGenericMotion(View view, MotionEvent motionEvent) {
                return true;
            }
        });
        this.mBinding.peopleMiniProfilePopupContainer.setOnTouchListener(new View.OnTouchListener() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$$ExternalSyntheticLambda9
            @Override // android.view.View.OnTouchListener
            public final boolean onTouch(View view, MotionEvent motionEvent) {
                PeopleMiniProfilePopup.this.dismiss();
                return true;
            }
        });
    }

    private void bindPrimaryCTA(final OCButton oCButton, final PeopleUserAction peopleUserAction) {
        setHapticOnHoverForButton(oCButton);
        if (peopleUserAction.getType() == PeopleUserActionType.CHAT && CapabilitiesProviderHelper.isSystemCapabilityEnabled(this.mContext, SystemCapability.SOCIAL_ALL)) {
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PeopleMiniProfilePopup.this.m685xf05645c1(peopleUserAction, view);
                }
            };
        } else {
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$$ExternalSyntheticLambda1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PeopleMiniProfilePopup.this.m686x15ea4ec2(peopleUserAction, view);
                }
            };
        }
        PeopleUserActionType type = peopleUserAction.getType();
        if (type == PeopleUserActionType.FB_MESSENGER_REAUTH) {
            oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$$ExternalSyntheticLambda6
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return PeopleMiniProfilePopup.this.m687x3b7e57c3(oCButton, view, motionEvent);
                }
            };
        }
        if (type == PeopleUserActionType.JOIN_PARTY && this.mSocialUser.mIsPartyFull) {
            oCButton.setEnabled(false);
            this.mBinding.ctaLeftButtonOverlay.setVisibility(0);
            this.mBinding.ctaLeftButtonOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$$ExternalSyntheticLambda4
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return PeopleMiniProfilePopup.this.m688x611260c4(view, motionEvent);
                }
            });
        }
        oCButton.setVisibility(0);
    }

    private void bindSecondaryCTA(@Nullable final List<PeopleUserAction> list) {
        hideOverflowMenu();
        this.mPopUpMenu = null;
        this.mBinding.secondaryCtaButton.setVisibility(0);
        this.mBinding.secondaryCtaButtonText.setVisibility(0);
        setTextViewMarqueeScrollOnHover(this.mBinding.secondaryCtaButtonText);
        if (list == null) {
            list = getOverflowActions();
        }
        boolean isEmpty = list.isEmpty();
        PeopleMiniProfilePopupBinding peopleMiniProfilePopupBinding = this.mBinding;
        if (isEmpty) {
            peopleMiniProfilePopupBinding.secondaryCtaButton.setVisibility(8);
            this.mBinding.secondaryCtaButtonText.setVisibility(8);
        } else {
            OCButton oCButton = peopleMiniProfilePopupBinding.secondaryCtaButton;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopup$$ExternalSyntheticLambda2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PeopleMiniProfilePopup.this.m690x21f58614(list, view);
                }
            };
            setHapticOnHoverForButton(oCButton);
        }
    }

    public static /* synthetic */ boolean lambda$setTextViewMarqueeScrollOnHover$10(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() == 9) {
            view.setSelected(true);
            return true;
        }
        if (motionEvent.getAction() != 10) {
            return false;
        }
        view.setSelected(false);
        return true;
    }

    /* renamed from: lambda$new$2$com-oculus-panelapp-people-views-PeopleMiniProfilePopup, reason: not valid java name */
    public /* synthetic */ boolean m691xdcd6ecfb(View view, MotionEvent motionEvent) {
        dismiss();
        return true;
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleUserDataObserver
    public void onUserUpdated(@Nullable String str) {
        hideOverflowMenu();
        if (str == null || C1Ge.A1a(str, this.mSocialUser)) {
            bindProfilePicture();
            bindCtaButtons(null, null);
            bindSecondaryCTA(null);
            bindSubtitle();
        }
    }

    private void bindCtaButtons() {
        bindCtaButtons(null, null);
    }

    private void bindSecondaryCTA() {
        bindSecondaryCTA(null);
    }

    public void toggle(PeopleUserAdapterItem peopleUserAdapterItem, int i, View view, @Nullable PeopleActionAdapter.OverflowButtonCallback overflowButtonCallback, @Nullable OnUserBlockedCallback onUserBlockedCallback) {
        toggle(peopleUserAdapterItem, i, view, overflowButtonCallback, onUserBlockedCallback, null, null, true);
    }

    private void toggle(PeopleUserAdapterItem peopleUserAdapterItem, int i, View view, @Nullable PeopleActionAdapter.OverflowButtonCallback overflowButtonCallback, @Nullable OnUserBlockedCallback onUserBlockedCallback, @Nullable List<PeopleUserAction> list, @Nullable List<PeopleUserAction> list2, boolean z) {
        OCMultiLayerContainer.OCLayerHandle oCLayerHandle = this.mLayer;
        if (oCLayerHandle != null && oCLayerHandle.isShowing()) {
            this.mLayer.destroy();
        } else if (peopleUserAdapterItem == null || this.mUserForRefresh != peopleUserAdapterItem) {
            this.mAbsoluteAdapterPosition = i;
            this.mOverflowButtonCallback = overflowButtonCallback;
            this.mOnUserBlockedCallback = onUserBlockedCallback;
            bindUser(peopleUserAdapterItem, list, list2);
        }
        showPopup(view, z);
    }

    public void toggle(PeopleUserAdapterItem peopleUserAdapterItem, int i, View view, @Nullable PeopleActionAdapter.OverflowButtonCallback overflowButtonCallback) {
        toggle(peopleUserAdapterItem, i, view, overflowButtonCallback, null);
    }
}
