package com.oculus.panelapp.parties.views.actions;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialactions.SocialActionType;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum PartyActionType {
    OPEN_DIRECT_CHAT(Integer.valueOf(R.string.parties_tablet_open_direct_chat), Integer.valueOf(R.drawable.oc_icon_chat_filled_24_d2d2d2)),
    ADD_FRIEND(Integer.valueOf(R.string.parties_tablet_add_friend_action), null),
    BLOCK(Integer.valueOf(R.string.parties_tablet_block), null),
    CANCEL_PARTY_INVITE(Integer.valueOf(R.string.parties_tablet_cancel_party_invite), Integer.valueOf(R.drawable.oc_icon_party_invite_cancel_filled_24_d2d2d2)),
    KICK_FROM_PARTY(Integer.valueOf(R.string.parties_tablet_kick_from_party), null),
    SWITCH_AUDIO_APP(Integer.valueOf(R.string.parties_tablet_microphone_send_to_app), null),
    SWITCH_AUDIO_MUTE(Integer.valueOf(R.string.parties_tablet_microphone_mute), null),
    SWITCH_AUDIO_PARTY(Integer.valueOf(R.string.parties_tablet_microphone_send_to_party), null),
    INVITE_TO_PARTY(Integer.valueOf(R.string.parties_tablet_invite_to_party_action_button), Integer.valueOf(R.drawable.oc_icon_friends_add_filled_24_d2d2d2)),
    REPORT(Integer.valueOf(R.string.parties_tablet_report_cta), null),
    SEND_FOLLOW_REQUEST(SocialActionType.SEND_FOLLOW_REQUEST.getStringResID(), null),
    TRAVEL_TO(Integer.valueOf(R.string.parties_tablet_travel_to_party_member), Integer.valueOf(R.drawable.oc_icon_destination_filled_24_d2d2d2)),
    MANAGE_VOICE(Integer.valueOf(R.string.parties_tablet_viewer_manage_voice), Integer.valueOf(R.drawable.oc_icon_microphone_on_filled_24_d2d2d2)),
    VIEW_PROFILE(Integer.valueOf(R.string.parties_tablet_view_profile_action), Integer.valueOf(R.drawable.oc_icon_profile_filled_24_d2d2d2)),
    OVERFLOW_MENU(Integer.valueOf(R.string.parties_tablet_overflow_menu), Integer.valueOf(R.drawable.oc_icon_more_horizontal_filled_16));


    @Nullable
    public final Integer mActionIconID;
    public final Integer mActionStringID;

    /* renamed from: com.oculus.panelapp.parties.views.actions.PartyActionType$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$parties$views$actions$PartyActionType;

        static {
            int[] iArr = new int[PartyActionType.values().length];
            $SwitchMap$com$oculus$panelapp$parties$views$actions$PartyActionType = iArr;
            try {
                iArr[PartyActionType.ADD_FRIEND.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PartyActionType.BLOCK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PartyActionType.CANCEL_PARTY_INVITE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[PartyActionType.KICK_FROM_PARTY.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[PartyActionType.INVITE_TO_PARTY.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    @Nullable
    public Drawable getActionIcon(Context context) {
        Integer num = this.mActionIconID;
        if (num != null) {
            return context.getDrawable(num.intValue());
        }
        return null;
    }

    public String getActionString(Resources resources) {
        return C1Gf.A0J(resources, this.mActionStringID);
    }

    public int getActionStringID() {
        return this.mActionStringID.intValue();
    }

    public boolean hasActionIcon() {
        return AnonymousClass001.A1W(this.mActionIconID);
    }

    PartyActionType(@StringRes Integer num, @Nullable @DrawableRes Integer num2) {
        this.mActionStringID = num;
        this.mActionIconID = num2;
    }

    public boolean isAsyncAction() {
        switch (ordinal()) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 8:
                return true;
            case 5:
            case 6:
            case 7:
            default:
                return false;
        }
    }
}
