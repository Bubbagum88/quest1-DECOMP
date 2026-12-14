package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.ChatSettingsViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3w7;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerChatSettingsPopupBinding extends C3xa {

    @NonNull
    public final OCButton addParticipantsButton;

    @NonNull
    public final OCButton changeChatNameButton;

    @NonNull
    public final C3w7 chatSettingsChangeChatNameViewStub;

    @NonNull
    public final OCTextView chatSettingsCustomizeChatText;

    @NonNull
    public final C3w7 chatSettingsE2eeKeysViewStub;

    @NonNull
    public final C3w7 chatSettingsLeaveChatConfirmationStub;

    @NonNull
    public final OCTextView chatSettingsMembersText;

    @NonNull
    public final C3w7 chatSettingsParticipantKeysViewStub;

    @NonNull
    public final OCTextView chatSettingsPrivacyAndSupportText;

    @NonNull
    public final OCButton cutoverButton;

    @NonNull
    public final OCButton e2eeKeysButton;

    @NonNull
    public final OCButton leaveChatButton;

    @Bindable
    public ChatSettingsViewModel mChatSettingsViewModel;

    @NonNull
    public final OCTextView moreActionsText;

    @NonNull
    public final OCButton openToE2eeRedirectButton;

    @NonNull
    public final OCRecyclerView participantsList;

    public abstract void setChatSettingsViewModel(@Nullable ChatSettingsViewModel chatSettingsViewModel);

    @Nullable
    public ChatSettingsViewModel getChatSettingsViewModel() {
        return this.mChatSettingsViewModel;
    }

    public AnytimeTabletMessengerChatSettingsPopupBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, C3w7 c3w7, OCTextView oCTextView, C3w7 c3w72, C3w7 c3w73, OCTextView oCTextView2, C3w7 c3w74, OCTextView oCTextView3, OCButton oCButton3, OCButton oCButton4, OCButton oCButton5, OCTextView oCTextView4, OCButton oCButton6, OCRecyclerView oCRecyclerView) {
        super(obj, view, i);
        this.addParticipantsButton = oCButton;
        this.changeChatNameButton = oCButton2;
        this.chatSettingsChangeChatNameViewStub = c3w7;
        this.chatSettingsCustomizeChatText = oCTextView;
        this.chatSettingsE2eeKeysViewStub = c3w72;
        this.chatSettingsLeaveChatConfirmationStub = c3w73;
        this.chatSettingsMembersText = oCTextView2;
        this.chatSettingsParticipantKeysViewStub = c3w74;
        this.chatSettingsPrivacyAndSupportText = oCTextView3;
        this.cutoverButton = oCButton3;
        this.e2eeKeysButton = oCButton4;
        this.leaveChatButton = oCButton5;
        this.moreActionsText = oCTextView4;
        this.openToE2eeRedirectButton = oCButton6;
        this.participantsList = oCRecyclerView;
    }

    @Deprecated
    public static AnytimeTabletMessengerChatSettingsPopupBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerChatSettingsPopupBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_chat_settings_popup);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerChatSettingsPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerChatSettingsPopupBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_chat_settings_popup, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerChatSettingsPopupBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerChatSettingsPopupBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerChatSettingsPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerChatSettingsPopupBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_chat_settings_popup);
    }

    @NonNull
    public static AnytimeTabletMessengerChatSettingsPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
