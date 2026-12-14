package com.oculus.assistant.service.api.attention;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.PCreatorCreatorShape0S0000000;

/* loaded from: classes2.dex */
public enum AssistantErrorType implements Parcelable {
    UNKNOWN,
    MIC_NOT_AVAILABLE,
    MIC_PERMISSION_OFF,
    CONNECTION_NOT_AVAILABLE,
    NOT_LOGGED_IN,
    SERVER_ERROR,
    INCOMPATIBLE_DEVICE,
    NOT_AVAILABLE_IN_GAME,
    IN_GAME_VOLUME_LOW,
    OLD_OS_VERSION,
    MIC_MUTED,
    NOT_AVAILABLE_IN_THIS_GAME,
    FAILED_TO_INIT_CLIENT,
    CLIENT_PROCESSING_TIMEOUT,
    GENERIC_ERROR_RESPONSE_FROM_SERVER,
    TTS_FAILED,
    CLIENT_ERROR,
    RUNTIME,
    PRIVACY_NOT_ACCEPTED,
    SERVICE_BUSY,
    DICTATION_ACTIVE;

    public static final Parcelable.Creator CREATOR = new PCreatorCreatorShape0S0000000(5);

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(name());
    }
}
