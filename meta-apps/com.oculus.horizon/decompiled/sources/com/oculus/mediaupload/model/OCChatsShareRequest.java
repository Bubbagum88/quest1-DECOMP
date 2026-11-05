package com.oculus.mediaupload.model;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class OCChatsShareRequest implements Parcelable {
    public static final Parcelable.Creator<OCChatsShareRequest> CREATOR = new Parcelable.Creator<OCChatsShareRequest>() { // from class: com.oculus.mediaupload.model.OCChatsShareRequest.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ OCChatsShareRequest createFromParcel(Parcel parcel) {
            return new OCChatsShareRequest(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ OCChatsShareRequest[] newArray(int i) {
            return new OCChatsShareRequest[i];
        }
    };
    public final String userId;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        Locale locale = Locale.US;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = "OCChatsShareRequest";
        objArrA1Z[1] = this.userId;
        return String.format(locale, "%s[userId= %s]", objArrA1Z);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.userId);
    }

    public OCChatsShareRequest(Parcel parcel) {
        this.userId = parcel.readString();
    }
}
