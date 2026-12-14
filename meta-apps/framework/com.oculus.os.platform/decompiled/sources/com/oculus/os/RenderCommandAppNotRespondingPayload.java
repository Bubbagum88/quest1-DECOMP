package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class RenderCommandAppNotRespondingPayload implements Parcelable {
    public static final Parcelable.Creator<RenderCommandAppNotRespondingPayload> CREATOR = new Parcelable.Creator<RenderCommandAppNotRespondingPayload>() { // from class: com.oculus.os.RenderCommandAppNotRespondingPayload.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandAppNotRespondingPayload createFromParcel(Parcel parcel) {
            return new RenderCommandAppNotRespondingPayload(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandAppNotRespondingPayload[] newArray(int i) {
            return new RenderCommandAppNotRespondingPayload[i];
        }
    };
    private Boolean isBugReportEnabled;
    private String message;
    private String title;

    public RenderCommandAppNotRespondingPayload(Boolean bool, String str, String str2) {
        this.isBugReportEnabled = bool;
        this.message = str;
        this.title = str2;
    }

    public RenderCommandAppNotRespondingPayload(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public Boolean getBugReportEnabled() {
        return this.isBugReportEnabled;
    }

    public String getMessage() {
        return this.message;
    }

    public String getTitle() {
        return this.title;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeBoolean(this.isBugReportEnabled.booleanValue());
        parcel.writeString(this.message);
        parcel.writeString(this.title);
    }

    private void readFromParcel(Parcel parcel) {
        this.isBugReportEnabled = Boolean.valueOf(parcel.readBoolean());
        this.message = parcel.readString();
        this.title = parcel.readString();
    }
}
