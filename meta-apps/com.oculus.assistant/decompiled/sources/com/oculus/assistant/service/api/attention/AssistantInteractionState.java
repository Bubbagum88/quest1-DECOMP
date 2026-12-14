package com.oculus.assistant.service.api.attention;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.PCreatorCreatorShape0S0000000;

/* loaded from: classes2.dex */
public enum AssistantInteractionState implements Parcelable {
    INACTIVE,
    LISTENING,
    FINISHED_PROCESSING,
    PROCESSING,
    RESPONDING,
    SPEECH_PREPARED,
    SPEECH_STARTING,
    SPEECH_ENDING,
    ACTIVATED,
    UNKNOWN;

    public static final Parcelable.Creator CREATOR = new PCreatorCreatorShape0S0000000(6);

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(name());
    }
}
