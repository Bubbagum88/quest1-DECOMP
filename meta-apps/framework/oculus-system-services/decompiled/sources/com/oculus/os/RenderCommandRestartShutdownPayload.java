package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class RenderCommandRestartShutdownPayload implements Parcelable {
    public static final Parcelable.Creator<RenderCommandRestartShutdownPayload> CREATOR = new Parcelable.Creator<RenderCommandRestartShutdownPayload>() { // from class: com.oculus.os.RenderCommandRestartShutdownPayload.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandRestartShutdownPayload createFromParcel(Parcel parcel) {
            return new RenderCommandRestartShutdownPayload(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandRestartShutdownPayload[] newArray(int i) {
            return new RenderCommandRestartShutdownPayload[i];
        }
    };
    private String cancelLabel;
    private String restartLabel;
    private String shutdownLabel;
    private String title;

    public RenderCommandRestartShutdownPayload(String str, String str2, String str3, String str4) {
        this.title = str;
        this.restartLabel = str2;
        this.shutdownLabel = str3;
        this.cancelLabel = str4;
    }

    public RenderCommandRestartShutdownPayload(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public String getTitle() {
        return this.title;
    }

    public String getRestartLabel() {
        return this.restartLabel;
    }

    public String getShutdownLabel() {
        return this.shutdownLabel;
    }

    public String getCancelLabel() {
        return this.cancelLabel;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.title);
        parcel.writeString(this.restartLabel);
        parcel.writeString(this.shutdownLabel);
        parcel.writeString(this.cancelLabel);
    }

    private void readFromParcel(Parcel parcel) {
        this.title = parcel.readString();
        this.restartLabel = parcel.readString();
        this.shutdownLabel = parcel.readString();
        this.cancelLabel = parcel.readString();
    }
}
