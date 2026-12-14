package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.os.Handler;
import android.os.RemoteException;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewTreeObserver;
import android.widget.SeekBar;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.facebook.acra.NativeCrashDumpReporterUtil;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationViewType;
import com.oculus.common.socialtablet.util.EducationTooltip;
import com.oculus.common.socialtablet.util.EducationTooltipUtil;
import com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceQueryImpl;
import com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialPartyType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.databinding.PartiesPreRingViewBinding;
import com.oculus.panelapp.parties.databinding.PartiesTabletMainBinding;
import com.oculus.panelapp.parties.databinding.PartiesTabletPartyHeaderBinding;
import com.oculus.panelapp.parties.utils.PartyTBYBNotifHelper;
import com.oculus.panelapp.parties.utils.PartyUtils;
import com.oculus.panelapp.parties.views.PartiesView;
import com.oculus.panelapp.parties.views.actions.OCInviteToParty;
import com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import com.oculus.presence.sdk.capabilities.audiocall.MicStateListenerBase;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.provider.OculusContent;
import com.oculus.socialdialogs.SocialPartyDialogs;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;
import kotlin.C2Sy;
import kotlin.C2TX;
import kotlin.C3xa;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartiesView extends PartiesBaseView implements PartiesViewListener {
    public static final String TAG = LoggingUtil.tag(PartiesView.class);

    @Nullable
    public IAudioCallCapability mAudioCall;
    public PartiesTabletMainBinding mBinding;

    @Nullable
    public EducationTooltip mEditAvatarEducationTooltip;

    @Nullable
    public OCTooltip mEditAvatarTooltip;
    public final IClientEventListener mGroupListener;
    public final IMicStateListener mMicStateListener;
    public PartyAdapter mPartyAdapter;

    @Nullable
    public EducationTooltip mPartyPrivacySettingTooltip;
    public PartyTBYBNotifHelper mPartyTBYBNotifHelper;
    public PartyTravelFooterView mPartyTravelFooterView;
    public boolean mShouldShiftLeft;

    /* renamed from: com.oculus.panelapp.parties.views.PartiesView$4, reason: invalid class name */
    public class AnonymousClass4 implements C05Q<C28d<FetchPartyLeaderHomeInstanceResponse>> {
        public AnonymousClass4() {
        }

        /* renamed from: lambda$onFailure$1$com-oculus-panelapp-parties-views-PartiesView$4, reason: not valid java name */
        public /* synthetic */ void m627x6b6fb490() {
            PartiesView.this.updatePartyList();
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-parties-views-PartiesView$4, reason: not valid java name */
        public /* synthetic */ void m628x9580b8c8() {
            PartiesView.this.updatePartyList();
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            MessengerVrLogger logger;
            C0P1.A04(PartiesView.TAG, "Error fetching party leader's home instance", th);
            PartiesTabletPanelApp partiesTabletPanelApp = ((PartiesBaseView) PartiesView.this).mPanelApp;
            if (partiesTabletPanelApp != null && (logger = partiesTabletPanelApp.getLogger()) != null) {
                logger.logImpressionFailure(SurfaceType.PARTIES_LEADER_CARD, C1Gf.A0Q("failed to fetch graphql data: ", th), PartiesView.this.mExtraLoggingParams);
            }
            ((PartiesBaseView) PartiesView.this).mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartiesView$4$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PartiesView.AnonymousClass4.this.m627x6b6fb490();
                }
            });
            PartiesView.this.mPartiesViewModel.setIsPartyLoading(false);
        }

        @Override // kotlin.C05Q
        public void onSuccess(C28d<FetchPartyLeaderHomeInstanceResponse> c28d) {
            boolean isPartyLeaderHomeAvailable = PartiesView.this.isPartyLeaderHomeAvailable(c28d);
            if (isPartyLeaderHomeAvailable) {
                PartiesView partiesView = PartiesView.this;
                partiesView.mLatestHomeInstanceResponse = (FetchPartyLeaderHomeInstanceResponse) ((C28t) c28d).A00;
                MessengerVrLogger logger = ((PartiesBaseView) partiesView).mPanelApp.getLogger();
                if (logger != null) {
                    logger.logImpression(SurfaceType.PARTIES_LEADER_CARD);
                }
            }
            PartiesView partiesView2 = PartiesView.this;
            partiesView2.mPartyTravelFooterView.isPartyLeaderHomeAvailable = isPartyLeaderHomeAvailable;
            ((PartiesBaseView) partiesView2).mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartiesView$4$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    PartiesView.AnonymousClass4.this.m628x9580b8c8();
                }
            });
            PartiesView.this.mPartiesViewModel.setIsPartyLoading(false);
        }
    }

    /* renamed from: com.oculus.panelapp.parties.views.PartiesView$5, reason: invalid class name */
    public class AnonymousClass5 extends MicStateListenerBase {
        public AnonymousClass5() {
        }

        @Override // com.oculus.presence.sdk.capabilities.audiocall.MicStateListenerBase, com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
        public void onVolumeChanged(float f) {
            PartiesView.this.setVolumeOnUiThread(f);
        }
    }

    /* renamed from: com.oculus.panelapp.parties.views.PartiesView$6, reason: invalid class name */
    public class AnonymousClass6 extends PresenceClient.BaseLocalClientEventListener {
        public AnonymousClass6() {
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupCreated(IGroup iGroup) {
            if (iGroup != null) {
                try {
                    if (iGroup.supportsCapability(1)) {
                        PartiesView.this.mAudioCall = (IAudioCallCapability) iGroup.getCapability(1);
                        PartiesView partiesView = PartiesView.this;
                        partiesView.mAudioCall.addMicStateListener(partiesView.mMicStateListener);
                        return;
                    }
                } catch (RemoteException e) {
                    C0P1.A04(PartiesView.TAG, "error accessing system call", e);
                    return;
                }
            }
            C0P1.A01(PartiesView.TAG, "system call group doesn't support audio call. cannot register mic state listener.");
        }

        @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
        public void onGroupDestroyed(IGroup iGroup) {
            PartiesView partiesView = PartiesView.this;
            IAudioCallCapability iAudioCallCapability = partiesView.mAudioCall;
            if (iAudioCallCapability != null) {
                try {
                    iAudioCallCapability.removeMicStateListener(partiesView.mMicStateListener);
                    PartiesView.this.mAudioCall = null;
                } catch (RemoteException e) {
                    C0P1.A04(PartiesView.TAG, "error accessing system call", e);
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateVolume(SeekBar seekBar, int i, boolean z) {
        float f = i / 100.0f;
        this.mPartiesViewModel.setPartyVolume(f);
        changeVolumeViaCallApi(f);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    /* renamed from: com.oculus.panelapp.parties.views.PartiesView$7, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass7 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$parties$views$PartiesViewType;

        static {
            int[] iArr = new int[PartiesViewType.values().length];
            $SwitchMap$com$oculus$panelapp$parties$views$PartiesViewType = iArr;
            try {
                iArr[PartiesViewType.PARTIES.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PartiesViewType.SUGGESTED_DESTINATIONS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private void changeVolumeViaCallApi(float f) {
        IAudioCallCapability iAudioCallCapability = this.mAudioCall;
        if (iAudioCallCapability != null) {
            try {
                iAudioCallCapability.setVolume(f);
            } catch (RemoteException e) {
                C0P1.A04(TAG, "error setting volume", e);
            }
        }
    }

    private IClientEventListener createGroupListener() {
        return new AnonymousClass6();
    }

    private IMicStateListener createMicStateListener() {
        return new AnonymousClass5();
    }

    private void initPartyVolume() {
        this.mBinding.partyHeader.partyVolumeSlider.setProgress(this.mPartiesViewModel.getPartyVolume());
        this.mBinding.partyHeader.partyVolumeSlider.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.panelapp.parties.views.PartiesView.3
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(SeekBar seekBar) {
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(SeekBar seekBar, int i, boolean z) {
                PartiesView.this.updateVolume(seekBar, i, z);
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(SeekBar seekBar) {
                PartiesView partiesView = PartiesView.this;
                ((PartiesBaseView) partiesView).mPanelApp.getLogger().logButtonClick(ClickEventButtonId.PARTIES_PANEL_ADJUST_AUDIO_PLAYBACK_VOLUME, SurfaceType.PARTIES_HEADER, partiesView.mExtraLoggingParams);
            }
        });
    }

    private void initializeDebugButton() {
        OCButton oCButton = this.mBinding.partyHeader.debugButton;
        oCButton.mEventHandler = ((PartiesBaseView) this).mPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartiesView.this.m617x204b1892(view);
            }
        };
    }

    private void initializeEditAvatarButton() {
        OCButton oCButton = this.mBinding.partyHeader.editAvatarButton;
        PartiesTabletPanelApp partiesTabletPanelApp = ((PartiesBaseView) this).mPanelApp;
        oCButton.mEventHandler = partiesTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartiesView.this.m618x6455fff5(view);
            }
        };
        OCTooltip oCTooltip = this.mEditAvatarTooltip;
        if (oCTooltip == null) {
            oCTooltip = new OCTooltip(partiesTabletPanelApp.mLayoutContext);
            this.mEditAvatarTooltip = oCTooltip;
        }
        oCTooltip.setDismissButtonVisibility(false);
        this.mEditAvatarTooltip.configureTooltip(getContext().getString(R.string.parties_tablet_edit_avatar_tooltip), OCTooltip.OCTooltipPosition.BOTTOM, this.mBinding.partyHeader.editAvatarButton, ((PartiesBaseView) this).mPanelApp, null);
        this.mBinding.partyHeader.editAvatarButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda6
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return PartiesView.this.m619xd9d02636(view, motionEvent);
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: logEditAvatarEducationTooltipImpression, reason: merged with bridge method [inline-methods] */
    public void m626x2e753a10() {
        MessengerVrLogger logger;
        PartiesTabletPanelApp partiesTabletPanelApp = ((PartiesBaseView) this).mPanelApp;
        if (partiesTabletPanelApp == null || (logger = partiesTabletPanelApp.getLogger()) == null) {
            return;
        }
        logger.logImpression(SurfaceType.PARTIES_EDIT_AVATAR_EDUCATION_TOOLTIP);
    }

    private void markLeaveParty() {
        ((PartiesBaseView) this).mPanelApp.getQplClient().markerEndAndStartWithTimeout(911219900, NativeCrashDumpReporterUtil.MAX_TIME_DIFF_BETWEEN_COREDUMP_AND_MINIDUMP_MS);
        ((PartiesBaseView) this).mPanelApp.getQplClient().markerPoint(911219900, "parties_panel_leave_party");
    }

    private void maybeSetupEditAvatarEducationTooltip() {
        if (this.mPartiesViewModel.mIsEditAvatarButtonGKEnabled) {
            final OCButton oCButton = this.mBinding.partyHeader.editAvatarButton;
            if (setupEditAvatarEducationTooltipImpl(oCButton)) {
                return;
            }
            oCButton.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.parties.views.PartiesView.2
                @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
                public void onGlobalLayout() {
                    if (PartiesView.this.setupEditAvatarEducationTooltipImpl(oCButton)) {
                        oCButton.getViewTreeObserver().removeOnGlobalLayoutListener(this);
                    }
                }
            });
        }
    }

    private void maybeSetupPrivacyTooltip() {
        if (((PartiesBaseView) this).mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.PARTY_DEFAULT_PRIVACY_TO_CLOSED)) {
            final OCButton oCButton = this.mBinding.partyHeader.privacySettingsButton;
            if (setupPrivacyTooltip(oCButton)) {
                return;
            }
            oCButton.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.parties.views.PartiesView.1
                @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
                public void onGlobalLayout() {
                    if (PartiesView.this.setupPrivacyTooltip(oCButton)) {
                        oCButton.getViewTreeObserver().removeOnGlobalLayoutListener(this);
                    }
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onHomeConnected() {
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.setIsEditAvatarButtonGKEnabled(((PartiesBaseView) this).mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_PARTIES_SHOW_EDIT_AVATAR_SHORTCUT_IN_PARTICIPANT_LIST));
            maybeSetupEditAvatarEducationTooltip();
        }
    }

    private void onShowPartiesView() {
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.setShouldShowSuggestedDestinations(false);
        }
    }

    private void onShowSuggestedDestinationsView() {
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.setShouldShowSuggestedDestinations(true);
            SocialParty socialParty = this.mPartiesViewModel.mParty;
            if (socialParty != null) {
                this.mBinding.partiesSuggestedDestinationsView.loadSuggestedDestinations(socialParty.mID, socialParty.getSize());
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setVolumeOnUiThread(final float f) {
        this.mBinding.partyHeader.partyVolumeSlider.post(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda11
            @Override // java.lang.Runnable
            public final void run() {
                PartiesView.this.m625xe3ee140c(f);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean setupEditAvatarEducationTooltipImpl(View view) {
        if (this.mEditAvatarEducationTooltip == null) {
            if (view.getVisibility() != 0 || isPartyPrivacyEducationTooltipShowing()) {
                return false;
            }
            Context context = getContext();
            EducationTooltip.EducationTooltipBuilder educationTooltipBuilder = new EducationTooltip.EducationTooltipBuilder(context, ((PartiesBaseView) this).mPanelApp, view);
            educationTooltipBuilder.mTooltipType = EducationTooltipUtil.EducationTooltipType.PARTY_EDIT_AVATAR;
            educationTooltipBuilder.mTooltipPosition = OCTooltip.OCTooltipPosition.BOTTOM;
            educationTooltipBuilder.mDismissButtonVisibility = true;
            educationTooltipBuilder.mTextViewCustomWidth = 270;
            getContext();
            educationTooltipBuilder.mTooltipText = context.getString(R.string.parties_tablet_edit_avatar_education_tooltip);
            educationTooltipBuilder.mLoggingHandler = new EducationTooltip.EducationTooltipLoggingHandler() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda7
                @Override // com.oculus.common.socialtablet.util.EducationTooltip.EducationTooltipLoggingHandler
                public final void onLogImpression() {
                    PartiesView.this.m626x2e753a10();
                }
            };
            EducationTooltip educationTooltip = new EducationTooltip(educationTooltipBuilder);
            this.mEditAvatarEducationTooltip = educationTooltip;
            educationTooltip.m141x75261c60();
        }
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean setupPrivacyTooltip(View view) {
        if (this.mPartyPrivacySettingTooltip != null || view.getVisibility() != 0 || isEditAvatarEducationTooltipShowing()) {
            return false;
        }
        Context context = getContext();
        EducationTooltip.EducationTooltipBuilder educationTooltipBuilder = new EducationTooltip.EducationTooltipBuilder(context, ((PartiesBaseView) this).mPanelApp, view);
        educationTooltipBuilder.mTooltipType = EducationTooltipUtil.EducationTooltipType.PARTY_PRIVACY_SETTING;
        educationTooltipBuilder.mTooltipPosition = OCTooltip.OCTooltipPosition.BOTTOM;
        educationTooltipBuilder.mDismissButtonVisibility = true;
        educationTooltipBuilder.mTextViewCustomWidth = 260;
        getContext();
        educationTooltipBuilder.mTooltipText = context.getString(R.string.parties_tablet_privacy_setting_education_tooltip);
        EducationTooltip educationTooltip = new EducationTooltip(educationTooltipBuilder);
        this.mPartyPrivacySettingTooltip = educationTooltip;
        educationTooltip.m141x75261c60();
        return true;
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView, com.oculus.tablet.view.BaseView
    public void destroy() {
        MessengerVrQplClient qplClient;
        if (this.isLoading && (qplClient = ((PartiesBaseView) this).mPanelApp.getQplClient()) != null) {
            qplClient.markerEndCancel(911216930);
            ((PartiesBaseView) this).mPanelApp.getQplClient().markerPoint(911227169, "party_tablet_closed");
            ((PartiesBaseView) this).mPanelApp.getQplClient().markerEndCancel(911227169);
            this.isLoading = false;
        }
        PartiesTabletMainBinding partiesTabletMainBinding = this.mBinding;
        PartiesTabletPartyHeaderBinding partiesTabletPartyHeaderBinding = partiesTabletMainBinding.partyHeader;
        OCBackButton oCBackButton = partiesTabletPartyHeaderBinding.navigateBackButton;
        oCBackButton.mEventHandler = null;
        oCBackButton.mOnClickListener = null;
        OCButton oCButton = partiesTabletPartyHeaderBinding.endCallButton;
        oCButton.mEventHandler = null;
        oCButton.mOnClickListener = null;
        OCButton oCButton2 = partiesTabletPartyHeaderBinding.privacySettingsButton;
        oCButton2.mEventHandler = null;
        oCButton2.mOnClickListener = null;
        OCButton oCButton3 = partiesTabletPartyHeaderBinding.debugButton;
        oCButton3.mEventHandler = null;
        oCButton3.mOnClickListener = null;
        OCButton oCButton4 = partiesTabletPartyHeaderBinding.addToPartyButton;
        oCButton4.mEventHandler = null;
        oCButton4.mOnClickListener = null;
        OCButton oCButton5 = partiesTabletPartyHeaderBinding.editAvatarButton;
        oCButton5.mEventHandler = null;
        oCButton5.mOnClickListener = null;
        oCButton5.mOnHoverListener = null;
        partiesTabletMainBinding.partiesSuggestedDestinationsView.destroy();
        this.mBinding.partyHeader.partyVolumeSlider.setOnSeekBarChangeListener(null);
        this.mPartyAdapter.destroy();
        this.mPartyTravelFooterView.destroy();
        OCTooltip oCTooltip = this.mEditAvatarTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
            this.mEditAvatarTooltip = null;
        }
        EducationTooltip educationTooltip = this.mEditAvatarEducationTooltip;
        if (educationTooltip != null) {
            educationTooltip.destroy();
            this.mEditAvatarEducationTooltip = null;
        }
        super.destroy();
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView
    /* renamed from: fetchHomeInstance */
    public void m607x3b4d37c3() {
        C2CT<FetchPartyLeaderHomeInstanceResponse> build = new FetchPartyLeaderHomeInstanceQueryImpl.Builder().build();
        PartiesTabletPanelApp partiesTabletPanelApp = ((PartiesBaseView) this).mPanelApp;
        if (partiesTabletPanelApp != null) {
            partiesTabletPanelApp.getGraphQLExecutor().fetchOculusResponse("fetchPartyLeaderHomeInstance", build, new AnonymousClass4());
        }
    }

    @VisibleForTesting
    public boolean isEditAvatarEducationTooltipShowing() {
        EducationTooltip educationTooltip = this.mEditAvatarEducationTooltip;
        if (educationTooltip != null) {
            return educationTooltip.isShowing() || EducationTooltipUtil.shouldShowTooltip(EducationTooltipUtil.EducationTooltipType.PARTY_EDIT_AVATAR, getContext());
        }
        return false;
    }

    @VisibleForTesting
    public boolean isPartyPrivacyEducationTooltipShowing() {
        EducationTooltip educationTooltip = this.mPartyPrivacySettingTooltip;
        if (educationTooltip != null) {
            return educationTooltip.isShowing() || EducationTooltipUtil.shouldShowTooltip(EducationTooltipUtil.EducationTooltipType.PARTY_PRIVACY_SETTING, getContext());
        }
        return false;
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-parties-views-PartiesView, reason: not valid java name */
    public /* synthetic */ C2TX m616x478f963e() {
        onUpdatePartiesViewType(PartiesViewType.PARTIES);
        return null;
    }

    /* renamed from: lambda$initializeDebugButton$9$com-oculus-panelapp-parties-views-PartiesView, reason: not valid java name */
    public /* synthetic */ void m617x204b1892(View view) {
        C1Gf.A0T(C1Gd.A0G("").appendPath("party_debug").build(), ((PartiesBaseView) this).mPanelApp);
    }

    /* renamed from: lambda$initializeEditAvatarButton$2$com-oculus-panelapp-parties-views-PartiesView, reason: not valid java name */
    public /* synthetic */ void m618x6455fff5(View view) {
        if (this.mPartiesViewModel.isEditAvatarControlEnabled()) {
            ((PartiesBaseView) this).mPanelApp.getLogger().logButtonClick(ClickEventButtonId.PARTY_EDIT_AVATAR_BUTTON, SurfaceType.PARTIES_HEADER, this.mExtraLoggingParams);
            ((PartiesBaseView) this).mPanelApp.actionNavigate(SystemUXRoute.AVATAR_EDITOR, "");
        }
    }

    /* renamed from: lambda$initializePartyHeaderButtons$4$com-oculus-panelapp-parties-views-PartiesView, reason: not valid java name */
    public /* synthetic */ void m620xa4641510(View view) {
        ((PartiesBaseView) this).mPanelApp.getLogger().logButtonClick(ClickEventButtonId.PARTIES_PANEL_BACK_BUTTON, SurfaceType.PARTIES_HEADER, this.mExtraLoggingParams);
        PartyUtils.navigateToLastOpenedSocialTablet(((PartiesBaseView) this).mPanelApp);
    }

    /* renamed from: lambda$initializePartyHeaderButtons$5$com-oculus-panelapp-parties-views-PartiesView, reason: not valid java name */
    public /* synthetic */ boolean m621x19de3b51(DialogResult dialogResult) {
        String str = dialogResult.mDialogAction;
        if (str.equals("cancel")) {
            return false;
        }
        if (!str.equals(SocialPartyDialogs.LEAVE_ACTION)) {
            return true;
        }
        markLeaveParty();
        this.mPartiesViewModel.leaveParty(((PartiesBaseView) this).mPanelApp, ClickEventButtonId.PARTIES_PANEL_LEAVE_PARTY, SurfaceType.PARTIES_HEADER);
        return true;
    }

    /* renamed from: lambda$initializePartyHeaderButtons$6$com-oculus-panelapp-parties-views-PartiesView, reason: not valid java name */
    public /* synthetic */ void m622x8f586192(DialogDefinitionBase dialogDefinitionBase, DialogDefinitionBase dialogDefinitionBase2, View view) {
        ((PartiesBaseView) this).mPanelApp.getLogger().logButtonClick(ClickEventButtonId.PARTIES_PANEL_LEAVE_PARTY, SurfaceType.PARTIES_HEADER);
        SocialParty socialParty = this.mParty;
        if (socialParty != null) {
            if (socialParty.mJoinType == SocialPartyType.JOINABLE_BY_FRIENDS) {
                dialogDefinitionBase = dialogDefinitionBase2;
            }
            ((PartiesBaseView) this).mPanelApp.getDialogManager().showDialog(dialogDefinitionBase);
        }
    }

    /* renamed from: lambda$initializePartyHeaderButtons$7$com-oculus-panelapp-parties-views-PartiesView, reason: not valid java name */
    public /* synthetic */ void m623x4d287d3(View view) {
        ((PartiesBaseView) this).mPanelApp.getLogger().logButtonClick(ClickEventButtonId.PARTIES_PANEL_PARTY_PRIVACY, SurfaceType.PARTIES_HEADER, this.mExtraLoggingParams);
        if (this.mParty == null) {
            ((PartiesBaseView) this).mPanelApp.getLogger().logImpressionFailure(SurfaceType.PARTY_PRIVACY, "mParty was null", this.mExtraLoggingParams);
        } else {
            C1Gf.A0T(C1Gc.A0H(C1Gd.A0G("").appendPath(OculusContent.FriendList.PARTY_PRIVACY), "party_id", String.valueOf(this.mParty.mID)), ((PartiesBaseView) this).mPanelApp);
        }
    }

    /* renamed from: lambda$initializePartyHeaderButtons$8$com-oculus-panelapp-parties-views-PartiesView, reason: not valid java name */
    public /* synthetic */ void m624x7a4cae14(View view) {
        ((PartiesBaseView) this).mPanelApp.getLogger().logButtonClick(ClickEventButtonId.PARTIES_TAB_ADD_TO_PARTY_BUTTON, SurfaceType.PARTIES_HEADER);
        SocialParty socialParty = this.mParty;
        PartiesTabletPanelApp partiesTabletPanelApp = ((PartiesBaseView) this).mPanelApp;
        if (socialParty == null) {
            partiesTabletPanelApp.getLogger().logImpressionFailure(SurfaceType.PARTY_OC_ADD_TO_PARTY, "mParty was null");
            return;
        }
        MessengerVrQplClient qplClient = partiesTabletPanelApp.getQplClient();
        if (qplClient != null) {
            qplClient.markerEndAndStartWithTimeout(911227169, VrNotifBuilder.TOAST_CANCELLATION_MS);
            ((PartiesBaseView) this).mPanelApp.getQplClient().markerPoint(911227169, "add_participant_click");
        }
        new OCInviteToParty(((PartiesBaseView) this).mPanelApp, this.mParty).execute(getContext(), null);
    }

    /* renamed from: lambda$setVolumeOnUiThread$10$com-oculus-panelapp-parties-views-PartiesView, reason: not valid java name */
    public /* synthetic */ void m625xe3ee140c(float f) {
        this.mBinding.partyHeader.partyVolumeSlider.setProgress((int) (f * 100.0f));
    }

    @Override // com.oculus.panelapp.parties.views.PartiesViewListener
    public void onUpdatePartiesViewType(@Nullable PartiesViewType partiesViewType) {
        String str = TAG;
        if (partiesViewType != null) {
            ((PartiesBaseView) this).mPanelApp.getLogger().logImpression(partiesViewType.getLoggingSurfaceType());
            switch (partiesViewType) {
                case PARTIES:
                    onShowPartiesView();
                    break;
                case SUGGESTED_DESTINATIONS:
                    onShowSuggestedDestinationsView();
                    break;
                default:
                    C0P1.A0A(str, "Invalid PartiesViewType: %s", partiesViewType);
                    break;
            }
        }
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView
    public void updatePartyList() {
        PartyHomeCardAdapterItem partyHomeCardAdapterItem;
        SocialParty socialParty = this.mParty;
        if (socialParty != null) {
            ArrayList A0m = AnonymousClass001.A0m();
            FetchPartyLeaderHomeInstanceResponse fetchPartyLeaderHomeInstanceResponse = this.mLatestHomeInstanceResponse;
            PartyUserCardAdapterItem partyUserCardAdapterItem = null;
            if (fetchPartyLeaderHomeInstanceResponse == null || socialParty.mPartyLeader == null) {
                partyHomeCardAdapterItem = null;
            } else {
                String A0q = C1Gd.A0q(((PartiesBaseView) this).mPanelApp);
                SocialParty socialParty2 = this.mParty;
                partyHomeCardAdapterItem = new PartyHomeCardAdapterItem(fetchPartyLeaderHomeInstanceResponse, C1Ge.A1a(A0q, socialParty2.mPartyLeader), socialParty2.mID);
            }
            if (this.mParty.mPartyMembers.size() > 1 && ((PartiesBaseView) this).mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_PARTIES_TBYB_UPSELL)) {
                this.mPartyTBYBNotifHelper.maybeShowTBYBToast(getContext(), this.mParty.mID);
            }
            Iterator<SocialUser> it = this.mParty.mPartyMembers.iterator();
            PartyUserCardAdapterItem partyUserCardAdapterItem2 = null;
            while (it.hasNext()) {
                SocialUser A0Q = C1Ge.A0Q(it);
                String displayProfileID = A0Q.getDisplayProfileID();
                if (displayProfileID != null) {
                    SocialUser socialUser = this.mParty.mPartyLeader;
                    if (socialUser != null && C1Ge.A1a(displayProfileID, socialUser)) {
                        if (displayProfileID.equals(C1Gd.A0q(((PartiesBaseView) this).mPanelApp))) {
                            A0Q.mUserType = SocialUser.UserRowType.PARTY_CONTROLS;
                        }
                        partyUserCardAdapterItem2 = new PartyUserCardAdapterItem(A0Q, this.mParty);
                    } else if (displayProfileID.equals(C1Gd.A0q(((PartiesBaseView) this).mPanelApp))) {
                        A0Q.mUserType = SocialUser.UserRowType.PARTY_CONTROLS;
                        partyUserCardAdapterItem = new PartyUserCardAdapterItem(A0Q, this.mParty);
                    }
                }
                A0m.add(new PartyUserCardAdapterItem(A0Q, this.mParty));
            }
            if (partyUserCardAdapterItem != null) {
                A0m.add(0, partyUserCardAdapterItem);
            }
            if (partyUserCardAdapterItem2 != null) {
                A0m.add(0, partyUserCardAdapterItem2);
            }
            if (partyHomeCardAdapterItem != null) {
                A0m.add(0, partyHomeCardAdapterItem);
            }
            Iterator<SocialUser> it2 = this.mParty.getInvitedUsers().iterator();
            while (it2.hasNext()) {
                A0m.add(new PartyUserCardAdapterItem(C1Ge.A0Q(it2), this.mParty));
            }
            Iterator<SocialUser> it3 = this.mParty.getBlockedMembers().iterator();
            while (it3.hasNext()) {
                A0m.add(new PartyUserCardAdapterItem(C1Ge.A0Q(it3), this.mParty));
            }
            Iterator<SocialUser> it4 = this.mParty.getBlockedInvitedUsers().iterator();
            while (it4.hasNext()) {
                A0m.add(new PartyUserCardAdapterItem(C1Ge.A0Q(it4), this.mParty));
            }
            this.mPartyAdapter.setData(A0m);
            if (this.mShouldShiftLeft) {
                this.mBinding.horizontalRecyclerNewPanel.scrollToPosition(0);
                this.mShouldShiftLeft = false;
            }
            MessengerVrQplClient qplClient = ((PartiesBaseView) this).mPanelApp.getQplClient();
            if (qplClient != null) {
                if (this.isLoading) {
                    qplClient.markerEndSuccess(911216930);
                }
                ((PartiesBaseView) this).mPanelApp.getQplClient().markerPoint(911227169, "party_tablet_loaded");
                ((PartiesBaseView) this).mPanelApp.getQplClient().markerEndSuccess(911227169);
            }
            this.isLoading = false;
        }
    }

    public PartiesView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mMicStateListener = new AnonymousClass5();
        this.mGroupListener = new AnonymousClass6();
        this.mShouldShiftLeft = false;
        this.mPartyTravelFooterView = new PartyTravelFooterView(context, attributeSet);
    }

    private void initPartyMemberList() {
        this.mBinding.horizontalRecyclerNewPanel.setLayoutManager(new LinearLayoutManager(getContext(), 0, false));
        OCRecyclerView oCRecyclerView = this.mBinding.horizontalRecyclerNewPanel;
        oCRecyclerView.mHasFixedSize = true;
        oCRecyclerView.setAdapter(this.mPartyAdapter);
    }

    private void initializePartyHeaderButtons() {
        initializeEditAvatarButton();
        OCBackButton oCBackButton = this.mBinding.partyHeader.navigateBackButton;
        oCBackButton.mEventHandler = ((PartiesBaseView) this).mPanelApp;
        oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartiesView.this.m620xa4641510(view);
            }
        };
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda8
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return PartiesView.this.m621x19de3b51(dialogResult);
            }
        };
        Context context = getContext();
        final DialogDefinitionBase leaveInviteOnlyPartyDialog = SocialPartyDialogs.getLeaveInviteOnlyPartyDialog(context.getResources());
        leaveInviteOnlyPartyDialog.mDialogResultHandler = dialogResultHandler;
        getContext();
        final DialogDefinitionBase leaveDirectJoinPartyDialog = SocialPartyDialogs.getLeaveDirectJoinPartyDialog(context.getResources());
        leaveDirectJoinPartyDialog.mDialogResultHandler = dialogResultHandler;
        PartiesTabletPartyHeaderBinding partiesTabletPartyHeaderBinding = this.mBinding.partyHeader;
        OCButton oCButton = partiesTabletPartyHeaderBinding.endCallButton;
        PartiesTabletPanelApp partiesTabletPanelApp = ((PartiesBaseView) this).mPanelApp;
        oCButton.mEventHandler = partiesTabletPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda5
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartiesView.this.m622x8f586192(leaveInviteOnlyPartyDialog, leaveDirectJoinPartyDialog, view);
            }
        };
        OCButton oCButton2 = partiesTabletPartyHeaderBinding.privacySettingsButton;
        oCButton2.mEventHandler = partiesTabletPanelApp;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PartiesView.this.m623x4d287d3(view);
            }
        };
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC = DeviceConfigSocialPlatformMC.OCULUS_PARTIES_DISABLE_FB_INVITE;
        partiesViewModel.setShouldShowAddToPartyButton(partiesTabletPanelApp.getDeviceConfig(deviceConfigSocialPlatformMC));
        if (((PartiesBaseView) this).mPanelApp.getDeviceConfig(deviceConfigSocialPlatformMC)) {
            OCButton oCButton3 = this.mBinding.partyHeader.addToPartyButton;
            oCButton3.mEventHandler = ((PartiesBaseView) this).mPanelApp;
            oCButton3.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda4
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PartiesView.this.m624x7a4cae14(view);
                }
            };
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isPartyLeaderHomeAvailable(@Nullable C28d<FetchPartyLeaderHomeInstanceResponse> c28d) {
        return Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda12
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda15
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FetchPartyLeaderHomeInstanceResponse) obj).getMe();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda14
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FetchPartyLeaderHomeInstanceResponse.Me) obj).getCurrentParty();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda13
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((FetchPartyLeaderHomeInstanceResponse.Me.CurrentParty) obj).getAnchoredHomeInstanceV2();
            }
        }).isPresent();
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView
    @Initializer
    public void initialize(PartiesTabletPanelApp partiesTabletPanelApp, C3xa c3xa, Handler handler) {
        super.initialize(partiesTabletPanelApp, c3xa, handler);
        this.mShouldShiftLeft = true;
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.setShouldShowDebugButton(((PartiesBaseView) this).mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.PARTY_DEBUG_MENU));
            this.mPartiesViewModel.setShouldShowPreRingHomeDestinationFooter(((PartiesBaseView) this).mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_HOME_IN_PARTIES));
            partiesViewModel = this.mPartiesViewModel;
            partiesViewModel.mOnHomeConnectedRunnable = new Runnable() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda10
                @Override // java.lang.Runnable
                public final void run() {
                    PartiesView.this.onHomeConnected();
                }
            };
        }
        PartiesTabletMainBinding partiesTabletMainBinding = (PartiesTabletMainBinding) c3xa;
        this.mBinding = partiesTabletMainBinding;
        partiesTabletMainBinding.setPartiesViewModel(partiesViewModel);
        this.mPartyAdapter = new PartyAdapter(((PartiesBaseView) this).mPanelApp);
        ((PartiesBaseView) this).mPanelApp.getPresenceClient().setEventListener("SystemCallGroup", this.mGroupListener);
        this.mPartyTravelFooterView.initialize(partiesTabletPanelApp, this.mBinding.partyFooter, this);
        PartiesPreRingViewBinding partiesPreRingViewBinding = this.mBinding.partiesPreRingView;
        PartiesPreRingView partiesPreRingView = (PartiesPreRingView) partiesPreRingViewBinding.mRoot;
        this.mPreRingView = partiesPreRingView;
        partiesPreRingView.initialize(((PartiesBaseView) this).mPanelApp, partiesPreRingViewBinding, new Runnable() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda9
            @Override // java.lang.Runnable
            public final void run() {
                PartiesView.this.stopPreRing();
            }
        });
        this.mBinding.partiesSuggestedDestinationsView.initialize(((PartiesBaseView) this).mPanelApp, SuggestedDestinationViewType.SUGGESTED, new C2Sy() { // from class: com.oculus.panelapp.parties.views.PartiesView$$ExternalSyntheticLambda16
            @Override // kotlin.C2Sy
            public final Object invoke() {
                PartiesView.this.onUpdatePartiesViewType(PartiesViewType.PARTIES);
                return null;
            }
        });
        this.mPartyTBYBNotifHelper = new PartyTBYBNotifHelper(((PartiesBaseView) this).mPanelApp);
        initPartyVolume();
        initializePartyHeaderButtons();
        initPartyMemberList();
        initializeDebugButton();
    }

    /* renamed from: lambda$initializeEditAvatarButton$3$com-oculus-panelapp-parties-views-PartiesView, reason: not valid java name */
    public /* synthetic */ boolean m619xd9d02636(View view, MotionEvent motionEvent) {
        OCTooltip oCTooltip;
        if (motionEvent.getAction() == 9) {
            if (this.mEditAvatarTooltip == null || isEditAvatarEducationTooltipShowing()) {
                return false;
            }
            this.mEditAvatarTooltip.show(0, 0);
            return false;
        }
        if (motionEvent.getAction() != 10 || (oCTooltip = this.mEditAvatarTooltip) == null) {
            return false;
        }
        oCTooltip.dismiss();
        return false;
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView, com.oculus.tablet.view.BaseView
    public void onShow(String str) {
        super.onShow(str);
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView, com.oculus.panelapp.parties.views.PartyDataObserver
    public void onUpdateParty(@Nullable SocialParty socialParty) {
        super.onUpdateParty(socialParty);
        maybeSetupPrivacyTooltip();
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView
    public void resetPartyTablet() {
        super.resetPartyTablet();
        this.mShouldShiftLeft = true;
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView, com.oculus.panelapp.parties.data.HomeGroupListener.HomeUpdateCallback
    public void setHomeInfo(String str, int i, long j, boolean z) {
    }
}
