package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class RenderCommandRestartShutdownInProgressPayload implements Parcelable {
    public static final Parcelable.Creator<RenderCommandRestartShutdownInProgressPayload> CREATOR = new Parcelable.Creator<RenderCommandRestartShutdownInProgressPayload>() { // from class: com.oculus.os.RenderCommandRestartShutdownInProgressPayload.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandRestartShutdownInProgressPayload createFromParcel(Parcel parcel) {
            return new RenderCommandRestartShutdownInProgressPayload(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandRestartShutdownInProgressPayload[] newArray(int i) {
            return new RenderCommandRestartShutdownInProgressPayload[i];
        }
    };
    private Boolean indeterminate;
    private Integer maxProgress;
    private String message;
    private Integer progress;
    private String title;

    public RenderCommandRestartShutdownInProgressPayload(String str, String str2, Integer num, Integer num2, Boolean bool) {
        this.title = str;
        this.message = str2;
        if (bool == null) {
            this.indeterminate = false;
        } else {
            this.indeterminate = bool;
        }
        if (num == null) {
            this.maxProgress = 100;
        } else {
            this.maxProgress = num;
        }
        if (num2 == null) {
            this.progress = 0;
        } else {
            this.progress = num2;
        }
    }

    public RenderCommandRestartShutdownInProgressPayload(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public Boolean getIndeterminate() {
        return this.indeterminate;
    }

    public String getTitle() {
        return this.title;
    }

    public String getMessage() {
        return this.message;
    }

    public Integer getMaxProgress() {
        return this.maxProgress;
    }

    public Integer getProgress() {
        return this.progress;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeBoolean(this.indeterminate.booleanValue());
        parcel.writeString(this.title);
        parcel.writeString(this.message);
        parcel.writeInt(this.maxProgress.intValue());
        parcel.writeInt(this.progress.intValue());
    }

    private void readFromParcel(Parcel parcel) {
        this.indeterminate = Boolean.valueOf(parcel.readBoolean());
        this.title = parcel.readString();
        this.message = parcel.readString();
        this.maxProgress = Integer.valueOf(parcel.readInt());
        this.progress = Integer.valueOf(parcel.readInt());
    }
}
