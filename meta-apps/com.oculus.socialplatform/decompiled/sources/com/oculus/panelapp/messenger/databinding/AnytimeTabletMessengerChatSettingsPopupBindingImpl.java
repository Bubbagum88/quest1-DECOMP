package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.view.ViewStub;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.acra.ErrorReporter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.ChatSettingsViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3w7;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerChatSettingsPopupBindingImpl extends AnytimeTabletMessengerChatSettingsPopupBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final ConstraintLayout mboundView0;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = ErrorReporter.NATIVE_MAX_REPORT_SIZE;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerChatSettingsPopupBinding
    public void setChatSettingsViewModel(@Nullable ChatSettingsViewModel chatSettingsViewModel) {
        updateRegistration(0, chatSettingsViewModel);
        this.mChatSettingsViewModel = chatSettingsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.chatSettingsViewModel);
        super.requestRebind();
    }

    private boolean onChangeChatSettingsViewModel(ChatSettingsViewModel chatSettingsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isAnyOfChatSettingsViewsShowing) {
            synchronized (this) {
                this.mDirtyFlags |= 4078;
            }
            return true;
        }
        if (i == BR.isParticipantKeysViewShowing) {
            synchronized (this) {
                this.mDirtyFlags |= 4078;
            }
            return true;
        }
        if (i == BR.isLeaveChatConfirmationShowing) {
            synchronized (this) {
                this.mDirtyFlags |= 4078;
            }
            return true;
        }
        if (i == BR.isE2eeKeysViewShowing) {
            synchronized (this) {
                this.mDirtyFlags |= 4078;
            }
            return true;
        }
        if (i == BR.isChangeChatNameViewShowing) {
            synchronized (this) {
                this.mDirtyFlags |= 4078;
            }
            return true;
        }
        if (i == BR.isThreadTypeOneToOne) {
            synchronized (this) {
                this.mDirtyFlags |= 3950;
            }
            return true;
        }
        if (i == BR.changeChatNameUIVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.mainUIVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.addParticipantVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.isThreadEncrypted) {
            synchronized (this) {
                this.mDirtyFlags |= 2992;
            }
            return true;
        }
        if (i == BR.privacyTextColor) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.privacyAndSupportTextUIVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.leaveChatUIVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 96;
            }
            return true;
        }
        if (i == BR.e2EEKeysUIVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 160;
            }
            return true;
        }
        if (i == BR.shouldShowOpenToE2eeRedirectUI) {
            synchronized (this) {
                this.mDirtyFlags |= 768;
            }
            return true;
        }
        if (i == BR.isThreadCutover) {
            synchronized (this) {
                this.mDirtyFlags |= 3328;
            }
            return true;
        }
        if (i == BR.openToE2eeRedirectUIVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 768;
            }
            return true;
        }
        if (i == BR.shouldShowManualCutoverButton) {
            synchronized (this) {
                this.mDirtyFlags |= 2304;
            }
            return true;
        }
        if (i == BR.manualCutoverButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 2304;
            }
            return true;
        }
        if (i == BR.moreActionsTextUIVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i != BR.manualCutoverButtonText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1024;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        int i8;
        int i9;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String str = null;
        ChatSettingsViewModel chatSettingsViewModel = this.mChatSettingsViewModel;
        int i10 = 0;
        if ((16777215 & j) != 0) {
            if ((8912897 & j) != 0 && chatSettingsViewModel != null) {
                chatSettingsViewModel.getOpenToE2eeRedirectUIVisibility();
            }
            i9 = ((j & 8389121) == 0 || chatSettingsViewModel == null) ? 0 : chatSettingsViewModel.getOpenToE2eeRedirectUIVisibility();
            i2 = ((j & 8388613) == 0 || chatSettingsViewModel == null) ? 0 : chatSettingsViewModel.getMainUIVisibility();
            i = ((j & 8388617) == 0 || chatSettingsViewModel == null) ? 0 : chatSettingsViewModel.getAddParticipantVisibility();
            if ((j & 8389633) != 0 && chatSettingsViewModel != null) {
                str = chatSettingsViewModel.getManualCutoverButtonText();
            }
            i8 = ((j & 8388865) == 0 || chatSettingsViewModel == null) ? 0 : chatSettingsViewModel.getMoreActionsTextUIVisibility();
            i7 = ((j & 8388673) == 0 || chatSettingsViewModel == null) ? 0 : chatSettingsViewModel.getLeaveChatUIVisibility();
            i6 = ((j & 8388641) == 0 || chatSettingsViewModel == null) ? 0 : chatSettingsViewModel.getPrivacyAndSupportTextUIVisibility();
            i4 = ((j & 8388737) == 0 || chatSettingsViewModel == null) ? 0 : chatSettingsViewModel.getE2EEKeysUIVisibility();
            i3 = ((j & 8390657) == 0 || chatSettingsViewModel == null) ? 0 : chatSettingsViewModel.getManualCutoverButtonVisibility();
            if ((j & 10485761) != 0 && chatSettingsViewModel != null) {
                chatSettingsViewModel.getShouldShowManualCutoverButton();
            }
            if ((j & 9437185) != 0 && chatSettingsViewModel != null) {
                chatSettingsViewModel.getShouldShowOpenToE2eeRedirectUI();
            }
            i5 = ((j & 8388625) == 0 || chatSettingsViewModel == null) ? 0 : chatSettingsViewModel.getPrivacyTextColor();
            if ((j & 8388611) != 0 && chatSettingsViewModel != null) {
                i10 = chatSettingsViewModel.getChangeChatNameUIVisibility();
            }
        } else {
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            i5 = 0;
            i6 = 0;
            i7 = 0;
            i8 = 0;
            i9 = 0;
        }
        if ((j & 8388617) != 0) {
            this.addParticipantsButton.setVisibility(i);
        }
        if ((j & 8388611) != 0) {
            this.changeChatNameButton.setVisibility(i10);
            this.chatSettingsCustomizeChatText.setVisibility(i10);
        }
        if ((j & 8388613) != 0) {
            this.chatSettingsMembersText.setVisibility(i2);
            this.participantsList.setVisibility(i2);
        }
        if ((j & 8388625) != 0) {
            this.chatSettingsPrivacyAndSupportText.setTextColor(i5);
            this.moreActionsText.setTextColor(i5);
        }
        if ((j & 8388641) != 0) {
            this.chatSettingsPrivacyAndSupportText.setVisibility(i6);
        }
        if ((j & 8389633) != 0) {
            C3SF.A02(this.cutoverButton, str);
        }
        if ((j & 8390657) != 0) {
            this.cutoverButton.setVisibility(i3);
        }
        if ((8388737 & j) != 0) {
            this.e2eeKeysButton.setVisibility(i4);
        }
        if ((8388673 & j) != 0) {
            this.leaveChatButton.setVisibility(i7);
        }
        if ((8388865 & j) != 0) {
            this.moreActionsText.setVisibility(i8);
        }
        if ((j & 8389121) != 0) {
            this.openToE2eeRedirectButton.setVisibility(i9);
        }
        C3xa.A0R(this.chatSettingsChangeChatNameViewStub);
        C3xa.A0R(this.chatSettingsE2eeKeysViewStub);
        C3xa.A0R(this.chatSettingsLeaveChatConfirmationStub);
        C3xa.A0R(this.chatSettingsParticipantKeysViewStub);
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeChatSettingsViewModel((ChatSettingsViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.chatSettingsViewModel != i) {
            return false;
        }
        setChatSettingsViewModel((ChatSettingsViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.chat_settings_leave_chat_confirmation_stub, 12);
        A0O.put(R.id.chat_settings_change_chat_name_view_stub, 13);
        A0O.put(R.id.chat_settings_participant_keys_view_stub, 14);
        A0O.put(R.id.chat_settings_e2ee_keys_view_stub, 15);
    }

    public AnytimeTabletMessengerChatSettingsPopupBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCButton) C1Gd.A0j(objArr), (OCButton) C1Gd.A0i(objArr), new C3w7((ViewStub) objArr[13]), (OCTextView) C1Gd.A0h(objArr), new C3w7((ViewStub) objArr[15]), new C3w7((ViewStub) objArr[12]), (OCTextView) C1Gc.A0o(objArr), new C3w7((ViewStub) objArr[14]), (OCTextView) C3xa.A0K(objArr), (OCButton) objArr[11], (OCButton) C3xa.A0M(objArr), (OCButton) C3xa.A0L(objArr), (OCTextView) C3xa.A0N(objArr), (OCButton) objArr[10], (OCRecyclerView) C3xa.A0J(objArr));
        this.mDirtyFlags = -1L;
        this.addParticipantsButton.setTag(null);
        this.changeChatNameButton.setTag(null);
        this.chatSettingsChangeChatNameViewStub.A03 = this;
        this.chatSettingsCustomizeChatText.setTag(null);
        this.chatSettingsE2eeKeysViewStub.A03 = this;
        this.chatSettingsLeaveChatConfirmationStub.A03 = this;
        this.chatSettingsMembersText.setTag(null);
        this.chatSettingsParticipantKeysViewStub.A03 = this;
        this.chatSettingsPrivacyAndSupportText.setTag(null);
        this.cutoverButton.setTag(null);
        this.e2eeKeysButton.setTag(null);
        this.leaveChatButton.setTag(null);
        ConstraintLayout A08 = C3xa.A08(objArr);
        this.mboundView0 = A08;
        A08.setTag(null);
        this.moreActionsText.setTag(null);
        this.openToE2eeRedirectButton.setTag(null);
        this.participantsList.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerChatSettingsPopupBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 16, sIncludes, sViewsWithIds));
    }
}
