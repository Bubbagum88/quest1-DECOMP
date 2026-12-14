package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.TypedValue;
import androidx.annotation.ColorInt;
import androidx.databinding.Bindable;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.social.PartyMicrophoneState;
import com.oculus.horizoncontent.social.SocialGroupLaunchResponse;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.BR;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.views.actions.AddFriend;
import com.oculus.panelapp.parties.views.actions.Block;
import com.oculus.panelapp.parties.views.actions.CancelPartyInvite;
import com.oculus.panelapp.parties.views.actions.KickFromParty;
import com.oculus.panelapp.parties.views.actions.ManageVoice;
import com.oculus.panelapp.parties.views.actions.OpenDirectChat;
import com.oculus.panelapp.parties.views.actions.OverflowMenu;
import com.oculus.panelapp.parties.views.actions.PartyAction;
import com.oculus.panelapp.parties.views.actions.Report;
import com.oculus.panelapp.parties.views.actions.SendFollowRequest;
import com.oculus.panelapp.parties.views.actions.SwitchAudio;
import com.oculus.panelapp.parties.views.actions.TravelTo;
import com.oculus.panelapp.parties.views.actions.ViewProfile;
import com.oculus.socialplatform.R;
import java.util.List;
import java.util.function.Predicate;
import java.util.stream.Stream;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C3xn;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000z\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u001b\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b \n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0010\u0002\n\u0002\b\r\u0018\u0000 \u0083\u00012\u00020\u00012\u00020\u0002:\u0002\u0083\u0001B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0016\u0010n\u001a\b\u0012\u0004\u0012\u00020\u00100\u000f2\u0006\u0010o\u001a\u00020BH\u0002J\u0016\u0010p\u001a\b\u0012\u0004\u0012\u00020\u00100\u000f2\u0006\u0010o\u001a\u00020BH\u0002J\u0018\u0010q\u001a\n\u0012\u0004\u0012\u00020\u0010\u0018\u00010\u000f2\u0006\u0010o\u001a\u00020BH\u0002J\b\u0010r\u001a\u00020\tH\u0007J\b\u0010s\u001a\u00020\tH\u0007J\b\u0010t\u001a\u00020\tH\u0007J\b\u0010u\u001a\u00020\tH\u0007J\u000e\u0010v\u001a\u00020w2\u0006\u0010x\u001a\u00020\tJ\u000e\u0010y\u001a\u00020w2\u0006\u0010z\u001a\u000209J\u000e\u0010{\u001a\u00020w2\u0006\u0010o\u001a\u00020BJ\u0006\u0010|\u001a\u00020wJ\u0006\u0010}\u001a\u00020wJ\u0006\u0010~\u001a\u00020wJ\u0011\u0010\u007f\u001a\u00020w2\u0007\u0010\u0080\u0001\u001a\u00020\tH\u0016J\u0007\u0010\u0081\u0001\u001a\u00020wJ\t\u0010\u0082\u0001\u001a\u00020wH\u0002R\u000e\u0010\b\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u0013\u0010\n\u001a\u0004\u0018\u00010\u000b8G¢\u0006\u0006\u001a\u0004\b\f\u0010\rR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00100\u000f2\f\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000f@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0013\u0010\u0014\u001a\u0004\u0018\u00010\u000b8G¢\u0006\u0006\u001a\u0004\b\u0015\u0010\rR\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u0017X\u0082\u000e¢\u0006\u0002\n\u0000R\u0011\u0010\u0018\u001a\u00020\u00198G¢\u0006\u0006\u001a\u0004\b\u001a\u0010\u001bR\u0013\u0010\u001c\u001a\u0004\u0018\u00010\u001d8G¢\u0006\u0006\u001a\u0004\b\u001e\u0010\u001fR\u000e\u0010 \u001a\u00020\u0019X\u0082\u000e¢\u0006\u0002\n\u0000R\u0011\u0010!\u001a\u00020\u001d8G¢\u0006\u0006\u001a\u0004\b\"\u0010\u001fR\u0011\u0010#\u001a\u00020\u001d8G¢\u0006\u0006\u001a\u0004\b$\u0010\u001fR&\u0010%\u001a\u00020\t2\u0006\u0010%\u001a\u00020\t8G@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b&\u0010'\"\u0004\b(\u0010)R$\u0010+\u001a\u00020\t2\u0006\u0010*\u001a\u00020\t@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b+\u0010'\"\u0004\b,\u0010)R\u001a\u0010-\u001a\u00020\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b-\u0010'\"\u0004\b.\u0010)R$\u0010/\u001a\u00020\t2\u0006\u0010*\u001a\u00020\t@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b/\u0010'\"\u0004\b0\u0010)R\u001a\u00101\u001a\u00020\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b1\u0010'\"\u0004\b2\u0010)R\u0011\u00103\u001a\u00020\t8G¢\u0006\u0006\u001a\u0004\b3\u0010'R\u0011\u00104\u001a\u00020\t8F¢\u0006\u0006\u001a\u0004\b4\u0010'R\u0013\u00105\u001a\u0004\u0018\u00010\u000b8G¢\u0006\u0006\u001a\u0004\b6\u0010\rR.\u00107\u001a\n\u0012\u0004\u0012\u00020\u0010\u0018\u00010\u000f2\u000e\u0010\u000e\u001a\n\u0012\u0004\u0012\u00020\u0010\u0018\u00010\u000f@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b8\u0010\u0013R\u001e\u0010:\u001a\u0002092\u0006\u0010\u000e\u001a\u000209@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b;\u0010<R.\u0010=\u001a\n\u0012\u0004\u0012\u00020\u0010\u0018\u00010\u000f2\u000e\u0010\u000e\u001a\n\u0012\u0004\u0012\u00020\u0010\u0018\u00010\u000f@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b>\u0010\u0013R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010?\u001a\u0004\u0018\u00010@X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010A\u001a\u0004\u0018\u00010BX\u0082\u000e¢\u0006\u0002\n\u0000R\u0013\u0010C\u001a\u0004\u0018\u00010\u000b8G¢\u0006\u0006\u001a\u0004\bD\u0010\rR\u0011\u0010E\u001a\u00020\t8G¢\u0006\u0006\u001a\u0004\bF\u0010'R\u0011\u0010G\u001a\u00020\t8G¢\u0006\u0006\u001a\u0004\bH\u0010'R\u0011\u0010I\u001a\u00020\t8G¢\u0006\u0006\u001a\u0004\bJ\u0010'R\u0011\u0010K\u001a\u00020\t8G¢\u0006\u0006\u001a\u0004\bL\u0010'R\u0011\u0010M\u001a\u00020\t8G¢\u0006\u0006\u001a\u0004\bN\u0010'R\u0011\u0010O\u001a\u00020\t8G¢\u0006\u0006\u001a\u0004\bP\u0010'R\u0011\u0010Q\u001a\u00020\t8G¢\u0006\u0006\u001a\u0004\bR\u0010'R\u0011\u0010S\u001a\u00020\t8G¢\u0006\u0006\u001a\u0004\bT\u0010'R\u0011\u0010U\u001a\u00020\t8G¢\u0006\u0006\u001a\u0004\bV\u0010'R \u0010W\u001a\u00020\t2\u0006\u0010\u000e\u001a\u00020\t8G@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\bX\u0010'R\u0011\u0010Y\u001a\u00020\t8G¢\u0006\u0006\u001a\u0004\bZ\u0010'R&\u0010[\u001a\u00020\t2\u0006\u0010*\u001a\u00020\t8G@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\\\u0010'\"\u0004\b]\u0010)R\u0013\u0010^\u001a\u0004\u0018\u00010\u001d8G¢\u0006\u0006\u001a\u0004\b_\u0010\u001fR \u0010`\u001a\u00020\u00192\u0006\u0010\u000e\u001a\u00020\u00198G@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\ba\u0010\u001bR\u0013\u0010b\u001a\u0004\u0018\u00010c8F¢\u0006\u0006\u001a\u0004\bd\u0010eR\u0011\u0010f\u001a\u00020\u001d8G¢\u0006\u0006\u001a\u0004\bg\u0010\u001fR\u001c\u0010h\u001a\u0004\u0018\u00010iX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bj\u0010k\"\u0004\bl\u0010m¨\u0006\u0084\u0001"}, d2 = {"Lcom/oculus/panelapp/parties/views/PartyUserCardViewModel;", "Landroidx/databinding/BaseObservable;", "Lcom/oculus/panelapp/parties/views/ISpeakerIndicatorListener;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "(Landroid/content/Context;Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;)V", "asyncCtaActionInProgress", "", "centerCtaIcon", "Landroid/graphics/drawable/Drawable;", "getCenterCtaIcon", "()Landroid/graphics/drawable/Drawable;", "<set-?>", "", "Lcom/oculus/panelapp/parties/views/actions/PartyAction;", "ctaActions", "getCtaActions", "()Ljava/util/List;", "ctaIcon", "getCtaIcon", "groupLaunchResponse", "Lcom/oculus/horizoncontent/social/SocialGroupLaunchResponse;", "groupLaunchStatusColor", "", "getGroupLaunchStatusColor", "()I", "groupLaunchStatusText", "", "getGroupLaunchStatusText", "()Ljava/lang/String;", "homeRosterCount", "homeSubText", "getHomeSubText", "homeTitle", "getHomeTitle", "hoverOverHomeTravelButton", "getHoverOverHomeTravelButton", "()Z", "setHoverOverHomeTravelButton", "(Z)V", "value", "isHoverOverlayShowing", "setHoverOverlayShowing", "isLeader", "setLeader", "isLeaderCard", "setLeaderCard", "isQds2Enabled", "setQds2Enabled", "isReady", "isViewer", "leftCtaIcon", "getLeftCtaIcon", "microphoneActions", "getMicrophoneActions", "Lcom/oculus/horizoncontent/social/PartyMicrophoneState;", "microphoneChannel", "getMicrophoneChannel", "()Lcom/oculus/horizoncontent/social/PartyMicrophoneState;", "overflowActions", "getOverflowActions", "partyUser", "Lcom/oculus/horizoncontent/social/SocialUser;", "partyUserCardAdapterItem", "Lcom/oculus/panelapp/parties/views/PartyUserCardAdapterItem;", "rightCtaIcon", "getRightCtaIcon", "shouldShowAudioConnected", "getShouldShowAudioConnected", "shouldShowAudioMuted", "getShouldShowAudioMuted", "shouldShowCenterCta", "getShouldShowCenterCta", "shouldShowCta", "getShouldShowCta", "shouldShowCtaSpinner", "getShouldShowCtaSpinner", "shouldShowGroupLaunch", "getShouldShowGroupLaunch", "shouldShowLeftCta", "getShouldShowLeftCta", "shouldShowOverflowMenu", "getShouldShowOverflowMenu", "shouldShowRightCta", "getShouldShowRightCta", "shouldShowSpeakingIndicator", "getShouldShowSpeakingIndicator", "shouldShowSubtitleSeparator", "getShouldShowSubtitleSeparator", "showDelaySpinner", "getShowDelaySpinner", "setShowDelaySpinner", "subtitleText", "getSubtitleText", "subtitleTextColor", "getSubtitleTextColor", "userType", "Lcom/oculus/horizoncontent/social/SocialUser$UserRowType;", "getUserType", "()Lcom/oculus/horizoncontent/social/SocialUser$UserRowType;", "username", "getUsername", "viewHolder", "Lcom/oculus/panelapp/parties/views/PartyUserCardViewHolder;", "getViewHolder", "()Lcom/oculus/panelapp/parties/views/PartyUserCardViewHolder;", "setViewHolder", "(Lcom/oculus/panelapp/parties/views/PartyUserCardViewHolder;)V", "createCtaActions", "partyUserAdapterItem", "createOverflowActions", "createVoiceActions", "getIsHoverOverlayShowing", "getIsLeader", "getIsLeaderCard", "getIsOnline", "setIsAsyncCtaActionInProgress", "", "isActionInProgress", "setMicState", "state", "setPartyUserAdapterItem", "subscribeToSpeakingUpdates", "unsubscribeFromSpeakingUpdates", "updateCtaAction", "updateIsSpeaking", "isSpeaking", "updateOverflowActions", "updateSubtitleTextColor", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyUserCardViewModel extends C3xn implements ISpeakerIndicatorListener {
    public static final String TAG = LoggingUtil.tag(PartyUserCardViewModel.class);
    public boolean asyncCtaActionInProgress;

    @NotNull
    public final Context context;

    @NotNull
    public List<? extends PartyAction> ctaActions;

    @Nullable
    public SocialGroupLaunchResponse groupLaunchResponse;
    public int homeRosterCount;
    public boolean hoverOverHomeTravelButton;
    public boolean isHoverOverlayShowing;
    public boolean isLeader;
    public boolean isLeaderCard;
    public boolean isQds2Enabled;

    @Nullable
    public List<? extends PartyAction> microphoneActions;

    @NotNull
    public PartyMicrophoneState microphoneChannel;

    @Nullable
    public List<? extends PartyAction> overflowActions;

    @NotNull
    public final PartiesTabletPanelApp panelApp;

    @Nullable
    public SocialUser partyUser;

    @Nullable
    public PartyUserCardAdapterItem partyUserCardAdapterItem;
    public boolean shouldShowSpeakingIndicator;
    public boolean showDelaySpinner;
    public int subtitleTextColor;

    @Nullable
    public PartyUserCardViewHolder viewHolder;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[SocialUser.UserRowType.values().length];
            try {
                iArr[SocialUser.UserRowType.PARTY_CONTROLS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SocialUser.UserRowType.INVITED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SocialUser.UserRowType.PARTY_MEMBER.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[SocialUser.UserRowType.BLOCKED_USER.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[SocialUser.UserRowType.BLOCKED_INVITED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    private final List<PartyAction> createOverflowActions(PartyUserCardAdapterItem partyUserAdapterItem) {
        Stream of;
        AddFriend addFriend = new AddFriend(partyUserAdapterItem.user, this.context, this.panelApp);
        SocialUser socialUser = partyUserAdapterItem.user;
        Context context = this.context;
        PartiesTabletPanelApp partiesTabletPanelApp = this.panelApp;
        SendFollowRequest sendFollowRequest = new SendFollowRequest(socialUser, context, partiesTabletPanelApp);
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.PARTIES_PANEL_USER_CARD_BLOCK;
        SurfaceType surfaceType = SurfaceType.PARTY_MEMBER_LIST;
        of = Stream.of((Object[]) new PartyAction[]{addFriend, sendFollowRequest, new Block(socialUser, partiesTabletPanelApp, clickEventButtonId, surfaceType), new Report(partyUserAdapterItem, partiesTabletPanelApp), new KickFromParty(context, partyUserAdapterItem, partiesTabletPanelApp, ClickEventButtonId.PARTIES_PANEL_USER_CARD_KICK, surfaceType)});
        List A0v = AnonymousClass001.A0v(of);
        PartiesTabletPanelApp partiesTabletPanelApp2 = this.panelApp;
        if (!partiesTabletPanelApp2.mIsQdsEnabled || partiesTabletPanelApp2.getDeviceConfig(DeviceConfigSocialPlatformMC.PARTY_1TO1_INVITEE_CHAT_ENTRY_POINT)) {
            A0v.add(2, new ViewProfile(partyUserAdapterItem.user, this.panelApp));
        }
        Object A0g = C1Gd.A0g(A0v.stream().filter(new Predicate() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewModel$createOverflowActions$1
            @Override // java.util.function.Predicate
            public /* bridge */ /* synthetic */ boolean test(Object obj) {
                PartyAction partyAction = (PartyAction) obj;
                C2PO.A0K(partyAction, 0);
                return partyAction.isRelevant();
            }

            public final boolean test(@NotNull PartyAction partyAction) {
                C2PO.A0K(partyAction, 0);
                return partyAction.isRelevant();
            }
        }));
        C2PO.A0E(A0g);
        return (List) A0g;
    }

    @Bindable
    @Nullable
    public final String getGroupLaunchStatusText() {
        return null;
    }

    @Bindable
    public final boolean getShouldShowGroupLaunch() {
        return false;
    }

    @Bindable
    public final boolean getShouldShowSubtitleSeparator() {
        return false;
    }

    @Bindable
    public final boolean isReady() {
        return false;
    }

    public final void setMicState(@NotNull PartyMicrophoneState state) {
        C2PO.A0K(state, 0);
        this.microphoneChannel = state;
        notifyPropertyChanged(BR.shouldShowAudioConnected);
        notifyPropertyChanged(BR.shouldShowAudioMuted);
    }

    public final void setPartyUserAdapterItem(@NotNull PartyUserCardAdapterItem partyUserAdapterItem) {
        C2PO.A0K(partyUserAdapterItem, 0);
        this.microphoneChannel = PartyMicrophoneState.UNKNOWN;
        this.partyUserCardAdapterItem = partyUserAdapterItem;
        this.partyUser = partyUserAdapterItem.user;
        this.groupLaunchResponse = partyUserAdapterItem.getGroupLaunchResponse();
        this.isLeader = partyUserAdapterItem.isLeader();
        this.ctaActions = createCtaActions(partyUserAdapterItem);
        this.overflowActions = createOverflowActions(partyUserAdapterItem);
        this.microphoneActions = createVoiceActions(partyUserAdapterItem);
        if ((partyUserAdapterItem instanceof PartyLeaderCardAdapterItem) && this.isLeader) {
            this.homeRosterCount = ((PartyLeaderCardAdapterItem) partyUserAdapterItem).rosterCount;
            setLeaderCard(true);
        } else {
            setLeaderCard(false);
        }
        updateSubtitleTextColor();
        updateCtaAction();
        notifyPropertyChanged(BR.username);
        notifyPropertyChanged(BR.homeTitle);
        notifyPropertyChanged(BR.homeSubText);
        notifyPropertyChanged(BR.isLeader);
        notifyPropertyChanged(BR.subtitleText);
        notifyPropertyChanged(BR.isOnline);
        notifyPropertyChanged(BR.shouldShowAudioConnected);
        notifyPropertyChanged(BR.shouldShowAudioMuted);
        notifyPropertyChanged(BR.shouldShowOverflowMenu);
    }

    private final List<PartyAction> createCtaActions(PartyUserCardAdapterItem partyUserAdapterItem) {
        Stream of;
        Stream of2;
        switch (partyUserAdapterItem.user.mUserType.ordinal()) {
            case 3:
                SocialParty socialParty = partyUserAdapterItem.party;
                SocialUser socialUser = this.partyUser;
                if (socialParty != null && socialUser != null && socialParty.getIsUserInvitedByLocalUserToParty(C1Gd.A0q(this.panelApp), socialUser)) {
                    of2 = Stream.of(new CancelPartyInvite(partyUserAdapterItem, this.panelApp, ClickEventButtonId.PARTIES_PANEL_USER_CARD_CANCEL_INVITE, SurfaceType.PARTY_MEMBER_LIST));
                    Object A0g = C1Gd.A0g(of2);
                    C2PO.A0E(A0g);
                    List list = (List) A0g;
                    OpenDirectChat openDirectChat = new OpenDirectChat(partyUserAdapterItem, this.panelApp);
                    list.add(openDirectChat);
                    if (this.panelApp.mIsQdsEnabled) {
                        if (!openDirectChat.isRelevant()) {
                            list.add(new ViewProfile(socialUser, this.panelApp));
                        }
                        list.add(new OverflowMenu(socialUser, this.panelApp));
                    }
                    Object A0g2 = C1Gd.A0g(list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewModel$createCtaActions$1
                        @Override // java.util.function.Predicate
                        public /* bridge */ /* synthetic */ boolean test(Object obj) {
                            PartyAction partyAction = (PartyAction) obj;
                            C2PO.A0K(partyAction, 0);
                            return partyAction.isRelevant();
                        }

                        public final boolean test(@NotNull PartyAction partyAction) {
                            C2PO.A0K(partyAction, 0);
                            return partyAction.isRelevant();
                        }
                    }));
                    C2PO.A0E(A0g2);
                    return (List) A0g2;
                }
                break;
            case 5:
                SocialUser socialUser2 = this.partyUser;
                if (socialUser2 != null) {
                    of = Stream.of(new TravelTo(socialUser2, this.panelApp));
                    Object A0g3 = C1Gd.A0g(of);
                    C2PO.A0E(A0g3);
                    List list2 = (List) A0g3;
                    OpenDirectChat openDirectChat2 = new OpenDirectChat(partyUserAdapterItem, this.panelApp);
                    list2.add(openDirectChat2);
                    if (this.panelApp.mIsQdsEnabled) {
                        if (!openDirectChat2.isRelevant()) {
                            list2.add(new ViewProfile(socialUser2, this.panelApp));
                        }
                        list2.add(new OverflowMenu(socialUser2, this.panelApp));
                    }
                    Object A0g4 = C1Gd.A0g(list2.stream().filter(new Predicate() { // from class: com.oculus.panelapp.parties.views.PartyUserCardViewModel$createCtaActions$2$1
                        @Override // java.util.function.Predicate
                        public /* bridge */ /* synthetic */ boolean test(Object obj) {
                            PartyAction partyAction = (PartyAction) obj;
                            C2PO.A0K(partyAction, 0);
                            return partyAction.isRelevant();
                        }

                        public final boolean test(@NotNull PartyAction partyAction) {
                            C2PO.A0K(partyAction, 0);
                            return partyAction.isRelevant();
                        }
                    }));
                    C2PO.A0E(A0g4);
                    return (List) A0g4;
                }
                break;
            case 6:
                ImmutableList A06 = ImmutableList.A06(new ManageVoice(partyUserAdapterItem));
                C2PO.A0E(A06);
                return A06;
        }
        ImmutableList of3 = ImmutableList.of();
        C2PO.A0E(of3);
        return of3;
    }

    private final List<PartyAction> createVoiceActions(PartyUserCardAdapterItem partyUserAdapterItem) {
        if (partyUserAdapterItem.user.mUserType == SocialUser.UserRowType.PARTY_CONTROLS) {
            return (!this.panelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_PARTIES_MAGIC_MIC) || this.panelApp.isInOverlayMode()) ? ImmutableList.A08(new SwitchAudio(partyUserAdapterItem, PartyMicrophoneState.PARTY), new SwitchAudio(partyUserAdapterItem, PartyMicrophoneState.APP), new SwitchAudio(partyUserAdapterItem, PartyMicrophoneState.MUTE)) : ImmutableList.A07(new SwitchAudio(partyUserAdapterItem, PartyMicrophoneState.PARTY), new SwitchAudio(partyUserAdapterItem, PartyMicrophoneState.MUTE));
        }
        return null;
    }

    @Bindable
    @Nullable
    public final Drawable getCenterCtaIcon() {
        if (this.ctaActions.size() == 3) {
            return this.ctaActions.get(1).getType().getActionIcon(this.context);
        }
        return null;
    }

    @NotNull
    public final List<PartyAction> getCtaActions() {
        return this.ctaActions;
    }

    @Bindable
    @Nullable
    public final Drawable getCtaIcon() {
        if (this.ctaActions.size() == 1) {
            return ((PartyAction) AnonymousClass002.A04(this.ctaActions)).getType().getActionIcon(this.context);
        }
        return null;
    }

    @ColorInt
    @Bindable
    public final int getGroupLaunchStatusColor() {
        return this.context.getColor(R.color.octypography_secondary_color);
    }

    @Bindable
    @NotNull
    public final String getHomeSubText() {
        String quantityString;
        int i = this.homeRosterCount;
        if (i > 1 || (i == 1 && !isViewer())) {
            Resources resources = this.context.getResources();
            int i2 = this.homeRosterCount;
            quantityString = resources.getQuantityString(R.plurals.parties_tablet_party_leader_sub_text_roster_count, i2, AnonymousClass001.A1a(i2));
        } else {
            quantityString = this.context.getResources().getString(R.string.parties_tablet_party_leader_sub_text_empty_home);
        }
        C2PO.A0E(quantityString);
        return quantityString;
    }

    @Bindable
    @NotNull
    public final String getHomeTitle() {
        SocialUser socialUser = this.partyUser;
        if (socialUser == null) {
            return "";
        }
        boolean isViewer = isViewer();
        Context context = this.context;
        String string = isViewer ? context.getResources().getString(R.string.parties_tablet_party_leader_self_home_title) : C1Gc.A0q(context.getResources(), socialUser.getAlias(), R.string.parties_tablet_party_leader_home_title);
        C2PO.A0E(string);
        return string;
    }

    @Bindable
    public final boolean getHoverOverHomeTravelButton() {
        return this.hoverOverHomeTravelButton;
    }

    @Bindable
    public final boolean getIsHoverOverlayShowing() {
        return this.isHoverOverlayShowing && C1Gf.A0i(this.ctaActions);
    }

    @Bindable
    public final boolean getIsLeader() {
        return this.isLeader;
    }

    @Bindable
    public final boolean getIsLeaderCard() {
        return this.isLeaderCard;
    }

    @Bindable
    public final boolean getIsOnline() {
        SocialUser socialUser = this.partyUser;
        return socialUser != null && C1Gd.A1X(socialUser, this.context);
    }

    @Bindable
    @Nullable
    public final Drawable getLeftCtaIcon() {
        if ((this.panelApp.mIsQdsEnabled || this.ctaActions.size() != 2) && !(this.panelApp.mIsQdsEnabled && C1Gf.A0i(this.ctaActions))) {
            return null;
        }
        return ((PartyAction) AnonymousClass002.A04(this.ctaActions)).getType().getActionIcon(this.context);
    }

    @Nullable
    public final List<PartyAction> getMicrophoneActions() {
        return this.microphoneActions;
    }

    @NotNull
    public final PartyMicrophoneState getMicrophoneChannel() {
        return this.microphoneChannel;
    }

    @Nullable
    public final List<PartyAction> getOverflowActions() {
        return this.overflowActions;
    }

    @Bindable
    @Nullable
    public final Drawable getRightCtaIcon() {
        int size = this.ctaActions.size();
        int i = 2;
        List<? extends PartyAction> list = this.ctaActions;
        if (size == 2) {
            i = 1;
        } else {
            if (list.size() != 3) {
                return null;
            }
            list = this.ctaActions;
        }
        return list.get(i).getType().getActionIcon(this.context);
    }

    @Bindable
    public final boolean getShouldShowAudioConnected() {
        return this.partyUser != null && this.microphoneChannel == PartyMicrophoneState.PARTY;
    }

    @Bindable
    public final boolean getShouldShowAudioMuted() {
        if (this.partyUser == null) {
            return false;
        }
        PartyMicrophoneState partyMicrophoneState = this.microphoneChannel;
        return partyMicrophoneState == PartyMicrophoneState.APP || partyMicrophoneState == PartyMicrophoneState.MUTE;
    }

    @Bindable
    public final boolean getShouldShowCenterCta() {
        return this.isHoverOverlayShowing && !this.asyncCtaActionInProgress && this.ctaActions.size() == 3;
    }

    @Bindable
    public final boolean getShouldShowCta() {
        return !this.panelApp.mIsQdsEnabled && this.isHoverOverlayShowing && !this.asyncCtaActionInProgress && this.ctaActions.size() == 1;
    }

    @Bindable
    public final boolean getShouldShowCtaSpinner() {
        return this.isHoverOverlayShowing && this.asyncCtaActionInProgress;
    }

    @Bindable
    public final boolean getShouldShowLeftCta() {
        boolean z = this.panelApp.mIsQdsEnabled;
        boolean z2 = this.isHoverOverlayShowing;
        if (z) {
            if (!z2 || this.asyncCtaActionInProgress || !C1Gf.A0i(this.ctaActions)) {
                return false;
            }
        } else if (!z2 || this.asyncCtaActionInProgress || this.ctaActions.size() != 2) {
            return false;
        }
        return true;
    }

    @Bindable
    public final boolean getShouldShowOverflowMenu() {
        List<? extends PartyAction> list = this.overflowActions;
        return list != null && C1Gf.A0i(list);
    }

    @Bindable
    public final boolean getShouldShowRightCta() {
        return this.isHoverOverlayShowing && !this.asyncCtaActionInProgress && this.ctaActions.size() > 1;
    }

    @Bindable
    public final boolean getShouldShowSpeakingIndicator() {
        return this.shouldShowSpeakingIndicator;
    }

    @Bindable
    public final boolean getShowDelaySpinner() {
        return this.showDelaySpinner;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0015  */
    @androidx.databinding.Bindable
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String getSubtitleText() {
        /*
            r2 = this;
            com.oculus.horizoncontent.social.SocialUser r1 = r2.partyUser
            if (r1 == 0) goto L4b
            com.oculus.horizoncontent.social.SocialUser$UserRowType r0 = r1.mUserType
            int r0 = r0.ordinal()
            switch(r0) {
                case 0: goto L2c;
                case 1: goto L18;
                case 2: goto Ld;
                case 3: goto L22;
                case 4: goto Ld;
                case 5: goto L36;
                case 6: goto L36;
                default: goto Ld;
            }
        Ld:
            android.content.Context r0 = r2.context
            boolean r0 = kotlin.C1Gd.A1X(r1, r0)
            if (r0 == 0) goto L48
            java.lang.String r0 = r1.mPresenceString
            return r0
        L18:
            android.content.Context r0 = r2.context
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131756163(0x7f100483, float:1.9143226E38)
            goto L43
        L22:
            android.content.Context r0 = r2.context
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131756176(0x7f100490, float:1.9143252E38)
            goto L43
        L2c:
            android.content.Context r0 = r2.context
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131756162(0x7f100482, float:1.9143224E38)
            goto L43
        L36:
            boolean r0 = r2.isLeader
            if (r0 == 0) goto Ld
            android.content.Context r0 = r2.context
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131756172(0x7f10048c, float:1.9143244E38)
        L43:
            java.lang.String r0 = r1.getString(r0)
            return r0
        L48:
            java.lang.String r0 = r1.mLastActive
            return r0
        L4b:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.views.PartyUserCardViewModel.getSubtitleText():java.lang.String");
    }

    @ColorInt
    @Bindable
    public final int getSubtitleTextColor() {
        return this.subtitleTextColor;
    }

    @Nullable
    public final SocialUser.UserRowType getUserType() {
        SocialUser socialUser = this.partyUser;
        if (socialUser != null) {
            return socialUser.mUserType;
        }
        return null;
    }

    @Bindable
    @NotNull
    public final String getUsername() {
        SocialUser socialUser = this.partyUser;
        if (socialUser == null) {
            return "";
        }
        if (C2PO.A0Y(C1Gd.A0q(this.panelApp), socialUser.getDisplayProfileID())) {
            return C2PO.A05(this.context.getResources(), R.string.parties_tablet_party_user_card_viewer_label);
        }
        String alias = socialUser.getAlias();
        return alias != null ? alias : "";
    }

    @Nullable
    public final PartyUserCardViewHolder getViewHolder() {
        return this.viewHolder;
    }

    /* renamed from: isHoverOverlayShowing, reason: from getter */
    public final boolean getIsHoverOverlayShowing() {
        return this.isHoverOverlayShowing;
    }

    public final boolean isLeader() {
        return this.isLeader;
    }

    public final boolean isLeaderCard() {
        return this.isLeaderCard;
    }

    /* renamed from: isQds2Enabled, reason: from getter */
    public final boolean getIsQds2Enabled() {
        return this.isQds2Enabled;
    }

    public final boolean isViewer() {
        String A0q = C1Gd.A0q(this.panelApp);
        SocialUser socialUser = this.partyUser;
        return C2PO.A0Y(A0q, socialUser != null ? socialUser.getDisplayProfileID() : null);
    }

    public final void setHoverOverHomeTravelButton(boolean z) {
        this.hoverOverHomeTravelButton = z;
        notifyPropertyChanged(BR.hoverOverHomeTravelButton);
    }

    public final void setHoverOverlayShowing(boolean z) {
        this.isHoverOverlayShowing = z;
        notifyPropertyChanged(BR.isHoverOverlayShowing);
        notifyPropertyChanged(BR.shouldShowCta);
        notifyPropertyChanged(BR.shouldShowCenterCta);
        notifyPropertyChanged(BR.shouldShowLeftCta);
        notifyPropertyChanged(BR.shouldShowRightCta);
        notifyPropertyChanged(BR.shouldShowCtaSpinner);
    }

    public final void setIsAsyncCtaActionInProgress(boolean isActionInProgress) {
        this.asyncCtaActionInProgress = isActionInProgress;
        notifyPropertyChanged(BR.shouldShowCta);
        notifyPropertyChanged(BR.shouldShowCenterCta);
        notifyPropertyChanged(BR.shouldShowLeftCta);
        notifyPropertyChanged(BR.shouldShowRightCta);
        notifyPropertyChanged(BR.shouldShowCtaSpinner);
    }

    public final void setLeader(boolean z) {
        this.isLeader = z;
    }

    public final void setLeaderCard(boolean z) {
        this.isLeaderCard = z;
        notifyPropertyChanged(BR.isLeaderCard);
    }

    public final void setQds2Enabled(boolean z) {
        this.isQds2Enabled = z;
    }

    public final void setShowDelaySpinner(boolean z) {
        this.showDelaySpinner = z;
        notifyPropertyChanged(BR.showDelaySpinner);
    }

    public final void setViewHolder(@Nullable PartyUserCardViewHolder partyUserCardViewHolder) {
        this.viewHolder = partyUserCardViewHolder;
    }

    public final void subscribeToSpeakingUpdates() {
        PartiesViewModel partiesViewModel = this.panelApp.mPartiesViewModel;
        SocialUser socialUser = this.partyUser;
        if (partiesViewModel == null || socialUser == null) {
            return;
        }
        SocialUser.UserRowType userRowType = socialUser.mUserType;
        C2PO.A0E(userRowType);
        if (userRowType == SocialUser.UserRowType.PARTY_MEMBER || userRowType == SocialUser.UserRowType.PARTY_CONTROLS) {
            partiesViewModel.startSpeakingIndicatorSubscriptionForUserID(this, socialUser.getDisplayProfileID());
        }
    }

    public final void unsubscribeFromSpeakingUpdates() {
        PartiesViewModel partiesViewModel = this.panelApp.mPartiesViewModel;
        SocialUser socialUser = this.partyUser;
        if (partiesViewModel == null || socialUser == null) {
            return;
        }
        partiesViewModel.stopSpeakingIndicatorSubscriptionForUserID(this, socialUser.getDisplayProfileID());
    }

    public final void updateCtaAction() {
        notifyPropertyChanged(BR.ctaIcon);
        notifyPropertyChanged(BR.centerCtaIcon);
        notifyPropertyChanged(BR.leftCtaIcon);
        notifyPropertyChanged(BR.rightCtaIcon);
    }

    @Override // com.oculus.panelapp.parties.views.ISpeakerIndicatorListener
    public void updateIsSpeaking(boolean isSpeaking) {
        PartyUserCardViewHolder partyUserCardViewHolder;
        this.shouldShowSpeakingIndicator = isSpeaking;
        if (this.isQds2Enabled && (partyUserCardViewHolder = this.viewHolder) != null) {
            partyUserCardViewHolder.showSpeakerOrHideSpeaker(isSpeaking);
        }
        notifyPropertyChanged(BR.shouldShowSpeakingIndicator);
    }

    public final void updateOverflowActions() {
        PartyUserCardAdapterItem partyUserCardAdapterItem = this.partyUserCardAdapterItem;
        if (partyUserCardAdapterItem != null) {
            this.overflowActions = createOverflowActions(partyUserCardAdapterItem);
        }
        notifyPropertyChanged(BR.shouldShowOverflowMenu);
    }

    public PartyUserCardViewModel(@NotNull Context context, @NotNull PartiesTabletPanelApp partiesTabletPanelApp) {
        C2PO.A0O(context, partiesTabletPanelApp);
        this.context = context;
        this.panelApp = partiesTabletPanelApp;
        this.microphoneChannel = PartyMicrophoneState.UNKNOWN;
        ImmutableList of = ImmutableList.of();
        C2PO.A0E(of);
        this.ctaActions = of;
    }

    private final void updateSubtitleTextColor() {
        Resources.Theme theme;
        int i;
        TypedValue A0G = C1Ge.A0G();
        SocialUser socialUser = this.partyUser;
        if (socialUser == null || !C1Gd.A1X(socialUser, this.context) || this.isLeader) {
            theme = this.context.getTheme();
            i = R.attr.ocSecondaryText;
        } else {
            theme = this.context.getTheme();
            i = R.attr.ocPositive;
        }
        theme.resolveAttribute(i, A0G, true);
        this.subtitleTextColor = A0G.data;
        notifyPropertyChanged(BR.subtitleTextColor);
    }
}
