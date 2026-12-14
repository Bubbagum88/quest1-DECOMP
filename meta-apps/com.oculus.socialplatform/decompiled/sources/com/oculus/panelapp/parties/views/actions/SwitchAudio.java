package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.social.PartyMicrophoneState;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.parties.views.PartyUserCardAdapterItem;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SwitchAudio extends PartyAction {
    public static final String TAG = LoggingUtil.tag(SwitchAudio.class);
    public PartyMicrophoneState mDesiredMicrophoneState;
    public PartyUserCardAdapterItem mPartyUserCardAdapterItem;

    /* renamed from: com.oculus.panelapp.parties.views.actions.SwitchAudio$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState;

        static {
            int[] iArr = new int[PartyMicrophoneState.values().length];
            $SwitchMap$com$oculus$horizoncontent$social$PartyMicrophoneState = iArr;
            try {
                iArr[PartyMicrophoneState.MUTE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PartyMicrophoneState.APP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PartyMicrophoneState.PARTY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public PartyActionType getType() {
        PartyMicrophoneState partyMicrophoneState = this.mDesiredMicrophoneState;
        PartyActionType typeFromPartyMicrophoneState = getTypeFromPartyMicrophoneState(partyMicrophoneState);
        if (typeFromPartyMicrophoneState != null) {
            return typeFromPartyMicrophoneState;
        }
        throw AnonymousClass002.A05(AnonymousClass001.A0Y("Unexpected MicrophoneState in SwitchAudio getType: ", partyMicrophoneState));
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public boolean isRelevant() {
        SocialUser socialUser = this.mPartyUserCardAdapterItem.user;
        return socialUser != null && socialUser.mUserType == SocialUser.UserRowType.PARTY_CONTROLS;
    }

    @Override // com.oculus.panelapp.parties.views.actions.PartyAction
    public void performAction(Context context, @Nullable final PartyActionHandler partyActionHandler) {
        PartyMicrophoneState partyMicrophoneState = this.mDesiredMicrophoneState;
        partyMicrophoneState.toString();
        HorizonContentProviderHelper.setPartyMicrophoneState(context, partyMicrophoneState, new HorizonContentProviderHelper.SingleIDCallback() { // from class: com.oculus.panelapp.parties.views.actions.SwitchAudio.1
            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
            public void onError() {
                PartyActionHandler partyActionHandler2 = partyActionHandler;
                if (partyActionHandler2 != null) {
                    partyActionHandler2.onError();
                }
            }

            @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.SingleIDCallback
            public void onSuccess(String str) {
                PartyActionHandler partyActionHandler2 = partyActionHandler;
                if (partyActionHandler2 != null) {
                    partyActionHandler2.onSuccess();
                }
            }
        });
    }

    public SwitchAudio(PartyUserCardAdapterItem partyUserCardAdapterItem, PartyMicrophoneState partyMicrophoneState) {
        this.mPartyUserCardAdapterItem = partyUserCardAdapterItem;
        this.mDesiredMicrophoneState = partyMicrophoneState;
    }

    @Nullable
    public static PartyActionType getTypeFromPartyMicrophoneState(PartyMicrophoneState partyMicrophoneState) {
        switch (partyMicrophoneState.ordinal()) {
            case 1:
                return PartyActionType.SWITCH_AUDIO_MUTE;
            case 2:
                return PartyActionType.SWITCH_AUDIO_PARTY;
            case 3:
                return PartyActionType.SWITCH_AUDIO_APP;
            default:
                return null;
        }
    }
}
