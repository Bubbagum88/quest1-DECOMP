package com.oculus.panelapp.messengercall.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import kotlin.C0P1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum MessengerCallType {
    AUDIO_CALL("AUDIO_CALL"),
    UNKNOWN("UNKNOWN");

    public static final String TAG = LoggingUtil.tag(MessengerCallType.class);
    public final String mValue;

    MessengerCallType(String str) {
        this.mValue = str;
    }

    public static MessengerCallType fromString(@Nullable String str) {
        for (MessengerCallType messengerCallType : values()) {
            if (messengerCallType.mValue.equals(str)) {
                return messengerCallType;
            }
        }
        C0P1.A0A(TAG, "Unexpected messenger call type \"%s\".", str);
        return UNKNOWN;
    }
}
