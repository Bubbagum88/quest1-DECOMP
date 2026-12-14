package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class RenderCommandAppErrorPayload implements Parcelable {
    public static final Parcelable.Creator<RenderCommandAppErrorPayload> CREATOR = new Parcelable.Creator<RenderCommandAppErrorPayload>() { // from class: com.oculus.os.RenderCommandAppErrorPayload.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandAppErrorPayload createFromParcel(Parcel parcel) {
            return new RenderCommandAppErrorPayload(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandAppErrorPayload[] newArray(int i) {
            return new RenderCommandAppErrorPayload[i];
        }
    };
    private Boolean isBugReportEnabled;
    private Boolean isRestartable;
    private String message;
    private Boolean showMute;
    private String title;

    public RenderCommandAppErrorPayload(Boolean bool, Boolean bool2, String str, Boolean bool3, String str2) {
        this.isBugReportEnabled = bool;
        this.isRestartable = bool2;
        this.message = str;
        this.showMute = bool3;
        this.title = str2;
    }

    public RenderCommandAppErrorPayload(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public Boolean getBugReportEnabled() {
        return this.isBugReportEnabled;
    }

    public Boolean getRestartable() {
        return this.isRestartable;
    }

    public String getMessage() {
        return this.message;
    }

    public Boolean getShowMute() {
        return this.showMute;
    }

    public String getTitle() {
        return this.title;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeBoolean(this.isBugReportEnabled.booleanValue());
        parcel.writeBoolean(this.isRestartable.booleanValue());
        parcel.writeString(this.message);
        parcel.writeBoolean(this.showMute.booleanValue());
        parcel.writeString(this.title);
    }

    private void readFromParcel(Parcel parcel) {
        this.isBugReportEnabled = Boolean.valueOf(parcel.readBoolean());
        this.isRestartable = Boolean.valueOf(parcel.readBoolean());
        this.message = parcel.readString();
        this.showMute = Boolean.valueOf(parcel.readBoolean());
        this.title = parcel.readString();
    }
}
