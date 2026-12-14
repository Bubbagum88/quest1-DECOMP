package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.ImageCornerRadius;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.horizoncontent.social.PartyMicrophoneState;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.utils.HomeTravelUtil;
import com.oculus.panelapp.parties.views.actions.PartyAction;
import com.oculus.panelapp.parties.views.actions.PartyActionHandler;
import com.oculus.panelapp.parties.views.actions.PartyActionType;
import com.oculus.panelapp.parties.views.actions.SwitchAudio;
import com.oculus.panelapp.parties.views.wrapper.IPartyUserCardBinding;
import com.oculus.partiescontent.PartiesCallbackObserver;
import com.oculus.presence.travel.ITravelCallback;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.List;
import java.util.Optional;
import kotlin.C03K;
import kotlin.C08882Qk;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0094\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\"\u0018\u0000 `2\u00020\u0001:\u0001`B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0010\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 H\u0002J\b\u0010!\u001a\u00020\u001eH\u0002J\u0010\u0010\"\u001a\u00020\u001e2\u0006\u0010#\u001a\u00020$H\u0002J \u0010%\u001a\u00020\u001e2\u0006\u0010&\u001a\u00020'2\u0006\u0010(\u001a\u00020)2\u0006\u0010#\u001a\u00020$H\u0002J\u0010\u0010*\u001a\u00020\u001e2\u0006\u0010\u0017\u001a\u00020\u0018H\u0002J\u000e\u0010+\u001a\u00020\u001e2\u0006\u0010#\u001a\u00020$J\u0010\u0010,\u001a\u00020\u001e2\u0006\u0010-\u001a\u00020.H\u0002J\u0010\u0010/\u001a\u00020\u001e2\u0006\u00100\u001a\u000201H\u0002J\b\u00102\u001a\u00020\u001eH\u0002J \u00103\u001a\u00020\u001e2\u0006\u00104\u001a\u00020'2\u0006\u00105\u001a\u00020\u00122\u0006\u0010(\u001a\u00020)H\u0002J\b\u00106\u001a\u00020\u001eH\u0002J\u001a\u00107\u001a\u00020\u001e2\u0006\u00108\u001a\u0002092\b\u0010:\u001a\u0004\u0018\u00010;H\u0002J\u0012\u0010<\u001a\u00020\u001e2\b\u0010:\u001a\u0004\u0018\u00010;H\u0002J&\u0010=\u001a\u00020\u001e2\b\u0010>\u001a\u0004\u0018\u00010?2\b\u0010:\u001a\u0004\u0018\u00010;2\b\u0010@\u001a\u0004\u0018\u000109H\u0007J\u0010\u0010A\u001a\u00020\u001e2\u0006\u0010(\u001a\u00020)H\u0002J\u0010\u0010B\u001a\u00020\u001e2\u0006\u0010(\u001a\u00020)H\u0002J\b\u0010C\u001a\u00020\u001eH\u0002J\u0018\u0010D\u001a\u00020\u001e2\u0006\u0010(\u001a\u00020)2\u0006\u0010E\u001a\u00020.H\u0002J\u0018\u0010F\u001a\u00020\u001e2\u0006\u0010(\u001a\u00020)2\u0006\u0010E\u001a\u00020.H\u0002J\u0006\u0010G\u001a\u00020\u001eJ$\u0010H\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 2\b\u0010:\u001a\u0004\u0018\u00010;2\b\u0010I\u001a\u0004\u0018\u00010.H\u0002J\u0006\u0010J\u001a\u00020\u001eJ\b\u0010K\u001a\u00020\u001eH\u0002J\b\u0010L\u001a\u00020\u001eH\u0002J\b\u0010M\u001a\u00020\u001eH\u0002J\u0006\u0010N\u001a\u00020\u001eJ\u0012\u0010O\u001a\u00020\u001e2\b\u0010I\u001a\u0004\u0018\u00010.H\u0002J\b\u0010P\u001a\u00020\u001eH\u0002J\b\u0010Q\u001a\u00020\u001eH\u0002J\u000e\u0010R\u001a\u00020\u001e2\u0006\u0010S\u001a\u000201J\u0010\u0010T\u001a\u00020\u00142\u0006\u0010(\u001a\u00020)H\u0002J\b\u0010U\u001a\u00020\u001eH\u0002J\u000e\u0010V\u001a\u00020\u001e2\u0006\u0010W\u001a\u00020\u0014J\b\u0010X\u001a\u00020\u001eH\u0002J\b\u0010Y\u001a\u00020\u001eH\u0002J\u001a\u0010Z\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 2\b\u0010:\u001a\u0004\u0018\u00010;H\u0002J\u0012\u0010[\u001a\u00020\u001e2\b\u0010:\u001a\u0004\u0018\u00010;H\u0002J\b\u0010\\\u001a\u00020\u001eH\u0002J\b\u0010]\u001a\u00020\u001eH\u0002J\u0010\u0010^\u001a\u00020\u001e2\u0006\u0010S\u001a\u000201H\u0002J\u0010\u0010_\u001a\u00020\u001e2\u0006\u0010S\u001a\u000201H\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R$\u0010\t\u001a\u00020\n8\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b\u000b\u0010\f\u001a\u0004\b\r\u0010\u000e\"\u0004\b\u000f\u0010\u0010R\u0010\u0010\u0011\u001a\u0004\u0018\u00010\u0012X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0015\u001a\u0004\u0018\u00010\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0017\u001a\u0004\u0018\u00010\u0018X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u001b\u001a\u0004\u0018\u00010\u001cX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006a"}, d2 = {"Lcom/oculus/panelapp/parties/views/PartyUserCardViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "binding", "Lcom/oculus/panelapp/parties/views/wrapper/IPartyUserCardBinding;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "(Lcom/oculus/panelapp/parties/views/wrapper/IPartyUserCardBinding;Landroid/content/Context;Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;)V", "homeTravelUtil", "Lcom/oculus/panelapp/parties/utils/HomeTravelUtil;", "getHomeTravelUtil$annotations", "()V", "getHomeTravelUtil", "()Lcom/oculus/panelapp/parties/utils/HomeTravelUtil;", "setHomeTravelUtil", "(Lcom/oculus/panelapp/parties/utils/HomeTravelUtil;)V", "microphoneTooltip", "Lcom/oculus/ocui/OCTooltip;", "nuxTooltipActive", "", "partyObserver", "Lcom/oculus/partiescontent/PartiesCallbackObserver;", "partyUser", "Lcom/oculus/horizoncontent/social/SocialUser;", "partyUserCardViewModel", "Lcom/oculus/panelapp/parties/views/PartyUserCardViewModel;", "popUpMenu", "Lcom/oculus/panelapp/parties/views/PartyActionMenu;", "bindLeader", "", "userLeaderItem", "Lcom/oculus/panelapp/parties/views/PartyLeaderCardAdapterItem;", "bindOverflowMenu", "bindPrimaryCTA", "userCardItem", "Lcom/oculus/panelapp/parties/views/PartyUserCardAdapterItem;", "bindPrimaryCtaButton", "button", "Lcom/oculus/ocui/OCButton;", "action", "Lcom/oculus/panelapp/parties/views/actions/PartyAction;", "bindProfilePicture", "bindUser", "configureAndDisplayNUXTooltip", "targetView", "Landroid/view/View;", "createOrUpdateMicSwitcherTooltip", "channel", "Lcom/oculus/horizoncontent/social/PartyMicrophoneState;", "fetchAndUpdateMicrophoneSelection", "initializeCtaTooltip", "ctaButton", "ctaTooltip", "initializeHoverOverlay", "logActionFailure", "errorMessage", "", "party", "Lcom/oculus/horizoncontent/social/SocialParty;", "logActionSuccess", "logButtonClick", "buttonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "correlationID", "maybeCreateManageVoiceMenu", "maybeCreateOverflowMenu", "maybeDisplayNUXTooltip", "maybeToggleManageVoiceMenu", AndroidPanelApp.LAYER_CLIPPING_COMMAND_V_KEY, "maybeToggleOverflowMenu", "onAttachedToWindow", "onClickLaunchSocialActivity", "view", "onDetachedFromWindow", "onHoverEnter", "onHoverExit", "onInterceptHoverEventForQds2", "onUserUpdated", "reenableJoinClickWithTimer", "registerPartyObserver", "resetCard", "setMicStateToDisplay", "state", "shouldSkipPartyActionText", "showAudioMutedOrAudioActive", "showSpeakerOrHideSpeaker", "isSpeaking", "showUserInformation", "subscribeToSpeakingUpdates", "travelToHomeFailed", "travelToHomeSucceeded", "unregisterPartyObserver", "unsubscribeFromSpeakingUpdates", "updateMicStateDisplays", "updateMicrophoneChannelDropdownSelection", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyUserCardViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(PartyUserCardViewHolder.class);
    public static final int TOOLTIP_LEFT_MARGIN = 0;
    public static final int TOOLTIP_TOP_MARGIN = 23;
    public static final int TOOLTIP_WIDTH = 360;

    @NotNull
    public final IPartyUserCardBinding binding;

    @NotNull
    public final Context context;

    @NotNull
    public HomeTravelUtil homeTravelUtil;

    @Nullable
    public OCTooltip microphoneTooltip;
    public boolean nuxTooltipActive;

    @NotNull
    public final PartiesTabletPanelApp panelApp;

    @Nullable
    public PartiesCallbackObserver partyObserver;

    @Nullable
    public SocialUser partyUser;

    @NotNull
    public final PartyUserCardViewModel partyUserCardViewModel;

    @Nullable
    public PartyActionMenu popUpMenu;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[PartyMicrophoneState.values().length];
            try {
                iArr[PartyMicrophoneState.PARTY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PartyMicrophoneState.APP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PartyMicrophoneState.MUTE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @VisibleForTesting
    public static /* synthetic */ void getHomeTravelUtil$annotations() {
    }

    private final void initializeCtaTooltip(OCButton ctaButton, final OCTooltip ctaTooltip, PartyAction action) {
        ctaTooltip.setDismissButtonVisibility(false);
        ctaTooltip.configureTooltip(action.getType().getActionString(this.context.getResources()), OCTooltip.OCTooltipPosition.TOP, ctaButton, this.panelApp, null);
        ctaButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$initializeCtaTooltip$1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(@Nullable View view, @NotNull MotionEvent motionEvent) {
                C2PO.A0K(motionEvent, 1);
                if (motionEvent.getAction() == 9) {
                    OCTooltip.this.show(23, 0);
                } else if (motionEvent.getAction() == 10) {
                    OCTooltip.this.dismiss();
                    return false;
                }
                return false;
            }
        };
    }

    public final void bindUser(@NotNull PartyUserCardAdapterItem userCardItem) {
        C2PO.A0K(userCardItem, 0);
        resetCard();
        this.partyUserCardViewModel.setPartyUserAdapterItem(userCardItem);
        PartyUserCardViewModel partyUserCardViewModel = this.partyUserCardViewModel;
        if (partyUserCardViewModel.isLeader && (userCardItem instanceof PartyLeaderCardAdapterItem)) {
            partyUserCardViewModel.setLeaderCard(true);
            bindLeader((PartyLeaderCardAdapterItem) userCardItem);
        }
        SocialUser socialUser = userCardItem.user;
        this.partyUser = socialUser;
        if (socialUser != null) {
            bindProfilePicture(socialUser);
        }
        showUserInformation();
        onInterceptHoverEventForQds2();
        bindOverflowMenu();
        unregisterPartyObserver();
        SocialUser.UserRowType userRowType = SocialUser.UserRowType.PARTY_CONTROLS;
        SocialUser socialUser2 = this.partyUser;
        if (socialUser2 == null || userRowType != socialUser2.mUserType) {
            SocialUser.UserRowType userRowType2 = SocialUser.UserRowType.PARTY_MEMBER;
            if (socialUser2 != null && userRowType2 == socialUser2.mUserType) {
                createOrUpdateMicSwitcherTooltip(this.partyUserCardViewModel.microphoneChannel);
            }
        } else {
            this.nuxTooltipActive = this.panelApp.mRequestHelper.shouldShowMicSwitcherNuxTooltip();
        }
        bindPrimaryCTA(userCardItem);
    }

    public final void setHomeTravelUtil(@NotNull HomeTravelUtil homeTravelUtil) {
        C2PO.A0K(homeTravelUtil, 0);
        this.homeTravelUtil = homeTravelUtil;
    }

    public final void setMicStateToDisplay(@NotNull PartyMicrophoneState state) {
        C2PO.A0K(state, 0);
        this.partyUserCardViewModel.getUsername();
        updateMicStateDisplays(state);
    }

    private final void bindLeader(final PartyLeaderCardAdapterItem userLeaderItem) {
        ImageHandler imageHandler;
        Resources resources = this.context.getResources();
        int dimensionPixelSize = resources.getDimensionPixelSize(R.dimen.home_owner_card_width);
        int dimensionPixelSize2 = resources.getDimensionPixelSize(R.dimen.parties_tablet_leader_card_cta_button_width);
        int dimensionPixelSize3 = resources.getDimensionPixelSize(R.dimen.groups_audio_room_border_width);
        ImageCornerRadius imageCornerRadius = new ImageCornerRadius(dimensionPixelSize3, dimensionPixelSize3, dimensionPixelSize3, dimensionPixelSize3);
        ImageView imageView = this.binding.homeDestinationFooter;
        if (imageView != null) {
            String str = userLeaderItem.imageUri;
            if (str != null && this.panelApp.getImageHandler() != null && (imageHandler = this.panelApp.getImageHandler()) != null) {
                imageHandler.loadRoundedCornersCroppedToView(str, dimensionPixelSize, dimensionPixelSize2, Optional.of(imageCornerRadius), imageView);
            }
            if (userLeaderItem.isViewerInHome) {
                imageView.setOnClickListener(null);
                imageView.setOnHoverListener(null);
            } else {
                imageView.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$bindLeader$1
                    @Override // android.view.View.OnHoverListener
                    public final boolean onHover(@Nullable View view, @NotNull MotionEvent motionEvent) {
                        C2PO.A0K(motionEvent, 1);
                        if (motionEvent.getAction() == 9) {
                            C1Gd.A1K(PartyUserCardViewHolder.this.panelApp);
                            PartyUserCardViewHolder.this.partyUserCardViewModel.setHoverOverHomeTravelButton(true);
                            return true;
                        }
                        if (motionEvent.getAction() != 10) {
                            return false;
                        }
                        PartyUserCardViewHolder.this.partyUserCardViewModel.setHoverOverHomeTravelButton(false);
                        return true;
                    }
                });
                imageView.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$bindLeader$2
                    @Override // android.view.View.OnClickListener
                    public final void onClick(@Nullable View view) {
                        C1Ge.A1F(PartyUserCardViewHolder.this.panelApp);
                        PartyLeaderCardAdapterItem partyLeaderCardAdapterItem = userLeaderItem;
                        SocialParty socialParty = partyLeaderCardAdapterItem.party;
                        if (socialParty != null) {
                            PartyUserCardViewHolder.this.onClickLaunchSocialActivity(partyLeaderCardAdapterItem, socialParty, view);
                        }
                    }
                });
            }
        }
    }

    private final void bindOverflowMenu() {
        OCButton oCButton;
        PartyActionMenu partyActionMenu = this.popUpMenu;
        if (partyActionMenu != null) {
            partyActionMenu.dismissPopup();
        }
        this.popUpMenu = null;
        final List<? extends PartyAction> list = this.partyUserCardViewModel.overflowActions;
        if ((list == null || !list.isEmpty()) && (oCButton = this.binding.overflowMenuButton) != null) {
            oCButton.mEventHandler = this.panelApp;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$bindOverflowMenu$1
                @Override // android.view.View.OnClickListener
                public final void onClick(@NotNull View view) {
                    List<PartyAction> list2;
                    C2PO.A0K(view, 0);
                    PartyUserCardViewHolder partyUserCardViewHolder = PartyUserCardViewHolder.this;
                    if (partyUserCardViewHolder.popUpMenu == null && (list2 = list) != null) {
                        partyUserCardViewHolder.popUpMenu = new PartyActionMenu(partyUserCardViewHolder.context, partyUserCardViewHolder.panelApp, list2, partyUserCardViewHolder);
                    }
                    OCTooltip oCTooltip = PartyUserCardViewHolder.this.microphoneTooltip;
                    if (oCTooltip != null) {
                        oCTooltip.dismiss();
                    }
                    PartyActionMenu partyActionMenu2 = PartyUserCardViewHolder.this.popUpMenu;
                    if (partyActionMenu2 != null) {
                        partyActionMenu2.togglePopup(view);
                    }
                }
            };
        }
    }

    private final void bindPrimaryCTA(PartyUserCardAdapterItem userCardItem) {
        PartyAction partyAction;
        PartyAction partyAction2;
        OCButton oCButton;
        OCButton oCButton2;
        List<? extends PartyAction> list = this.partyUserCardViewModel.ctaActions;
        if (list.size() == 1) {
            partyAction2 = list.get(0);
            boolean z = this.panelApp.mIsQdsEnabled;
            IPartyUserCardBinding iPartyUserCardBinding = this.binding;
            oCButton2 = !z ? iPartyUserCardBinding.ctaButton : iPartyUserCardBinding.ctaLeftButton;
        } else {
            if (list.size() != 2) {
                if (list.size() == 3) {
                    PartyAction partyAction3 = list.get(0);
                    partyAction = list.get(1);
                    partyAction2 = list.get(2);
                    OCButton oCButton3 = this.binding.ctaLeftButton;
                    if (oCButton3 != null) {
                        bindPrimaryCtaButton(oCButton3, partyAction3, userCardItem);
                    }
                    oCButton = this.binding.ctaCenterButton;
                }
                this.partyUserCardViewModel.updateCtaAction();
            }
            partyAction = list.get(0);
            partyAction2 = list.get(1);
            oCButton = this.binding.ctaLeftButton;
            if (oCButton != null) {
                bindPrimaryCtaButton(oCButton, partyAction, userCardItem);
            }
            oCButton2 = this.binding.ctaRightButton;
        }
        if (oCButton2 != null) {
            bindPrimaryCtaButton(oCButton2, partyAction2, userCardItem);
        }
        this.partyUserCardViewModel.updateCtaAction();
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x001d, code lost:
    
        if (kotlin.C1Gd.A1X(r6, r5.context) == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void bindProfilePicture(com.oculus.horizoncontent.social.SocialUser r6) {
        /*
            r5 = this;
            com.oculus.panelapp.parties.PartiesTabletPanelApp r0 = r5.panelApp
            com.oculus.tablet.utils.GlideProfilePictureHelper r4 = r0.getProfilePictureHelper()
            com.oculus.panelapp.parties.views.wrapper.IPartyUserCardBinding r0 = r5.binding
            android.widget.ImageView r3 = r0.getProfilePicture()
            java.lang.String r2 = r6.getProfilePhotoURL()
            com.oculus.panelapp.parties.PartiesTabletPanelApp r0 = r5.panelApp
            boolean r0 = r0.mIsQdsEnabled
            if (r0 != 0) goto L1f
            android.content.Context r0 = r5.context
            boolean r1 = kotlin.C1Gd.A1X(r6, r0)
            r0 = 1
            if (r1 != 0) goto L20
        L1f:
            r0 = 0
        L20:
            kotlin.C1Ge.A12(r3, r4, r2, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.views.PartyUserCardViewHolder.bindProfilePicture(com.oculus.horizoncontent.social.SocialUser):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void configureAndDisplayNUXTooltip(View targetView) {
        OCTooltip oCTooltip = this.microphoneTooltip;
        if (oCTooltip == null) {
            oCTooltip = new OCTooltip(this.panelApp.mLayoutContext);
            this.microphoneTooltip = oCTooltip;
        }
        oCTooltip.setDismissButtonVisibility(true);
        OCTooltip oCTooltip2 = this.microphoneTooltip;
        if (oCTooltip2 != null) {
            oCTooltip2.configureTooltip(this.context.getString(R.string.parties_tablet_microphone_switcher_educational_tooltip), OCTooltip.OCTooltipPosition.BOTTOM, targetView, this.panelApp, new OCTooltip.OCTooltipDismissHandler() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$configureAndDisplayNUXTooltip$1
                @Override // com.oculus.ocui.OCTooltip.OCTooltipDismissHandler
                public final void onDismissTooltip() {
                    PartyUserCardViewHolder.this.panelApp.mRequestHelper.setHasSeenMicSwitcherNuxTooltip();
                    PartyUserCardViewHolder partyUserCardViewHolder = PartyUserCardViewHolder.this;
                    partyUserCardViewHolder.nuxTooltipActive = false;
                    partyUserCardViewHolder.fetchAndUpdateMicrophoneSelection();
                }
            });
        }
        OCTooltip oCTooltip3 = this.microphoneTooltip;
        if (oCTooltip3 != null) {
            oCTooltip3.setTextViewCustomWidth(360);
        }
        OCTooltip oCTooltip4 = this.microphoneTooltip;
        if (oCTooltip4 != null) {
            oCTooltip4.show(0, 0);
        }
    }

    private final void createOrUpdateMicSwitcherTooltip(PartyMicrophoneState channel) {
        Context context;
        int i;
        OCTooltip oCTooltip;
        if (this.nuxTooltipActive || this.panelApp.mIsQdsEnabled) {
            return;
        }
        switch (channel.ordinal()) {
            case 1:
                context = this.context;
                i = R.string.parties_tablet_microphone_mute_tooltip;
                break;
            case 2:
                context = this.context;
                i = R.string.parties_tablet_microphone_party_chat_tooltip;
                break;
            case 3:
                context = this.context;
                i = R.string.parties_tablet_microphone_app_chat_tooltip;
                break;
            default:
                return;
        }
        String string = context.getString(i);
        C2PO.A0E(string);
        OCTooltip oCTooltip2 = this.microphoneTooltip;
        if (oCTooltip2 == null) {
            oCTooltip2 = new OCTooltip(this.panelApp.mLayoutContext);
            this.microphoneTooltip = oCTooltip2;
        }
        oCTooltip2.setDismissButtonVisibility(false);
        View view = this.binding.cardHoverOverlay;
        if (view == null || (oCTooltip = this.microphoneTooltip) == null) {
            return;
        }
        oCTooltip.configureTooltip(string, OCTooltip.OCTooltipPosition.TOP, view, this.panelApp, null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void fetchAndUpdateMicrophoneSelection() {
        updateMicStateDisplays(this.partyUserCardViewModel.microphoneChannel);
    }

    private final void initializeHoverOverlay() {
        View view = this.binding.cardHoverOverlay;
        if (view != null) {
            view.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$initializeHoverOverlay$1
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(@Nullable View view2, @NotNull MotionEvent motionEvent) {
                    C2PO.A0K(motionEvent, 1);
                    if (motionEvent.getAction() == 9) {
                        PartyUserCardViewHolder.this.onHoverEnter();
                        return false;
                    }
                    if (motionEvent.getAction() != 10) {
                        return false;
                    }
                    PartyUserCardViewHolder.this.onHoverExit();
                    return false;
                }
            });
        }
    }

    private final void logActionFailure(String errorMessage, SocialParty party) {
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (party != null) {
            partiesTabletPanelApp.getLogger().logActionFailure(ActionId.PARTY_TRAVEL_TO_COPRESENCE_HOME, ClickEventButtonId.PARTY_LEADER_CARD_TRAVEL_TO_PARTY_LEADER_HOME, SurfaceType.PARTY_USER_CARD, errorMessage, "party_id", party.mID);
        } else {
            partiesTabletPanelApp.getLogger().logActionFailure(ActionId.PARTY_TRAVEL_TO_COPRESENCE_HOME, ClickEventButtonId.PARTY_LEADER_CARD_TRAVEL_TO_PARTY_LEADER_HOME, SurfaceType.PARTY_USER_CARD, errorMessage);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logActionSuccess(SocialParty party) {
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        if (party != null) {
            partiesTabletPanelApp.getLogger().logActionSuccess(ActionId.PARTY_TRAVEL_TO_COPRESENCE_HOME, ClickEventButtonId.PARTY_LEADER_CARD_TRAVEL_TO_PARTY_LEADER_HOME, SurfaceType.PARTY_USER_CARD, "party_id", party.mID);
        } else {
            partiesTabletPanelApp.getLogger().logActionSuccess(ActionId.PARTY_TRAVEL_TO_COPRESENCE_HOME, ClickEventButtonId.PARTY_LEADER_CARD_TRAVEL_TO_PARTY_LEADER_HOME, SurfaceType.PARTY_USER_CARD);
        }
    }

    private final void maybeCreateOverflowMenu(PartyAction action) {
        if (this.panelApp.mIsQdsEnabled && action.getType() == PartyActionType.OVERFLOW_MENU) {
            List<? extends PartyAction> list = this.partyUserCardViewModel.overflowActions;
            if (list == null || !list.isEmpty()) {
                PartyActionMenu partyActionMenu = this.popUpMenu;
                if (partyActionMenu != null) {
                    partyActionMenu.dismissPopup();
                }
                this.popUpMenu = null;
            }
        }
    }

    private final void maybeDisplayNUXTooltip() {
        final View view;
        if (!this.nuxTooltipActive || (view = this.binding.cardHoverOverlay) == null) {
            return;
        }
        view.post(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$maybeDisplayNUXTooltip$1
            @Override // java.lang.Runnable
            public final void run() {
                PartyUserCardViewHolder.this.configureAndDisplayNUXTooltip(view);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void maybeToggleOverflowMenu(PartyAction action, View v) {
        if (this.panelApp.mIsQdsEnabled && action.getType() == PartyActionType.OVERFLOW_MENU) {
            List<? extends PartyAction> list = this.partyUserCardViewModel.overflowActions;
            if (this.popUpMenu == null && list != null) {
                this.popUpMenu = new PartyActionMenu(this.context, this.panelApp, list, this);
            }
            OCTooltip oCTooltip = this.microphoneTooltip;
            if (oCTooltip != null) {
                oCTooltip.dismiss();
            }
            PartyActionMenu partyActionMenu = this.popUpMenu;
            if (partyActionMenu != null) {
                partyActionMenu.togglePopup(v);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onHoverEnter() {
        this.partyUserCardViewModel.setHoverOverlayShowing(true);
        OCTooltip oCTooltip = this.microphoneTooltip;
        if (oCTooltip != null) {
            oCTooltip.show(0, 0);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onHoverExit() {
        this.partyUserCardViewModel.setHoverOverlayShowing(false);
        this.itemView.post(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$onHoverExit$1
            @Override // java.lang.Runnable
            public final void run() {
                OCTooltip oCTooltip;
                PartyUserCardViewHolder partyUserCardViewHolder = PartyUserCardViewHolder.this;
                if (partyUserCardViewHolder.nuxTooltipActive || (oCTooltip = partyUserCardViewHolder.microphoneTooltip) == null) {
                    return;
                }
                oCTooltip.dismiss();
            }
        });
    }

    private final void onInterceptHoverEventForQds2() {
        View view;
        if (!this.panelApp.mIsQdsEnabled || (view = this.binding.cardHoverOverlay) == null) {
            return;
        }
        view.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$onInterceptHoverEventForQds2$1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(@Nullable View view2, @NotNull MotionEvent motionEvent) {
                C2PO.A0K(motionEvent, 1);
                if (motionEvent.getAction() != 9) {
                    if (motionEvent.getAction() == 10) {
                        PartyUserCardViewHolder.this.partyUserCardViewModel.setHoverOverlayShowing(false);
                    }
                    return false;
                }
                PartyUserCardViewHolder.this.partyUserCardViewModel.setHoverOverlayShowing(true);
                OCPeopleCardInfoLayout oCPeopleCardInfoLayout = PartyUserCardViewHolder.this.binding.profileQdsLayout;
                if (oCPeopleCardInfoLayout != null) {
                    oCPeopleCardInfoLayout.onInterceptHoverEvent(motionEvent);
                }
                return false;
            }
        });
    }

    private final void reenableJoinClickWithTimer(View view) {
        if (view != null) {
            view.postDelayed(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$reenableJoinClickWithTimer$1
                @Override // java.lang.Runnable
                public final void run() {
                    PartyUserCardViewHolder.this.partyUserCardViewModel.setShowDelaySpinner(false);
                }
            }, 3000L);
        }
    }

    private final void registerPartyObserver() {
        if (this.partyUserCardViewModel.getUserType() == SocialUser.UserRowType.PARTY_CONTROLS) {
            PartiesCallbackObserver partiesCallbackObserver = this.partyObserver;
            if (partiesCallbackObserver == null) {
                final Handler A0I = C1Gd.A0I(this.context);
                partiesCallbackObserver = new PartiesCallbackObserver(A0I) { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$registerPartyObserver$1
                    @Override // com.oculus.partiescontent.PartiesCallbackObserver
                    public void onPartyMicrophoneStateChanged() {
                        PartyUserCardViewHolder.this.fetchAndUpdateMicrophoneSelection();
                    }
                };
                this.partyObserver = partiesCallbackObserver;
            }
            this.panelApp.mRequestHelper.registerPartyObserver(partiesCallbackObserver);
        }
    }

    private final void resetCard() {
        PartyActionMenu partyActionMenu = this.popUpMenu;
        if (partyActionMenu != null) {
            partyActionMenu.dismissPopup();
        }
        this.popUpMenu = null;
        OCTooltip oCTooltip = this.microphoneTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
        }
        this.microphoneTooltip = null;
    }

    private final boolean shouldSkipPartyActionText(PartyAction action) {
        if (this.panelApp.mIsQdsEnabled) {
            return action.getType() == PartyActionType.MANAGE_VOICE || action.getType() == PartyActionType.VIEW_PROFILE || action.getType() == PartyActionType.CANCEL_PARTY_INVITE || action.getType() == PartyActionType.OPEN_DIRECT_CHAT || action.getType() == PartyActionType.OVERFLOW_MENU;
        }
        return false;
    }

    private final void showAudioMutedOrAudioActive() {
        OCPeopleCardInfoLayout oCPeopleCardInfoLayout;
        boolean z;
        OCPeopleCardInfoLayout oCPeopleCardInfoLayout2;
        OCProfilePhoto oCProfilePhoto;
        OCPeopleCardInfoLayout oCPeopleCardInfoLayout3 = this.binding.profileQdsLayout;
        if (oCPeopleCardInfoLayout3 != null && (oCProfilePhoto = oCPeopleCardInfoLayout3.mProfilePhoto) != null) {
            oCProfilePhoto.setBadge(OCProfilePhoto.ProfileBadge.NONE);
        }
        boolean shouldShowAudioMuted = this.partyUserCardViewModel.getShouldShowAudioMuted();
        View view = this.binding.cardHoverOverlay;
        if (shouldShowAudioMuted) {
            if (view != null) {
                view.setTag("Muted");
            }
            OCPeopleCardInfoLayout oCPeopleCardInfoLayout4 = this.binding.profileQdsLayout;
            if (oCPeopleCardInfoLayout4 != null) {
                oCPeopleCardInfoLayout4.setActivityLabelAndIcon("Muted", R.drawable.oc_icon_microphone_off_filled_24);
            }
            oCPeopleCardInfoLayout = this.binding.profileQdsLayout;
            if (oCPeopleCardInfoLayout == null) {
                return;
            } else {
                z = true;
            }
        } else {
            if (view != null) {
                view.setTag("Unmuted");
            }
            OCPeopleCardInfoLayout oCPeopleCardInfoLayout5 = this.binding.profileQdsLayout;
            if (oCPeopleCardInfoLayout5 != null) {
                oCPeopleCardInfoLayout5.setActivityLabelAndIcon("Call", R.drawable.oc_icon_microphone_on_filled_24);
            }
            SocialUser socialUser = this.partyUser;
            if (socialUser != null && (oCPeopleCardInfoLayout2 = this.binding.profileQdsLayout) != null) {
                oCPeopleCardInfoLayout2.setProfileExtraLabel(socialUser.mPresenceString);
            }
            OCPeopleCardInfoLayout oCPeopleCardInfoLayout6 = this.binding.profileQdsLayout;
            if (oCPeopleCardInfoLayout6 != null) {
                oCPeopleCardInfoLayout6.setProfileExtraLabelIcon(R.drawable.oc_icon_headset_filled_24);
            }
            oCPeopleCardInfoLayout = this.binding.profileQdsLayout;
            if (oCPeopleCardInfoLayout == null) {
                return;
            } else {
                z = false;
            }
        }
        oCPeopleCardInfoLayout.dimProfilePhoto(z);
    }

    private final void showUserInformation() {
        OCPeopleCardInfoLayout oCPeopleCardInfoLayout = this.binding.profileQdsLayout;
        if (oCPeopleCardInfoLayout != null) {
            oCPeopleCardInfoLayout.setProfileTitle(this.partyUserCardViewModel.getUsername());
            OCPeopleCardInfoLayout oCPeopleCardInfoLayout2 = this.binding.profileQdsLayout;
            if (oCPeopleCardInfoLayout2 != null) {
                oCPeopleCardInfoLayout2.setProfileSubTitle(this.partyUserCardViewModel.getSubtitleText());
            }
            showAudioMutedOrAudioActive();
        }
    }

    private final void subscribeToSpeakingUpdates() {
        this.partyUserCardViewModel.subscribeToSpeakingUpdates();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void travelToHomeFailed(PartyLeaderCardAdapterItem userLeaderItem, SocialParty party) {
        logActionFailure(C08882Qk.A00(C03K.A0C("\n            Failed to travel to home.\n            Presence client is available: true\n            Home instance id: ", userLeaderItem.homeInstanceId, "\n            ")), party);
    }

    private final void unregisterPartyObserver() {
        PartiesCallbackObserver partiesCallbackObserver = this.partyObserver;
        if (partiesCallbackObserver != null) {
            this.panelApp.mRequestHelper.unregisterPartyObserver(partiesCallbackObserver);
        }
    }

    private final void unsubscribeFromSpeakingUpdates() {
        this.partyUserCardViewModel.unsubscribeFromSpeakingUpdates();
    }

    private final void updateMicStateDisplays(PartyMicrophoneState state) {
        this.partyUserCardViewModel.setMicState(state);
        updateMicrophoneChannelDropdownSelection(state);
        createOrUpdateMicSwitcherTooltip(state);
        showAudioMutedOrAudioActive();
    }

    private final void updateMicrophoneChannelDropdownSelection(PartyMicrophoneState state) {
        PartyActionMenu partyActionMenu = this.popUpMenu;
        if (partyActionMenu != null) {
            PartyActionType typeFromPartyMicrophoneState = SwitchAudio.getTypeFromPartyMicrophoneState(state);
            if (typeFromPartyMicrophoneState == null) {
                partyActionMenu.setSelectedItem(null);
            } else {
                partyActionMenu.setSelectedItemWithActionType(typeFromPartyMicrophoneState);
            }
        }
    }

    @NotNull
    public final HomeTravelUtil getHomeTravelUtil() {
        return this.homeTravelUtil;
    }

    @VisibleForTesting
    public final void logButtonClick(@Nullable ClickEventButtonId buttonId, @Nullable SocialParty party, @Nullable String correlationID) {
        if (party == null && correlationID == null) {
            this.panelApp.getLogger().logButtonClick(buttonId, SurfaceType.PARTY_USER_CARD);
        }
        MessengerVrLogger logger = this.panelApp.getLogger();
        C2PO.A0E(logger);
        ImmutableMap.Builder A0O = C1Gd.A0O();
        if (party != null) {
            A0O.put("party_id", party.mID);
        }
        if (correlationID != null) {
            A0O.put("correlation_id", correlationID);
        }
        logger.logButtonClick(buttonId, SurfaceType.PARTY_USER_CARD, A0O.build());
    }

    public final void onUserUpdated() {
        this.partyUserCardViewModel.updateOverflowActions();
        bindOverflowMenu();
    }

    public final void showSpeakerOrHideSpeaker(boolean isSpeaking) {
        if (!isSpeaking) {
            showAudioMutedOrAudioActive();
            return;
        }
        OCPeopleCardInfoLayout oCPeopleCardInfoLayout = this.binding.profileQdsLayout;
        if (oCPeopleCardInfoLayout != null) {
            oCPeopleCardInfoLayout.setActivityIndicator(this.context.getDrawable(R.drawable.oc_card_activity_speaking));
        }
        OCPeopleCardInfoLayout oCPeopleCardInfoLayout2 = this.binding.profileQdsLayout;
        if (oCPeopleCardInfoLayout2 != null) {
            oCPeopleCardInfoLayout2.dimProfilePhoto(false);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PartyUserCardViewHolder(@NotNull IPartyUserCardBinding iPartyUserCardBinding, @NotNull Context context, @NotNull PartiesTabletPanelApp partiesTabletPanelApp) {
        super(iPartyUserCardBinding.partyUserCard);
        C2PO.A0O(iPartyUserCardBinding, context);
        C2PO.A0K(partiesTabletPanelApp, 3);
        this.binding = iPartyUserCardBinding;
        this.context = context;
        this.panelApp = partiesTabletPanelApp;
        PartyUserCardViewModel partyUserCardViewModel = new PartyUserCardViewModel(context, partiesTabletPanelApp);
        this.partyUserCardViewModel = partyUserCardViewModel;
        this.homeTravelUtil = new HomeTravelUtil(partiesTabletPanelApp);
        partyUserCardViewModel.isQds2Enabled = partiesTabletPanelApp.mIsQdsEnabled;
        partyUserCardViewModel.viewHolder = this;
        iPartyUserCardBinding.setPartyUserCardViewModel(partyUserCardViewModel);
        initializeHoverOverlay();
        OCButton oCButton = iPartyUserCardBinding.ctaButton;
        if (oCButton != null) {
            oCButton.mEventHandler = partiesTabletPanelApp;
        }
        OCButton oCButton2 = iPartyUserCardBinding.ctaCenterButton;
        if (oCButton2 != null) {
            oCButton2.mEventHandler = partiesTabletPanelApp;
        }
        OCButton oCButton3 = iPartyUserCardBinding.ctaLeftButton;
        if (oCButton3 != null) {
            oCButton3.mEventHandler = partiesTabletPanelApp;
        }
        OCButton oCButton4 = iPartyUserCardBinding.ctaRightButton;
        if (oCButton4 != null) {
            oCButton4.mEventHandler = partiesTabletPanelApp;
        }
    }

    private final void bindPrimaryCtaButton(OCButton button, final PartyAction action, final PartyUserCardAdapterItem userCardItem) {
        maybeCreateManageVoiceMenu(action);
        maybeCreateOverflowMenu(action);
        if (shouldSkipPartyActionText(action)) {
            initializeCtaTooltip(button, new OCTooltip(this.panelApp.mLayoutContext), action);
        } else {
            button.setText(action.getType().getActionString(this.context.getResources()));
        }
        button.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$bindPrimaryCtaButton$1
            @Override // android.view.View.OnClickListener
            public final void onClick(@NotNull View view) {
                C2PO.A0K(view, 0);
                PartyActionHandler partyActionHandler = null;
                PartyUserCardViewHolder.this.logButtonClick(action.getButtonId(), userCardItem.party, null);
                if (action.getType().isAsyncAction()) {
                    PartyUserCardViewHolder.this.partyUserCardViewModel.setIsAsyncCtaActionInProgress(true);
                    final PartyUserCardViewHolder partyUserCardViewHolder = PartyUserCardViewHolder.this;
                    partyActionHandler = new PartyActionHandler() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$bindPrimaryCtaButton$1.1
                        @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
                        public void onError() {
                            PartyUserCardViewHolder.this.partyUserCardViewModel.setIsAsyncCtaActionInProgress(false);
                        }

                        @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
                        public void onSuccess() {
                            PartyUserCardViewHolder.this.partyUserCardViewModel.setIsAsyncCtaActionInProgress(false);
                            PartyUserCardViewHolder.this.partyUserCardViewModel.updateCtaAction();
                            PartiesViewModel partiesViewModel = PartyUserCardViewHolder.this.panelApp.mPartiesViewModel;
                            if (partiesViewModel != null) {
                                partiesViewModel.loadPartyData();
                            }
                        }
                    };
                }
                action.execute(PartyUserCardViewHolder.this.context, partyActionHandler);
                PartyUserCardViewHolder.this.maybeToggleManageVoiceMenu(action, view);
                PartyUserCardViewHolder.this.maybeToggleOverflowMenu(action, view);
            }
        };
        button.setEnabled(action.shouldEnable());
    }

    private final void maybeCreateManageVoiceMenu(PartyAction action) {
        if (action.getType() == PartyActionType.MANAGE_VOICE) {
            PartyActionMenu partyActionMenu = this.popUpMenu;
            if (partyActionMenu != null) {
                partyActionMenu.dismissPopup();
            }
            this.popUpMenu = null;
            List<? extends PartyAction> list = this.partyUserCardViewModel.microphoneActions;
            if (list == null || list.isEmpty()) {
                return;
            }
            this.popUpMenu = new PartyActionMenu(this.context, this.panelApp, list, this);
            fetchAndUpdateMicrophoneSelection();
            registerPartyObserver();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void maybeToggleManageVoiceMenu(PartyAction action, View v) {
        if (action.getType() != PartyActionType.MANAGE_VOICE || this.popUpMenu == null) {
            return;
        }
        OCTooltip oCTooltip = this.microphoneTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
        }
        PartyActionMenu partyActionMenu = this.popUpMenu;
        if (partyActionMenu != null) {
            partyActionMenu.togglePopup(v);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void onClickLaunchSocialActivity(final PartyLeaderCardAdapterItem userLeaderItem, final SocialParty party, View view) {
        String A0p = C1Gc.A0p();
        C2PO.A0E(A0p);
        logButtonClick(ClickEventButtonId.PARTY_LEADER_CARD_TRAVEL_TO_PARTY_LEADER_HOME, party, A0p);
        this.partyUserCardViewModel.setShowDelaySpinner(true);
        if (this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.TRAVEL_API_CALLBACK_AVAILABLE)) {
            this.homeTravelUtil.travelToHome(userLeaderItem.homeInstanceId, SourceConstants.PARTY_LEADER_CARD_TRAVEL_TO_PARTY_LEADER_HOME, A0p, new ITravelCallback.Stub() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewHolder$onClickLaunchSocialActivity$callback$1
                @Override // com.oculus.presence.travel.ITravelCallback
                public void onFailure(@NotNull String errorMessage) {
                    PartyUserCardViewHolder.this.partyUserCardViewModel.setShowDelaySpinner(false);
                    PartyUserCardViewHolder.this.travelToHomeFailed(userLeaderItem, party);
                }

                @Override // com.oculus.presence.travel.ITravelCallback
                public void onSuccess() {
                    PartyUserCardViewHolder.this.partyUserCardViewModel.setShowDelaySpinner(false);
                    PartyUserCardViewHolder.this.logActionSuccess(party);
                }
            });
            return;
        }
        reenableJoinClickWithTimer(view);
        if (this.homeTravelUtil.travelToHome(userLeaderItem.homeInstanceId, SourceConstants.PARTY_LEADER_CARD_TRAVEL_TO_PARTY_LEADER_HOME, A0p, null)) {
            logActionSuccess(party);
        } else {
            travelToHomeFailed(userLeaderItem, party);
        }
    }

    private final void travelToHomeSucceeded(SocialParty party) {
        logActionSuccess(party);
    }

    public final void onAttachedToWindow() {
        subscribeToSpeakingUpdates();
        registerPartyObserver();
        maybeDisplayNUXTooltip();
    }

    public final void onDetachedFromWindow() {
        unsubscribeFromSpeakingUpdates();
        unregisterPartyObserver();
        resetCard();
    }
}
