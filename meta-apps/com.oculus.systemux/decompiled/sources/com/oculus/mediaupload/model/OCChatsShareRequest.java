package com.oculus.mediaupload.model;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;

/* loaded from: classes2.dex */
public class OCChatsShareRequest implements Parcelable {
    public static final Parcelable.Creator<OCChatsShareRequest> CREATOR = new Parcelable.Creator<OCChatsShareRequest>() { // from class: com.oculus.mediaupload.model.OCChatsShareRequest.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public OCChatsShareRequest createFromParcel(Parcel parcel) {
            return new OCChatsShareRequest(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public OCChatsShareRequest[] newArray(int i) {
            return new OCChatsShareRequest[i];
        }
    };
    public final String userId;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static OCChatsShareRequest forShareToOCChatContact(String str) {
        return new OCChatsShareRequest(str);
    }

    private OCChatsShareRequest(String str) {
        this.userId = str;
    }

    public OCChatsShareRequest(Parcel parcel) {
        this.userId = parcel.readString();
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.userId);
    }

    public String toString() {
        return String.format(Locale.US, "%s[userId= %s]", OCChatsShareRequest.class.getSimpleName(), this.userId);
    }
}
