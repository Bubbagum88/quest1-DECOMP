package com.oculus.horizoncontent.social;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.socialplatform.R;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SocialPartyTypeContent {
    public static final String TAG = LoggingUtil.tag(SocialPartyTypeContent.class);
    public static final Map<SocialPartyType, Integer> PRIVACY_SETTING_LABEL_MAP = AnonymousClass001.A0p();
    public static final Map<SocialPartyType, Integer> PRIVACY_SETTING_ICON_MAP = AnonymousClass001.A0p();

    /* renamed from: com.oculus.horizoncontent.social.SocialPartyTypeContent$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizoncontent$social$SocialPartyType;

        static {
            int[] iArr = new int[SocialPartyType.values().length];
            $SwitchMap$com$oculus$horizoncontent$social$SocialPartyType = iArr;
            try {
                iArr[SocialPartyType.CLOSED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SocialPartyType.JOINABLE_BY_FRIENDS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SocialPartyType.OPEN.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    static {
        for (SocialPartyType socialPartyType : SocialPartyType.values()) {
            C1Gd.A1O(socialPartyType, PRIVACY_SETTING_LABEL_MAP, getStringId(socialPartyType));
            C1Gd.A1O(socialPartyType, PRIVACY_SETTING_ICON_MAP, getIconId(socialPartyType));
        }
    }

    public static SocialPartyType getDefault() {
        return SocialPartyType.CLOSED;
    }

    public static Map<SocialPartyType, Integer> getIconMap() {
        return PRIVACY_SETTING_ICON_MAP;
    }

    public static Map<SocialPartyType, Integer> getLabelMap() {
        return PRIVACY_SETTING_LABEL_MAP;
    }

    public static int getIconId(SocialPartyType socialPartyType) {
        switch (socialPartyType) {
            case CLOSED:
                return R.drawable.oc_icon_lock_filled_24_d2d2d2;
            case JOINABLE_BY_FRIENDS:
                return R.drawable.oc_icon_friends_filled_24_d2d2d2;
            case OPEN:
                return R.drawable.oc_icon_lock_off_filled_24_d2d2d2;
            default:
                C1Gc.A1T("Unhandled social party type ", socialPartyType.toString(), TAG);
                return -1;
        }
    }

    public static int getStringId(SocialPartyType socialPartyType) {
        switch (socialPartyType) {
            case CLOSED:
                return R.string.anytime_tablet_social_party_privacy_private_invite_only;
            case JOINABLE_BY_FRIENDS:
                return R.string.anytime_tablet_social_party_privacy_private_directly_joinable;
            case OPEN:
                return R.string.anytime_tablet_social_party_privacy_dogfooding_open;
            default:
                C1Gc.A1T("Unhandled social party type ", socialPartyType.toString(), TAG);
                return -1;
        }
    }
}
