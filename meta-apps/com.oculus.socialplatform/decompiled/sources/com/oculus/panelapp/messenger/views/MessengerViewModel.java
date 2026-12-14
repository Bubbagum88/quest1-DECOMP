package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import androidx.databinding.BindingAdapter;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.FBProfileFetcher;
import com.oculus.common.socialtablet.fetchers.OCProfileFetcher;
import com.oculus.common.socialtablet.fetchers.ProfileFetcher;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.api.managers.DraftThreadManager;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import io.reactivex.annotations.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class MessengerViewModel extends C3xn implements MemoryGating.MemoryPressureGateListener, ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(MessengerViewModel.class);
    public MessengerAPIType mAPIType;
    public ComposeBarType mComposeBarType;
    public String mComposerBlockedViewText;
    public Context mContext;
    public EncryptionType mCurrentEncryptionType;

    @Nullable
    public String mCurrentGroupId;
    public String mCurrentThreadTitle;
    public boolean mGroupsM1;
    public boolean mGroupsM2;
    public boolean mHasMoreThanOneParticipant;
    public boolean mHasOngoingCall;
    public boolean mImageUploadButtonEnabled;
    public boolean mInboxViewMode;
    public boolean mIsAudioInputButtonHovered;
    public boolean mIsDraftingThread;
    public boolean mIsE2eeCallingEnabled;
    public boolean mIsE2eeNuxShowing;
    public boolean mIsE2eeOneOnOneThreadEnabled;
    public boolean mIsE2eeToggleChecked;
    public boolean mIsGroupThreadContainingBlockedViewShowing;
    public boolean mIsInlineDictationEnabled;
    public boolean mIsLeaveChatConfirmationShowing;
    public boolean mIsOfflineViewShowing;
    public boolean mIsOneOnOneBlockedThreadShowing;
    public boolean mIsOneOnOneThreadViewerCannotMessage;
    public boolean mIsPartyButtonEnabled;
    public boolean mIsPartyLinkLoading;
    public boolean mIsReadOnlyView;
    public boolean mIsSelfThread;
    public boolean mIsTLCEnabled;
    public boolean mIsThreadInfoVisible;
    public boolean mIsThreadParticipantListEmpty;
    public boolean mModularComposer;
    public int mNumDraftThreadParticipants;

    @Nullable
    public MessengerPanelApp mPanelApp;

    @Nullable
    public Drawable mPartyButtonBackground;
    public Drawable mPartyButtonDrawable;
    public String mPartyButtonText;
    public boolean mPassesAudioInputGK;
    public boolean mPassesCallingTravelGK;
    public boolean mPassesPartyButtonGK;

    @VisibleForTesting
    @Nullable
    public ProfileFetcher mProfileFetcher;
    public String mProfileUserName;
    public boolean mQuickRepliesOnTop;
    public boolean mShouldJoinCall;
    public boolean mShouldMemoryGate;
    public boolean mShouldShowPlaces;
    public boolean mShouldShowSuggestedDestinations;
    public boolean mShowMessengerCallButton;

    public void clearCurrentThreadTitle() {
        this.mCurrentThreadTitle = null;
        C3xn.A0d(this);
        notifyPropertyChanged(BR.messengerCallButtonVisibility);
        notifyPropertyChanged(BR.messengerCallWithDestinationButtonVisibility);
        C3xn.A0h(this, BR.draftThreadHeaderVisibility);
    }

    public void setCurrentThreadTitle(String str) {
        this.mIsDraftingThread = false;
        setNumDraftThreadParticipants(0);
        this.mCurrentThreadTitle = str;
        C3xn.A0d(this);
        notifyPropertyChanged(BR.currentThreadTitle);
        notifyPropertyChanged(BR.messengerCallButtonVisibility);
        notifyPropertyChanged(BR.messengerCallWithDestinationButtonVisibility);
        C3xn.A0h(this, BR.isE2eeToggleChecked);
    }

    /* renamed from: com.oculus.panelapp.messenger.views.MessengerViewModel$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$views$PartyButtonType;

        static {
            int[] iArr = new int[PartyButtonType.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$views$PartyButtonType = iArr;
            try {
                iArr[PartyButtonType.VIEW_PARTY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PartyButtonType.ADD_TO_PARTY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PartyButtonType.JOIN_PARTY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[PartyButtonType.CREATE_PARTY.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            int[] iArr2 = new int[MessengerAPIType.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$api$MessengerAPIType = iArr2;
            try {
                iArr2[MessengerAPIType.FB_MSYS.ordinal()] = 1;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[MessengerAPIType.COMMUNICATOR.ordinal()] = 2;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[MessengerAPIType.OC_CHATS.ordinal()] = 3;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    private int getGroupViewSwitcherVisibility() {
        if (this.mGroupsM2) {
            return getCurrentThreadHeaderVisibility();
        }
        return 8;
    }

    private boolean isComposeHidden() {
        return this.mIsOfflineViewShowing || this.mIsReadOnlyView || this.mIsOneOnOneThreadViewerCannotMessage || this.mIsE2eeNuxShowing || this.mIsOneOnOneBlockedThreadShowing || this.mIsGroupThreadContainingBlockedViewShowing || this.mIsLeaveChatConfirmationShowing || (this.mIsDraftingThread && this.mNumDraftThreadParticipants == 0) || isEmptyThreadState();
    }

    private Boolean isDictationDisabledInE2EE() {
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        boolean z = true;
        EncryptionType encryptionType = this.mCurrentEncryptionType;
        EncryptionType encryptionType2 = EncryptionType.E2EE;
        if (messengerPanelApp != null ? encryptionType != encryptionType2 || messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.ASSISTANT_ENABLE_DICTATION_IN_E2EE) : encryptionType != encryptionType2) {
            z = false;
        }
        return Boolean.valueOf(z);
    }

    private boolean isE2eeCallingEnabled() {
        return this.mIsE2eeCallingEnabled;
    }

    private boolean isEmptyThreadState() {
        return this.mCurrentThreadTitle == null && !this.mIsDraftingThread;
    }

    private void notifyBlockedViewVisibilityChange() {
        notifyPropertyChanged(BR.audioInputButtonVisibility);
        notifyPropertyChanged(BR.imageUploadButtonVisibility);
        notifyPropertyChanged(BR.composerBlockedViewVisibility);
        notifyPropertyChanged(BR.composerAssistantReplyVisibility);
        notifyPropertyChanged(BR.composerSendButtonVisibility);
        notifyPropertyChanged(BR.composerSendButtonLoadingSpinnerVisibility);
        notifyPropertyChanged(BR.composerVisibility);
        notifyPropertyChanged(BR.currentThreadHeaderVisibility);
        notifyPropertyChanged(BR.messageListVisibility);
    }

    private void setNumDraftThreadParticipants(int i) {
        this.mNumDraftThreadParticipants = i;
        notifyPropertyChanged(BR.numDraftThreadParticipants);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        ProfileFetcher profileFetcher = this.mProfileFetcher;
        if (profileFetcher != null) {
            profileFetcher.destroy();
            this.mProfileFetcher = null;
        }
    }

    public void fetchUserProfile(final ProfileFetcher.FetchCallback fetchCallback) {
        ProfileFetcher profileFetcher = this.mProfileFetcher;
        if (profileFetcher != null) {
            profileFetcher.fetchProfile(new ProfileFetcher.FetchCallback() { // from class: com.oculus.panelapp.messenger.views.MessengerViewModel$$ExternalSyntheticLambda0
                @Override // com.oculus.common.socialtablet.fetchers.ProfileFetcher.FetchCallback
                public final void result(String str, String str2) {
                    MessengerViewModel.this.m456xa6a69139(fetchCallback, str, str2);
                }
            });
            return;
        }
        Log.w(TAG, AnonymousClass001.A0W(this.mAPIType, AnonymousClass001.A0j("Cannot fetch profile. API type is ")));
    }

    @Bindable({"composeBarType", "isInlineDictationEnabled"})
    public int getAudioInputButtonVisibility() {
        if (!this.mPassesAudioInputGK) {
            return 8;
        }
        if (this.mIsInlineDictationEnabled && this.mComposeBarType == ComposeBarType.AUDIO_INPUT_LOADING) {
            return 8;
        }
        if (!this.mIsDraftingThread && isDictationDisabledInE2EE().booleanValue()) {
            return 8;
        }
        if (getDraftThreadHeaderVisibility() == 0 && this.mIsE2eeToggleChecked) {
            return 8;
        }
        return C1Gd.A00(isComposeHidden() ? 1 : 0);
    }

    @Bindable({"composeBarType", "isInlineDictationEnabled"})
    public int getAudioInputLoadingSpinnerVisibility() {
        if (this.mPassesAudioInputGK && this.mIsInlineDictationEnabled && this.mComposeBarType == ComposeBarType.AUDIO_INPUT_LOADING) {
            return C1Gd.A00(isComposeHidden() ? 1 : 0);
        }
        return 8;
    }

    @Bindable
    public ComposeBarType getComposeBarType() {
        return this.mComposeBarType;
    }

    @Bindable({"isInlineDictationEnabled", "composeBarType"})
    public String getComposeTextHint() {
        Resources A0a;
        int i;
        if (this.mComposeBarType == ComposeBarType.AUDIO_INPUT && this.mIsInlineDictationEnabled) {
            A0a = C3xn.A0a(this);
            i = R.string.anytime_tablet_messenger_compose_bar_audio_input_hint;
        } else {
            MessengerPanelApp messengerPanelApp = this.mPanelApp;
            if (messengerPanelApp == null || messengerPanelApp.getMessengerView() == null || this.mPanelApp.getMessengerView().mBinding.threadView == null || C3xa.A0I(this.mPanelApp) == null || C3xa.A0I(this.mPanelApp).mReplySourceId == null) {
                A0a = C3xn.A0a(this);
                i = R.string.anytime_tablet_messenger_compose_bar_text_input_hint;
            } else {
                A0a = C3xn.A0a(this);
                i = R.string.anytime_tablet_messenger_compose_bar_reply_text_input_hint;
            }
        }
        return A0a.getString(i);
    }

    @Bindable
    public String getComposerBlockedViewContent() {
        return this.mComposerBlockedViewText;
    }

    @Bindable({"isReadOnlyView"})
    public int getComposerBlockedViewVisibility() {
        if (this.mIsReadOnlyView) {
            return 0;
        }
        return (this.mIsGroupThreadContainingBlockedViewShowing || this.mIsOneOnOneBlockedThreadShowing || this.mIsE2eeNuxShowing || !this.mIsOneOnOneThreadViewerCannotMessage) ? 8 : 0;
    }

    @Bindable
    @Nullable
    public Drawable getContextMenuButtonBackground() {
        Resources A0a;
        int i;
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        if (messengerPanelApp == null || !messengerPanelApp.isQdsEnabled()) {
            A0a = C3xn.A0a(this);
            i = R.drawable.anytime_tablet_messenger_thread_context_menu_button_background;
        } else {
            A0a = C3xn.A0a(this);
            i = R.drawable.anytime_tablet_messenger_thread_context_menu_button_background_qds;
        }
        return C1Gd.A0E(this.mContext, A0a, i);
    }

    @Bindable
    public int getContextMenuVisibility() {
        if (this.mIsOfflineViewShowing || this.mIsDraftingThread || isEmptyThreadState() || this.mIsThreadParticipantListEmpty) {
            return 8;
        }
        return (this.mIsSelfThread || !this.mHasMoreThanOneParticipant) ? 4 : 0;
    }

    @Nullable
    public String getCurrentGroupId() {
        return this.mCurrentGroupId;
    }

    @Bindable({"isReadOnlyView"})
    public int getCurrentThreadHeaderVisibility() {
        return (this.mIsOfflineViewShowing || this.mIsReadOnlyView || isEmptyThreadState() || this.mIsDraftingThread) ? 8 : 0;
    }

    @Bindable
    public String getCurrentThreadTitle() {
        String str = this.mCurrentThreadTitle;
        return str == null ? "" : str;
    }

    @Bindable({"draftThreadParticipantListEntryVisibility"})
    public int getDraftThreadHeaderVisibility() {
        return (this.mAPIType == MessengerAPIType.FB_MSYS && getDraftThreadParticipantListEntryVisibility() == 0) ? 0 : 8;
    }

    @Bindable
    public int getDraftThreadParticipantListEntryVisibility() {
        return (this.mIsOfflineViewShowing || isEmptyThreadState() || !this.mIsDraftingThread) ? 8 : 0;
    }

    @Bindable
    public boolean getHasOngoingCall() {
        return this.mHasOngoingCall;
    }

    @Bindable
    public int getImageUploadButtonVisibility() {
        if (!this.mImageUploadButtonEnabled || this.mCurrentEncryptionType == EncryptionType.E2EE || this.mShouldMemoryGate || C1Gd.A00(isComposeHidden() ? 1 : 0) == 8) {
            return 8;
        }
        return getCurrentThreadHeaderVisibility();
    }

    @Bindable
    public boolean getInboxViewMode() {
        return this.mInboxViewMode;
    }

    @Bindable
    public boolean getIsControlBarEnabled() {
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        return messengerPanelApp != null && messengerPanelApp.isControlBarEnabled();
    }

    @Bindable({"isE2eeToggleEnabled"})
    public boolean getIsE2eeToggleChecked() {
        return this.mIsE2eeToggleChecked;
    }

    @Bindable({"numDraftThreadParticipants"})
    public boolean getIsE2eeToggleEnabled() {
        return this.mNumDraftThreadParticipants <= 1;
    }

    @Bindable
    public boolean getIsInlineDictationEnabled() {
        return this.mIsInlineDictationEnabled;
    }

    @Bindable({"isPartyLinkLoading", "composerVisibility"})
    public boolean getIsPartyButtonEnabled() {
        return (!this.mIsPartyButtonEnabled || this.mIsPartyLinkLoading || isComposeHidden()) ? false : true;
    }

    @Bindable
    public boolean getIsPartyLinkLoading() {
        return this.mIsPartyLinkLoading;
    }

    @Bindable
    public boolean getIsReadOnlyView() {
        return this.mIsReadOnlyView;
    }

    @Bindable
    public int getLeftbarViewVisibility() {
        return C1Gd.A00(this.mIsOfflineViewShowing ? 1 : 0);
    }

    @Bindable
    public int getMessageListVisibility() {
        return (this.mIsOfflineViewShowing || this.mIsGroupThreadContainingBlockedViewShowing || this.mIsDraftingThread || this.mIsLeaveChatConfirmationShowing) ? 4 : 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001d, code lost:
    
        if (r0 == false) goto L11;
     */
    @androidx.databinding.Bindable({"hasOngoingCall"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.graphics.drawable.Drawable getMessengerCallButtonBackground() {
        /*
            r3 = this;
            boolean r0 = r3.mHasOngoingCall
            if (r0 == 0) goto L12
            r2 = 2131230827(0x7f08006b, float:1.8077718E38)
        L7:
            android.content.res.Resources r1 = kotlin.C3xn.A0a(r3)
            android.content.Context r0 = r3.mContext
            android.graphics.drawable.Drawable r0 = kotlin.C1Gd.A0E(r0, r1, r2)
            return r0
        L12:
            com.oculus.panelapp.messenger.MessengerPanelApp r0 = r3.mPanelApp
            if (r0 == 0) goto L1f
            boolean r0 = r0.isQdsEnabled()
            r2 = 2131231106(0x7f080182, float:1.8078284E38)
            if (r0 != 0) goto L7
        L1f:
            r2 = 2131230849(0x7f080081, float:1.8077762E38)
            goto L7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.MessengerViewModel.getMessengerCallButtonBackground():android.graphics.drawable.Drawable");
    }

    @Bindable({"hasOngoingCall"})
    public int getMessengerCallButtonDrawablePadding() {
        Resources A0a;
        int i;
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        if (messengerPanelApp == null || !messengerPanelApp.isQdsEnabled()) {
            A0a = C3xn.A0a(this);
            i = R.dimen.abc_action_bar_elevation_material;
        } else {
            A0a = C3xn.A0a(this);
            i = R.dimen.abc_button_padding_horizontal_material;
        }
        return A0a.getDimensionPixelSize(i);
    }

    @Bindable({"hasOngoingCall"})
    public int getMessengerCallButtonPadding() {
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        if (messengerPanelApp != null && messengerPanelApp.isQdsEnabled()) {
            return C3xn.A0a(this).getDimensionPixelSize(R.dimen.abc_select_dialog_padding_start_material);
        }
        boolean z = this.mHasOngoingCall;
        int i = R.dimen.abc_button_padding_horizontal_material;
        if (z) {
            i = R.dimen.banner_margin;
        }
        return C1Ge.A01(this.mContext, i);
    }

    @Bindable({"hasOngoingCall"})
    public String getMessengerCallButtonText() {
        boolean z = this.mHasOngoingCall;
        Context context = this.mContext;
        int i = R.string.anytime_tablet_messenger_start_call_button_label;
        if (z) {
            i = R.string.anytime_tablet_messenger_join_ongoing_call_button_label;
        }
        return context.getString(i);
    }

    @Bindable({"currentThreadHeaderVisibility"})
    public int getMessengerCallButtonVisibility() {
        if (!this.mShowMessengerCallButton) {
            return 8;
        }
        if ((this.mCurrentEncryptionType == EncryptionType.E2EE && !this.mIsE2eeCallingEnabled) || this.mIsOneOnOneBlockedThreadShowing || this.mIsGroupThreadContainingBlockedViewShowing || this.mGroupsM2) {
            return 8;
        }
        return getCurrentThreadHeaderVisibility();
    }

    @Bindable({"currentThreadHeaderVisibility"})
    public int getMessengerCallWithDestinationButtonVisibility() {
        if (!this.mPassesCallingTravelGK || !this.mShowMessengerCallButton || this.mHasOngoingCall) {
            return 8;
        }
        if (this.mCurrentEncryptionType != EncryptionType.E2EE || this.mIsE2eeCallingEnabled) {
            return getCurrentThreadHeaderVisibility();
        }
        return 8;
    }

    @Bindable
    public int getNumDraftThreadParticipants() {
        return this.mNumDraftThreadParticipants;
    }

    @Bindable
    @Nullable
    public Drawable getPartyButtonBackground() {
        return this.mPartyButtonBackground;
    }

    @Bindable
    @Nullable
    public Drawable getPartyButtonDrawable() {
        return this.mContext.getDrawable(R.drawable.oc_icon_parties_filled_24);
    }

    @Bindable
    public int getPartyButtonPadding() {
        Resources A0a;
        int i;
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        if (messengerPanelApp == null || !messengerPanelApp.isQdsEnabled()) {
            A0a = C3xn.A0a(this);
            i = R.dimen.banner_margin;
        } else {
            A0a = C3xn.A0a(this);
            i = R.dimen.abc_select_dialog_padding_start_material;
        }
        return A0a.getDimensionPixelSize(i);
    }

    @Bindable
    public String getPartyButtonText() {
        return this.mPartyButtonText;
    }

    @Bindable({"currentThreadHeaderVisibility"})
    public int getPartyButtonVisibility() {
        if (!this.mPassesPartyButtonGK || this.mShowMessengerCallButton || this.mIsOneOnOneBlockedThreadShowing || this.mIsGroupThreadContainingBlockedViewShowing || this.mGroupsM2) {
            return 8;
        }
        return getCurrentThreadHeaderVisibility();
    }

    @Bindable
    public int getProfileHeaderVisibility() {
        return C1Gd.A00(this.mIsOfflineViewShowing ? 1 : 0);
    }

    @Bindable
    public String getProfileUserName() {
        return this.mProfileUserName;
    }

    @Bindable({"isReadOnlyView"})
    public int getReadOnlyHeaderVisbility() {
        return C1Gc.A00(this.mIsReadOnlyView ? 1 : 0);
    }

    public boolean getShouldJoinCall() {
        return this.mGroupsM2 && this.mShouldJoinCall;
    }

    @Bindable
    public boolean getShouldShowBlockedUserDialog() {
        return this.mGroupsM2;
    }

    @Bindable
    public boolean getShouldShowMainView() {
        return !this.mShouldShowSuggestedDestinations;
    }

    public boolean getShouldShowPlacesView() {
        return this.mGroupsM2 && this.mShouldShowPlaces;
    }

    @Bindable
    public boolean getShouldShowSuggestedDestinations() {
        return this.mShouldShowSuggestedDestinations;
    }

    @Bindable
    public int getSideNavVisibility() {
        return (this.mGroupsM1 || this.mGroupsM2) ? 8 : 0;
    }

    @Bindable
    public int getThreadInfoVisibility() {
        return (this.mAPIType == MessengerAPIType.FB_MSYS && this.mIsThreadInfoVisible) ? 0 : 8;
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        this.mShouldMemoryGate = z;
        notifyPropertyChanged(BR.imageUploadButtonVisibility);
    }

    public void setAudioInputButtonHovered(boolean z) {
        this.mIsAudioInputButtonHovered = z;
        notifyPropertyChanged(BR.audioInputButtonBackground);
    }

    public void setComposeBarType(ComposeBarType composeBarType) {
        this.mComposeBarType = composeBarType;
        notifyPropertyChanged(BR.composeBarType);
    }

    public void setCurrentGroupId(@Nullable String str) {
        this.mCurrentGroupId = str;
    }

    public void setCurrentThreadEncryptionType(EncryptionType encryptionType) {
        this.mCurrentEncryptionType = encryptionType;
        notifyPropertyChanged(BR.messengerCallButtonVisibility);
        notifyPropertyChanged(BR.messengerCallWithDestinationButtonVisibility);
    }

    public void setHasMoreThanOneParticipant(boolean z) {
        this.mHasMoreThanOneParticipant = z;
        notifyPropertyChanged(BR.contextMenuVisibility);
        notifyPropertyChanged(BR.isMessengerCallButtonEnabled);
    }

    public void setHasOngoingCall(boolean z) {
        this.mHasOngoingCall = z;
        notifyPropertyChanged(BR.hasOngoingCall);
    }

    public void setIsE2eeCallingEnabled(boolean z) {
        this.mIsE2eeCallingEnabled = z;
    }

    public void setIsE2eeNuxShowing(boolean z) {
        this.mIsE2eeNuxShowing = z;
        C3xn.A0f(this);
    }

    @VisibleForTesting
    public void setIsE2eeToggleChecked(boolean z) {
        this.mIsE2eeToggleChecked = z;
        notifyPropertyChanged(BR.composerAssistantReplyVisibility);
    }

    public void setIsGroupThreadContainingBlockedViewShowing(boolean z) {
        this.mIsGroupThreadContainingBlockedViewShowing = z;
        notifyBlockedViewVisibilityChange();
    }

    public void setIsInlineDictationEnabled(boolean z) {
        this.mIsInlineDictationEnabled = z;
        notifyPropertyChanged(BR.isInlineDictationEnabled);
    }

    public void setIsLeaveThreadConfirmationShowing(boolean z) {
        this.mIsLeaveChatConfirmationShowing = z;
        notifyPropertyChanged(BR.messageListVisibility);
        notifyPropertyChanged(BR.composerVisibility);
        notifyPropertyChanged(BR.composerAssistantReplyVisibility);
        notifyPropertyChanged(BR.composerSendButtonVisibility);
        notifyPropertyChanged(BR.composerSendButtonLoadingSpinnerVisibility);
        notifyPropertyChanged(BR.audioInputButtonVisibility);
        notifyPropertyChanged(BR.imageUploadButtonVisibility);
    }

    public void setIsOfflineViewShowing(boolean z) {
        this.mIsOfflineViewShowing = z;
        C3xn.A0d(this);
        notifyPropertyChanged(BR.leftbarViewVisibility);
        notifyPropertyChanged(BR.contextMenuVisibility);
        notifyPropertyChanged(BR.messengerCallButtonVisibility);
        notifyPropertyChanged(BR.profileHeaderVisibility);
    }

    public void setIsOneOnOneBlockedThreadShowing(boolean z) {
        this.mIsOneOnOneBlockedThreadShowing = z;
        notifyBlockedViewVisibilityChange();
    }

    public void setIsOneOnOneThreadViewerCannotMessage(boolean z, MessengerAPIType messengerAPIType) {
        Resources A0a;
        int i;
        if (this.mIsReadOnlyView) {
            A0a = C3xn.A0a(this);
            i = R.string.anytime_tablet_messenger_thread_compose_block_text;
        } else {
            MessengerAPIType messengerAPIType2 = MessengerAPIType.OC_CHATS;
            A0a = C3xn.A0a(this);
            i = R.string.anytime_tablet_messenger_thread_compose_blocked_view_vr_messenger;
            if (messengerAPIType == messengerAPIType2) {
                i = R.string.anytime_tablet_messenger_thread_compose_blocked_view_meta_quest_chats;
            }
        }
        this.mComposerBlockedViewText = A0a.getString(i);
        this.mIsOneOnOneThreadViewerCannotMessage = z;
        C3xn.A0f(this);
    }

    public void setIsPartyActive(boolean z) {
        Context context;
        int i;
        Context context2 = this.mContext;
        if (z) {
            this.mPartyButtonText = context2.getString(R.string.anytime_tablet_messenger_add_party_button_label);
            context = this.mContext;
            i = R.drawable.oc_icon_party_add_filled_24;
        } else {
            this.mPartyButtonText = context2.getString(R.string.anytime_tablet_messenger_start_party_button_label);
            context = this.mContext;
            i = R.drawable.oc_icon_parties_filled_24;
        }
        this.mPartyButtonDrawable = context.getDrawable(i);
        notifyPropertyChanged(BR.partyButtonText);
        notifyPropertyChanged(BR.partyButtonDrawable);
    }

    public void setIsPartyButtonEnabled(boolean z) {
        this.mIsPartyButtonEnabled = z;
        notifyPropertyChanged(BR.isPartyButtonEnabled);
    }

    public void setIsPartyLinkLoading(boolean z) {
        if (this.mIsPartyLinkLoading != z) {
            this.mIsPartyLinkLoading = z;
            notifyPropertyChanged(BR.isPartyLinkLoading);
        }
    }

    public void setIsPassingAudioInputGK(boolean z) {
        this.mPassesAudioInputGK = z;
        notifyPropertyChanged(BR.audioInputButtonVisibility);
    }

    public void setIsPassingPartyButtonGK(boolean z) {
        this.mPassesPartyButtonGK = z;
        notifyPropertyChanged(BR.partyButtonVisibility);
    }

    public void setIsReadOnlyView(boolean z) {
        this.mIsReadOnlyView = z;
        notifyPropertyChanged(BR.currentThreadHeaderVisibility);
        notifyPropertyChanged(BR.draftThreadHeaderVisibility);
        notifyPropertyChanged(BR.readOnlyHeaderVisbility);
        C3xn.A0f(this);
    }

    public void setIsSelfThread(boolean z) {
        this.mIsSelfThread = z;
        notifyPropertyChanged(BR.contextMenuVisibility);
        notifyPropertyChanged(BR.isMessengerCallButtonEnabled);
    }

    public void setIsThreadInfoVisible(boolean z) {
        this.mIsThreadInfoVisible = z;
        notifyPropertyChanged(BR.threadInfoVisibility);
    }

    public void setIsThreadParticipantListEmpty(boolean z) {
        this.mIsThreadParticipantListEmpty = z;
        notifyPropertyChanged(BR.contextMenuVisibility);
    }

    public void setProfileUserName(String str) {
        this.mProfileUserName = str;
        notifyPropertyChanged(BR.profileUserName);
    }

    public void setShouldJoinCall(boolean z) {
        this.mShouldJoinCall = z;
    }

    public void setShouldShowPlacesView(boolean z) {
        this.mShouldShowPlaces = z;
    }

    public void setShouldShowSuggestedDestinations(boolean z) {
        this.mShouldShowSuggestedDestinations = z;
        notifyPropertyChanged(BR.shouldShowSuggestedDestinations);
    }

    public void setShowMessengerCallButton(boolean z) {
        this.mShowMessengerCallButton = z;
        notifyPropertyChanged(BR.messengerCallButtonVisibility);
        notifyPropertyChanged(BR.messengerCallWithDestinationButtonVisibility);
    }

    public void updateDraftThread(DraftThreadManager draftThreadManager) {
        boolean z = draftThreadManager.mIsInProgress;
        this.mIsDraftingThread = z;
        setNumDraftThreadParticipants(z ? draftThreadManager.getParticipants().size() : 0);
        this.mIsE2eeToggleChecked = AnonymousClass001.A1Z(draftThreadManager.mEncryptionType, EncryptionType.E2EE);
        this.mIsReadOnlyView = draftThreadManager.mIsReadOnly;
        if (this.mNumDraftThreadParticipants > 1) {
            this.mIsE2eeToggleChecked = false;
        }
        C3xn.A0d(this);
        notifyPropertyChanged(BR.messengerCallButtonVisibility);
        notifyPropertyChanged(BR.messengerCallWithDestinationButtonVisibility);
        C3xn.A0h(this, BR.draftThreadHeaderVisibility);
        notifyPropertyChanged(BR.isE2eeToggleEnabled);
        notifyPropertyChanged(BR.isE2eeToggleChecked);
        notifyPropertyChanged(BR.threadInfoVisibility);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0033, code lost:
    
        if (r4.mAPIType == com.oculus.panelapp.messenger.api.MessengerAPIType.FB_MSYS) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public MessengerViewModel(android.content.Context r5, com.oculus.panelapp.messenger.api.MessengerAPIType r6, com.oculus.panelapp.messenger.MessengerPanelApp r7) {
        /*
            r4 = this;
            r4.<init>(r5, r6)
            r4.mPanelApp = r7
            if (r7 == 0) goto Lf
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_TLC_ENABLED
            boolean r0 = r7.getDeviceConfig(r0)
            r4.mIsTLCEnabled = r0
        Lf:
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r4.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.MESSENGER_VR_ASSISTANT_REPLIES_ON_TOP
            boolean r0 = r1.getDeviceConfig(r0)
            r4.mQuickRepliesOnTop = r0
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r4.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.MESSENGER_VR_MODULAR_COMPOSER_
            boolean r0 = r1.getDeviceConfig(r0)
            r4.mModularComposer = r0
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r4.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VR_GROUPS_M1
            boolean r0 = r1.getDeviceConfig(r0)
            r2 = 1
            if (r0 == 0) goto L35
            com.oculus.panelapp.messenger.api.MessengerAPIType r3 = r4.mAPIType
            com.oculus.panelapp.messenger.api.MessengerAPIType r1 = com.oculus.panelapp.messenger.api.MessengerAPIType.FB_MSYS
            r0 = 1
            if (r3 != r1) goto L36
        L35:
            r0 = 0
        L36:
            r4.mGroupsM1 = r0
            com.oculus.panelapp.messenger.api.MessengerAPIType r1 = r4.mAPIType
            com.oculus.panelapp.messenger.api.MessengerAPIType r0 = com.oculus.panelapp.messenger.api.MessengerAPIType.FB_MSYS
            if (r1 != r0) goto L48
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r4.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.MIVR_IMAGE_SEND
            boolean r0 = r1.getDeviceConfig(r0)
            if (r0 != 0) goto L58
        L48:
            com.oculus.panelapp.messenger.api.MessengerAPIType r1 = r4.mAPIType
            com.oculus.panelapp.messenger.api.MessengerAPIType r0 = com.oculus.panelapp.messenger.api.MessengerAPIType.COMMUNICATOR
            if (r1 != r0) goto L81
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r4.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_IMAGE_SEND
            boolean r0 = r1.getDeviceConfig(r0)
            if (r0 == 0) goto L81
        L58:
            r0 = 1
        L59:
            r4.mImageUploadButtonEnabled = r0
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r4.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VR_GROUPS_M2
            boolean r0 = r1.getDeviceConfig(r0)
            if (r0 == 0) goto L7f
            com.oculus.panelapp.messenger.api.MessengerAPIType r1 = r4.mAPIType
            com.oculus.panelapp.messenger.api.MessengerAPIType r0 = com.oculus.panelapp.messenger.api.MessengerAPIType.COMMUNICATOR
            if (r1 != r0) goto L7f
        L6b:
            r4.mGroupsM2 = r2
            com.oculus.common.socialtablet.memory.MemoryGating r0 = r7.getMemoryGating()
            boolean r0 = r0.shouldGate()
            r4.mShouldMemoryGate = r0
            com.oculus.common.socialtablet.memory.MemoryGating r0 = r7.getMemoryGating()
            r0.addListener(r4)
            return
        L7f:
            r2 = 0
            goto L6b
        L81:
            r0 = 0
            goto L59
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.MessengerViewModel.<init>(android.content.Context, com.oculus.panelapp.messenger.api.MessengerAPIType, com.oculus.panelapp.messenger.MessengerPanelApp):void");
    }

    @BindingAdapter({"android:layout_marginStart"})
    public static void setLayoutMarginStart(View view, Float f) {
        ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) view.getLayoutParams();
        marginLayoutParams.setMarginStart(f.intValue());
        view.setLayoutParams(marginLayoutParams);
    }

    @Bindable({"currentThreadHeaderVisibility"})
    public int getActivitiesButtonVisibility() {
        return getGroupViewSwitcherVisibility();
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x002c, code lost:
    
        if (r0 == false) goto L15;
     */
    @androidx.databinding.Bindable({"composeBarType", "isInlineDictationEnabled"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.graphics.drawable.Drawable getAudioInputButtonBackground() {
        /*
            r3 = this;
            android.content.res.Resources r2 = kotlin.C3xn.A0a(r3)
            com.oculus.panelapp.messenger.views.ComposeBarType r1 = r3.mComposeBarType
            com.oculus.panelapp.messenger.views.ComposeBarType r0 = com.oculus.panelapp.messenger.views.ComposeBarType.AUDIO_INPUT
            if (r1 != r0) goto L1f
            boolean r0 = r3.mIsInlineDictationEnabled
            if (r0 == 0) goto L1f
            boolean r0 = r3.mIsAudioInputButtonHovered
            r1 = 2131230832(0x7f080070, float:1.8077728E38)
            if (r0 == 0) goto L18
            r1 = 2131230829(0x7f08006d, float:1.8077722E38)
        L18:
            android.content.Context r0 = r3.mContext
            android.graphics.drawable.Drawable r0 = kotlin.C1Gd.A0E(r0, r2, r1)
            return r0
        L1f:
            com.oculus.panelapp.messenger.MessengerPanelApp r1 = r3.mPanelApp
            if (r1 == 0) goto L2e
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.ASSISTANT_CHANGE_MESSENGER_DICTATION_BUTTON
            boolean r0 = r1.getDeviceConfig(r0)
            r1 = 2131230830(0x7f08006e, float:1.8077724E38)
            if (r0 != 0) goto L18
        L2e:
            r1 = 2131230831(0x7f08006f, float:1.8077726E38)
            goto L18
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.MessengerViewModel.getAudioInputButtonBackground():android.graphics.drawable.Drawable");
    }

    @Bindable({"currentThreadHeaderVisibility"})
    public int getChatButtonVisibility() {
        return getGroupViewSwitcherVisibility();
    }

    @Bindable({"composeBarType"})
    public int getComposerAssistantReplyVisibility() {
        if (isComposeHidden()) {
            return 8;
        }
        return (this.mQuickRepliesOnTop || this.mModularComposer || this.mComposeBarType == ComposeBarType.NOT_FOCUSED) ? 0 : 8;
    }

    @Bindable({"composeBarType"})
    public int getComposerSendButtonLoadingSpinnerVisibility() {
        return (isComposeHidden() || this.mComposeBarType != ComposeBarType.SENDING_MESSAGE) ? 8 : 0;
    }

    @Bindable({"composeBarType"})
    public int getComposerSendButtonVisibility() {
        if (isComposeHidden()) {
            return 8;
        }
        if (!this.mQuickRepliesOnTop && !this.mModularComposer) {
            ComposeBarType composeBarType = this.mComposeBarType;
            if (composeBarType != ComposeBarType.FOCUSED && composeBarType != ComposeBarType.AUDIO_INPUT && composeBarType != ComposeBarType.AUDIO_INPUT_LOADING) {
                return 8;
            }
        } else if (this.mComposeBarType == ComposeBarType.SENDING_MESSAGE) {
            return 8;
        }
        return 0;
    }

    @Bindable
    public int getComposerVisibility() {
        return C1Gd.A00(isComposeHidden() ? 1 : 0);
    }

    @Bindable({"draftThreadParticipantListEntryVisibility"})
    public int getDraftThreadE2eeIndicatorIconVisibility() {
        return (getDraftThreadHeaderVisibility() == 0 && this.mIsE2eeToggleChecked && this.mIsDraftingThread) ? 0 : 8;
    }

    @Bindable({"draftThreadParticipantListEntryVisibility", "draftThreadE2eeIndicatorIconVisibility", "draftThreadOpenIndicatorIconVisibility"})
    public int getDraftThreadHeaderSubtitleVisibility() {
        return (getDraftThreadHeaderVisibility() == 0 && this.mIsE2eeToggleChecked && this.mIsDraftingThread) ? 0 : 8;
    }

    @Bindable({"draftThreadParticipantListEntryVisibility"})
    public int getDraftThreadOpenIndicatorIconVisibility() {
        return (getDraftThreadHeaderVisibility() == 0 && !this.mIsE2eeToggleChecked && this.mIsDraftingThread) ? 0 : 8;
    }

    @Bindable({"composerVisibility"})
    public boolean getIsMessengerCallButtonEnabled() {
        return (isComposeHidden() || this.mIsSelfThread || !this.mHasMoreThanOneParticipant) ? false : true;
    }

    public Boolean getSmartComposeVisibility() {
        return Boolean.valueOf(isComposeHidden() ? false : true);
    }

    /* renamed from: lambda$fetchUserProfile$0$com-oculus-panelapp-messenger-views-MessengerViewModel, reason: not valid java name */
    public /* synthetic */ void m456xa6a69139(ProfileFetcher.FetchCallback fetchCallback, String str, String str2) {
        setProfileUserName(str);
        fetchCallback.result(str, str2);
    }

    public void setPartyButtonBackground(PartyButtonType partyButtonType) {
        Resources A0a;
        int i;
        switch (partyButtonType.ordinal()) {
            case 0:
                A0a = C3xn.A0a(this);
                i = R.drawable.anytime_tablet_messenger_thread_header_button_view_party_background;
                break;
            case 1:
            case 3:
                A0a = C3xn.A0a(this);
                i = R.drawable.ocbutton_secondary;
                break;
            case 2:
                A0a = C3xn.A0a(this);
                i = R.drawable.ocbutton_primary;
                break;
        }
        this.mPartyButtonBackground = C1Gd.A0E(this.mContext, A0a, i);
        notifyPropertyChanged(BR.partyButtonBackground);
    }

    public void setPartyButtonText(PartyButtonType partyButtonType) {
        Context context;
        int i;
        switch (partyButtonType.ordinal()) {
            case 0:
                context = this.mContext;
                i = R.string.anytime_tablet_messenger_view_party_button_label;
                break;
            case 1:
                context = this.mContext;
                i = R.string.anytime_tablet_messenger_join_party_button_label;
                break;
            case 2:
                context = this.mContext;
                i = R.string.anytime_tablet_messenger_start_party_button_label;
                break;
            case 3:
                context = this.mContext;
                i = R.string.anytime_tablet_messenger_add_party_button_label;
                break;
        }
        this.mPartyButtonText = context.getString(i);
        notifyPropertyChanged(BR.partyButtonText);
    }

    public MessengerViewModel(Context context, MessengerAPIType messengerAPIType) {
        this.mInboxViewMode = true;
        this.mContext = context;
        this.mAPIType = messengerAPIType;
        this.mCurrentThreadTitle = null;
        this.mCurrentEncryptionType = EncryptionType.UNSUPPORTED;
        switch (messengerAPIType.ordinal()) {
            case 1:
                this.mProfileFetcher = new FBProfileFetcher(context);
                break;
            case 2:
            case 3:
                this.mProfileFetcher = new OCProfileFetcher(context);
                break;
        }
    }
}
