package com.oculus.panelapp.socialandroidbackpanel.views;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.panelapp.parties.utils.PartyUtils;
import com.oculus.provider.OculusContent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialOverlayPanelViewType {
    JOIN_PARTY(PartyLaunchHelper.PATH_JOIN_PARTY),
    PARTY_DEBUG("party_debug"),
    PARTY_PRIVACY(OculusContent.FriendList.PARTY_PRIVACY),
    APPLICATION_INVITES("application_invites"),
    FACEBOOK_BLOCK("facebook_block"),
    CREATE_PARTY(PartyLaunchHelper.PATH_CREATE_PARTY),
    MESSENGER_INTEGRITY("messenger_integrity"),
    MULTIPLAYER_ERROR("multiplayer_error"),
    DESTINATION_GATING("destination_gating"),
    REJOIN("rejoin"),
    UPDATE_CALL_DESTINATION("update_call_destination"),
    PARTY_INVITE(PartyLaunchHelper.PATH_INVITE_PARTY),
    PARTY_FEEDBACK(PartyUtils.PARTY_FEEDBACK),
    CALL_DEVICE_TRANSFER("call_device_transfer"),
    PARTY_BLOCK("party_block"),
    UNKNOWN("unknown");

    public static final String TAG = LoggingUtil.tag(SocialOverlayPanelViewType.class);
    public final String mValue;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.SocialOverlayPanelViewType$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$SocialOverlayPanelViewType;

        static {
            int[] iArr = new int[SocialOverlayPanelViewType.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$SocialOverlayPanelViewType = iArr;
            try {
                iArr[SocialOverlayPanelViewType.JOIN_PARTY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SocialOverlayPanelViewType.PARTY_DEBUG.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SocialOverlayPanelViewType.PARTY_PRIVACY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[SocialOverlayPanelViewType.CREATE_PARTY.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[SocialOverlayPanelViewType.PARTY_INVITE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    public String getValue() {
        return this.mValue;
    }

    SocialOverlayPanelViewType(String str) {
        this.mValue = str;
    }

    public static SocialOverlayPanelViewType fromString(String str) {
        for (SocialOverlayPanelViewType socialOverlayPanelViewType : values()) {
            if (socialOverlayPanelViewType.mValue.equals(str)) {
                return socialOverlayPanelViewType;
            }
        }
        Log.e(TAG, String.format("Unexpected view type \"%s\".", str));
        return UNKNOWN;
    }

    public static boolean isPartyPanel(SocialOverlayPanelViewType socialOverlayPanelViewType) {
        switch (socialOverlayPanelViewType.ordinal()) {
            case 0:
            case 1:
            case 2:
            case 5:
            case 11:
                return true;
            default:
                return false;
        }
    }
}
