package com.oculus.panelapp.socialandroidbackpanel.graphql;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.calls.PartyType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum PartyPrivacyType {
    CLOSED(PartyType.CLOSED),
    JOINABLE_BY_FRIENDS(PartyType.JOINABLE_BY_FRIENDS),
    OPEN("OPEN"),
    UNKNOWN("UNKNOWN");

    public static final String TAG = LoggingUtil.tag(PartyPrivacyType.class);
    public final String mValue;

    PartyPrivacyType(String str) {
        this.mValue = str;
    }

    public static PartyPrivacyType fromString(String str) {
        for (PartyPrivacyType partyPrivacyType : values()) {
            if (partyPrivacyType.mValue.equals(str)) {
                return partyPrivacyType;
            }
        }
        Log.e(TAG, String.format("Unexpected party privacy type \"%s\".", str));
        return UNKNOWN;
    }
}
