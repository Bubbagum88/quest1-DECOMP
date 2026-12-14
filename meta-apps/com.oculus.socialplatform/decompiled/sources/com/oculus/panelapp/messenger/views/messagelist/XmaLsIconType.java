package com.oculus.panelapp.messenger.views.messagelist;

import androidx.annotation.DrawableRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum XmaLsIconType {
    CAMCORDER("camcorder", R.drawable.oc_icon_video_camera_filled_24),
    CAMCORDER_INCOMING("camcorder-incoming", R.drawable.oc_icon_video_camera_filled_24),
    CAMCORDER_MISSED("camcorder-missed", R.drawable.oc_icon_missed_video_call_filled_24),
    CAMCORDER_OUTGOING("camcorder-outgoing", R.drawable.oc_icon_video_camera_filled_24),
    PHONE("phone", R.drawable.oc_icon_phone_filled_48),
    PHONE_INCOMING("phone-incoming", R.drawable.oc_icon_party_join_filled_24),
    PHONE_MISSED("phone-missed", R.drawable.oc_icon_party_invite_cancel_filled_24),
    PHONE_OUTGOING("phone-outgoing", R.drawable.oc_icon_party_invite_sent_filled_24),
    UNSUPPORTED("unsupported", 0);

    public static final String TAG = LoggingUtil.tag(XmaCtaType.class);

    @DrawableRes
    public final int mIcon;
    public final String mType;

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static XmaLsIconType fromString(String str) {
        if (str == null) {
            return UNSUPPORTED;
        }
        switch (str.hashCode()) {
            case -2077378598:
                if (str.equals("phone-missed")) {
                    return PHONE_MISSED;
                }
                break;
            case -1913586066:
                if (str.equals("camcorder-missed")) {
                    return CAMCORDER_MISSED;
                }
                break;
            case -401509030:
                if (str.equals("camcorder")) {
                    return CAMCORDER;
                }
                break;
            case 106642798:
                if (str.equals("phone")) {
                    return PHONE;
                }
                break;
            case 558409343:
                if (str.equals("camcorder-outgoing")) {
                    return CAMCORDER_OUTGOING;
                }
                break;
            case 589523769:
                if (str.equals("camcorder-incoming")) {
                    return CAMCORDER_INCOMING;
                }
                break;
            case 2067576043:
                if (str.equals("phone-outgoing")) {
                    return PHONE_OUTGOING;
                }
                break;
            case 2098690469:
                if (str.equals("phone-incoming")) {
                    return PHONE_INCOMING;
                }
                break;
        }
        C1Gc.A1T("Unsupported icon type: ", str, TAG);
        return UNSUPPORTED;
    }

    @DrawableRes
    public int getIcon() {
        return this.mIcon;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mType;
    }

    XmaLsIconType(String str, @DrawableRes int i) {
        this.mType = str;
        this.mIcon = i;
    }
}
