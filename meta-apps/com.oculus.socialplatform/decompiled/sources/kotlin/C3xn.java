package kotlin;

import android.content.res.Resources;
import androidx.annotation.NonNull;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.GroupThreadBlockedViewModel;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.panelapp.messenger.views.PartyButtonView;
import com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel;
import java.util.Map;

/* renamed from: X.3xn, reason: invalid class name */
/* loaded from: classes2.dex */
public class C3xn implements InterfaceC164744j {
    public transient C16443xz mCallbacks;

    /* JADX WARN: Type inference failed for: r0v3, types: [X.3xz] */
    @Override // kotlin.InterfaceC164744j
    public void addOnPropertyChangedCallback(@NonNull AbstractC164644i abstractC164644i) {
        synchronized (this) {
            if (this.mCallbacks == null) {
                this.mCallbacks = new C3xb<AbstractC164644i, InterfaceC164744j, Void>() { // from class: X.3xz
                    public static final C3y3<AbstractC164644i, InterfaceC164744j, Void> A00 = new C3y3<AbstractC164644i, InterfaceC164744j, Void>() { // from class: X.3y0
                    };

                    {
                        C3y3<AbstractC164644i, InterfaceC164744j, Void> c3y3 = A00;
                    }
                };
            }
        }
        A03(abstractC164644i);
    }

    public void notifyChange() {
        synchronized (this) {
            C16443xz c16443xz = this.mCallbacks;
            if (c16443xz == null) {
                return;
            }
            c16443xz.A05(this, 0);
        }
    }

    public void notifyPropertyChanged(int i) {
        synchronized (this) {
            C16443xz c16443xz = this.mCallbacks;
            if (c16443xz == null) {
                return;
            }
            c16443xz.A05(this, i);
        }
    }

    @Override // kotlin.InterfaceC164744j
    public void removeOnPropertyChangedCallback(@NonNull AbstractC164644i abstractC164644i) {
        synchronized (this) {
            C16443xz c16443xz = this.mCallbacks;
            if (c16443xz == null) {
                return;
            }
            c16443xz.A04(abstractC164644i);
        }
    }

    public static Resources A0a(MessengerViewModel messengerViewModel) {
        return messengerViewModel.mContext.getResources();
    }

    public static String A0b(GroupThreadBlockedViewModel groupThreadBlockedViewModel, int i) {
        return groupThreadBlockedViewModel.mBlockedParticipants.get(i).getName();
    }

    public static Map A0c(CreatePartyViewModel createPartyViewModel, long j) {
        return createPartyViewModel.buildExtraLogParams(createPartyViewModel.mCurrentPartyID, Long.valueOf(j));
    }

    public static void A0d(C3xn c3xn) {
        c3xn.notifyPropertyChanged(BR.composerAssistantReplyVisibility);
        c3xn.notifyPropertyChanged(BR.composerSendButtonVisibility);
        c3xn.notifyPropertyChanged(BR.composerSendButtonLoadingSpinnerVisibility);
        c3xn.notifyPropertyChanged(BR.composerVisibility);
        c3xn.notifyPropertyChanged(BR.audioInputButtonVisibility);
        c3xn.notifyPropertyChanged(BR.imageUploadButtonVisibility);
        c3xn.notifyPropertyChanged(BR.contextMenuVisibility);
        c3xn.notifyPropertyChanged(BR.currentThreadHeaderVisibility);
        c3xn.notifyPropertyChanged(BR.draftThreadParticipantListEntryVisibility);
        c3xn.notifyPropertyChanged(BR.partyButtonVisibility);
        c3xn.notifyPropertyChanged(BR.messageListVisibility);
    }

    public static void A0e(C3xn c3xn) {
        c3xn.notifyPropertyChanged(com.oculus.panelapp.people.BR.visibilityOfActionLoading);
        c3xn.notifyPropertyChanged(com.oculus.panelapp.people.BR.visibilityOfHoverLayer);
        c3xn.notifyPropertyChanged(com.oculus.panelapp.people.BR.visibilityOfLowerLayer);
        c3xn.notifyPropertyChanged(com.oculus.panelapp.people.BR.visibilityOfPrimaryButton);
        c3xn.notifyPropertyChanged(com.oculus.panelapp.people.BR.visibilityOfOverflowMenuButton);
        c3xn.notifyPropertyChanged(com.oculus.panelapp.people.BR.visibilityOfBrandIcon);
        c3xn.notifyPropertyChanged(com.oculus.panelapp.people.BR.visibilityOfUsernameText);
        c3xn.notifyPropertyChanged(com.oculus.panelapp.people.BR.visibilityOfContextIcon);
    }

    public static void A0f(C3xn c3xn) {
        c3xn.notifyPropertyChanged(BR.audioInputButtonVisibility);
        c3xn.notifyPropertyChanged(BR.imageUploadButtonVisibility);
        c3xn.notifyPropertyChanged(BR.composerBlockedViewContent);
        c3xn.notifyPropertyChanged(BR.composerBlockedViewVisibility);
        c3xn.notifyPropertyChanged(BR.composerAssistantReplyVisibility);
        c3xn.notifyPropertyChanged(BR.composerSendButtonVisibility);
        c3xn.notifyPropertyChanged(BR.composerSendButtonLoadingSpinnerVisibility);
        c3xn.notifyPropertyChanged(BR.composerVisibility);
    }

    public static void A0g(C3xn c3xn) {
        c3xn.notifyPropertyChanged(com.oculus.panelapp.socialreauth.BR.pinInputBackground);
        c3xn.notifyPropertyChanged(com.oculus.panelapp.socialreauth.BR.oculusPinInstructionVisibility);
        c3xn.notifyPropertyChanged(com.oculus.panelapp.socialreauth.BR.oculusPinErrorInstructionVisibility);
        c3xn.notifyPropertyChanged(com.oculus.panelapp.socialreauth.BR.oculusPinErrorInstructionText);
    }

    public static void A0i(PartyButtonView partyButtonView) {
        partyButtonView.mMessengerViewModel.setPartyButtonText(partyButtonView.getPartyButtonType(partyButtonView.mPartiesFetcher.mIsInParty, partyButtonView.mPartyCheckForAssociatedThreadFetcher.mAssociatedPartyID));
        partyButtonView.mMessengerViewModel.setPartyButtonBackground(partyButtonView.getPartyButtonType(partyButtonView.mPartiesFetcher.mIsInParty, partyButtonView.mPartyCheckForAssociatedThreadFetcher.mAssociatedPartyID));
    }

    public static void A0h(C3xn c3xn, int i) {
        c3xn.notifyPropertyChanged(i);
        c3xn.notifyPropertyChanged(BR.draftThreadHeaderSubtitleVisibility);
        c3xn.notifyPropertyChanged(BR.draftThreadE2eeIndicatorIconVisibility);
        c3xn.notifyPropertyChanged(BR.draftThreadOpenIndicatorIconVisibility);
    }
}
