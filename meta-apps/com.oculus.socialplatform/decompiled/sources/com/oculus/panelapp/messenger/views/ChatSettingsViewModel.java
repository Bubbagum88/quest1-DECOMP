package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.content.res.Resources;
import android.util.TypedValue;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadType;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ChatSettingsViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(ChatSettingsViewModel.class);
    public Context mContext;
    public MessengerPanelApp mPanelApp;
    public boolean mIsLeaveChatConfirmationShowing = false;
    public boolean mIsChangeChatNameViewShowing = false;
    public boolean mIsParticipantKeysViewShowing = false;
    public boolean mIsE2eeKeysViewShowing = false;
    public boolean mIsThreadEncrypted = false;
    public boolean mIsThreadTypeOneToOne = false;
    public boolean mIsThreadCutover = false;
    public boolean mAddParticipantVisibility = false;

    private boolean doesAPISupportsModifyingChatName() {
        return C1Gc.A0a(this.mPanelApp).supportsModifyingChatName();
    }

    @Bindable({"isLeaveChatConfirmationShowing", "isChangeChatNameViewShowing", "isParticipantKeysViewShowing", "isE2eeKeysViewShowing"})
    public boolean getIsAnyOfChatSettingsViewsShowing() {
        return this.mIsLeaveChatConfirmationShowing || this.mIsChangeChatNameViewShowing || this.mIsParticipantKeysViewShowing || this.mIsE2eeKeysViewShowing;
    }

    @Bindable
    public boolean getIsChangeChatNameViewShowing() {
        return this.mIsChangeChatNameViewShowing;
    }

    @Bindable
    public boolean getIsE2eeKeysViewShowing() {
        return this.mIsE2eeKeysViewShowing;
    }

    @Bindable
    public boolean getIsLeaveChatConfirmationShowing() {
        return this.mIsLeaveChatConfirmationShowing;
    }

    @Bindable
    public boolean getIsParticipantKeysViewShowing() {
        return this.mIsParticipantKeysViewShowing;
    }

    @Bindable
    public boolean getIsThreadCutover() {
        return this.mIsThreadCutover;
    }

    @Bindable
    public boolean getIsThreadEncrypted() {
        return this.mIsThreadEncrypted;
    }

    @Bindable
    public boolean getIsThreadTypeOneToOne() {
        return this.mIsThreadTypeOneToOne;
    }

    @Bindable({"isThreadEncrypted", "isThreadCutover", "isThreadTypeOneToOne"})
    public boolean getShouldShowManualCutoverButton() {
        return (!this.mIsThreadEncrypted || this.mIsThreadCutover) && this.mIsThreadTypeOneToOne && this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_TLC_MANUAL_CUTOVER);
    }

    @Bindable({"isThreadEncrypted", "isThreadTypeOneToOne"})
    public boolean getShouldShowOpenToE2eeRedirectUI() {
        return !this.mIsThreadEncrypted && this.mIsThreadTypeOneToOne && this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_TLC_ENABLED);
    }

    public void resetThread() {
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        boolean z = true;
        this.mIsThreadEncrypted = AnonymousClass001.A1Z(C1Ge.A0R(currentThread), EncryptionType.E2EE);
        notifyPropertyChanged(271);
        ThreadType threadType = currentThread.getThreadType();
        if (threadType != ThreadType.ONE_TO_ONE && threadType != ThreadType.SECURE_MESSAGE_OVER_WA_ONE_TO_ONE) {
            z = false;
        }
        this.mIsThreadTypeOneToOne = z;
        notifyPropertyChanged(273);
        if (C1Gc.A0a(this.mPanelApp).supportsManualCutover()) {
            this.mIsThreadCutover = C1Gc.A0a(this.mPanelApp).isCutoverThread(currentThread.getThreadKey());
        } else {
            this.mIsThreadCutover = false;
        }
        notifyPropertyChanged(270);
    }

    public void setIsChangeChatNameViewShowing(boolean z) {
        this.mIsChangeChatNameViewShowing = z;
        notifyPropertyChanged(223);
    }

    public void setIsE2eeKeysViewShowing(boolean z) {
        this.mIsE2eeKeysViewShowing = z;
        notifyPropertyChanged(230);
    }

    public void setIsLeaveThreadConfirmationShowing(boolean z) {
        this.mIsLeaveChatConfirmationShowing = z;
        notifyPropertyChanged(247);
    }

    public void setIsParticipantKeysViewShowing(boolean z) {
        this.mIsParticipantKeysViewShowing = z;
        notifyPropertyChanged(255);
    }

    public void setShouldShowAddParticipantVisibility(boolean z) {
        this.mAddParticipantVisibility = z;
    }

    public ChatSettingsViewModel(MessengerPanelApp messengerPanelApp, Context context) {
        this.mPanelApp = messengerPanelApp;
        this.mContext = context;
    }

    @Bindable({"isAnyOfChatSettingsViewsShowing", "isThreadTypeOneToOne"})
    public int getAddParticipantVisibility() {
        return (getIsAnyOfChatSettingsViewsShowing() || this.mIsThreadTypeOneToOne || !this.mAddParticipantVisibility) ? 8 : 0;
    }

    @Bindable({"isAnyOfChatSettingsViewsShowing", "isThreadTypeOneToOne"})
    public int getChangeChatNameUIVisibility() {
        return (getIsAnyOfChatSettingsViewsShowing() || !doesAPISupportsModifyingChatName() || this.mIsThreadTypeOneToOne) ? 8 : 0;
    }

    @Bindable({"isAnyOfChatSettingsViewsShowing", "isThreadEncrypted"})
    public int getE2EEKeysUIVisibility() {
        return (getIsAnyOfChatSettingsViewsShowing() || !this.mIsThreadEncrypted) ? 8 : 0;
    }

    @Bindable({"isAnyOfChatSettingsViewsShowing", "isThreadTypeOneToOne"})
    public int getLeaveChatUIVisibility() {
        return (getIsAnyOfChatSettingsViewsShowing() || this.mIsThreadTypeOneToOne) ? 8 : 0;
    }

    @Bindable({"isAnyOfChatSettingsViewsShowing", "isThreadTypeOneToOne"})
    public int getMainUIVisibility() {
        return (getIsAnyOfChatSettingsViewsShowing() || this.mIsThreadTypeOneToOne) ? 8 : 0;
    }

    @Bindable({"isAnyOfChatSettingsViewsShowing", "isThreadTypeOneToOne", "isThreadCutover"})
    public String getManualCutoverButtonText() {
        if (getIsAnyOfChatSettingsViewsShowing() || !this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_TLC_MANUAL_CUTOVER) || !this.mIsThreadTypeOneToOne) {
            return "";
        }
        boolean z = this.mIsThreadCutover;
        Context context = this.mContext;
        int i = R.string.anytime_tablet_messenger_chat_settings_manually_cutover_thread;
        if (z) {
            i = R.string.anytime_tablet_messenger_chat_settings_manually_undo_cutover_thread;
        }
        return context.getString(i);
    }

    @Bindable({"isAnyOfChatSettingsViewsShowing", "shouldShowManualCutoverButton"})
    public int getManualCutoverButtonVisibility() {
        return (getIsAnyOfChatSettingsViewsShowing() || !getShouldShowManualCutoverButton()) ? 8 : 0;
    }

    @Bindable({"openToE2eeRedirectUIVisibility", "manualCutoverButtonVisibility"})
    public int getMoreActionsTextUIVisibility() {
        return (getOpenToE2eeRedirectUIVisibility() == 0 || getManualCutoverButtonVisibility() == 0) ? 0 : 8;
    }

    @Bindable({"isAnyOfChatSettingsViewsShowing", "shouldShowOpenToE2eeRedirectUI"})
    public int getOpenToE2eeRedirectUIVisibility() {
        return (getIsAnyOfChatSettingsViewsShowing() || !getShouldShowOpenToE2eeRedirectUI()) ? 8 : 0;
    }

    @Bindable({"leaveChatUIVisibility", "e2EEKeysUIVisibility"})
    public int getPrivacyAndSupportTextUIVisibility() {
        return (getLeaveChatUIVisibility() == 0 || getE2EEKeysUIVisibility() == 0) ? 0 : 8;
    }

    @Bindable({"isThreadEncrypted"})
    public int getPrivacyTextColor() {
        TypedValue A0G = C1Ge.A0G();
        boolean z = this.mIsThreadEncrypted;
        Resources.Theme theme = this.mContext.getTheme();
        int i = R.attr.ocPrimaryText;
        if (z) {
            i = R.attr.ocSecondaryText;
        }
        theme.resolveAttribute(i, A0G, true);
        return A0G.data;
    }
}
