package com.facebook.assistant.clientplatform.clientstate;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.IDxCreatorShape4S0000000;

/* loaded from: classes.dex */
public enum AssistantErrorType implements Parcelable {
    UNKNOWN,
    DISABLED_IN_CAMERA,
    APP_CRASH,
    UNCAUGHT,
    SERIALIZATION_ERROR,
    MIC_NOT_AVAILABLE,
    CONNECTION_NOT_AVAILABLE,
    NOT_LOGGED_IN,
    ASSISTANT_NOT_ENABLED,
    SERVER_ERROR,
    FAILED_TO_INIT_CLIENT,
    CLIENT_PROCESSING_TIMEOUT,
    GENERIC_ERROR_RESPONSE_FROM_SERVER,
    TTS_FAILED,
    CLIENT_ERROR,
    RUNTIME,
    EXISTING_INTERACTION_ACTIVE,
    COMPANION_GARBLED_TRANSCRIPTION,
    AUTHENTICATION,
    MIC_STILL_ACTIVE,
    RESOURCE_NOT_READY,
    MIC_ALREADY_OCCUPIED;

    public static final Parcelable.Creator CREATOR = new IDxCreatorShape4S0000000(18);

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(name());
    }
}
