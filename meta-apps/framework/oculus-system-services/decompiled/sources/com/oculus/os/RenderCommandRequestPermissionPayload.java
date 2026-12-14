package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class RenderCommandRequestPermissionPayload implements Parcelable {
    public static final Parcelable.Creator<RenderCommandRequestPermissionPayload> CREATOR = new Parcelable.Creator<RenderCommandRequestPermissionPayload>() { // from class: com.oculus.os.RenderCommandRequestPermissionPayload.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandRequestPermissionPayload createFromParcel(Parcel parcel) {
            return new RenderCommandRequestPermissionPayload(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandRequestPermissionPayload[] newArray(int i) {
            return new RenderCommandRequestPermissionPayload[i];
        }
    };
    private String appLabel;
    private String[] buttonLabels;
    private String callingPackage;
    private String detailMessage;
    private int groupCount;
    private int groupIndex;
    private String groupName;
    private String message;

    public RenderCommandRequestPermissionPayload(String str, int i, int i2, String str2, String str3, String[] strArr, String str4, String str5) {
        this.groupName = str;
        this.groupCount = i;
        this.groupIndex = i2;
        this.message = str2;
        this.detailMessage = str3;
        this.buttonLabels = strArr;
        this.appLabel = str4;
        this.callingPackage = str5;
    }

    public RenderCommandRequestPermissionPayload(String str, int i, int i2, String str2, String str3, String[] strArr, String str4) {
        this.groupName = str;
        this.groupCount = i;
        this.groupIndex = i2;
        this.message = str2;
        this.detailMessage = str3;
        this.buttonLabels = strArr;
        this.appLabel = str4;
    }

    public RenderCommandRequestPermissionPayload(Parcel parcel) {
        readFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public String getGroupName() {
        return this.groupName;
    }

    public int getGroupCount() {
        return this.groupCount;
    }

    public int getGroupIndex() {
        return this.groupIndex;
    }

    public String getMessage() {
        return this.message;
    }

    public String getDetailMessage() {
        return this.detailMessage;
    }

    public String[] getButtonLabels() {
        return this.buttonLabels;
    }

    public String getAppLabel() {
        return this.appLabel;
    }

    public String getCallingPackage() {
        return this.callingPackage;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.groupName);
        parcel.writeInt(this.groupCount);
        parcel.writeInt(this.groupIndex);
        parcel.writeString(this.message);
        parcel.writeString(this.detailMessage);
        parcel.writeStringArray(this.buttonLabels);
        parcel.writeString(this.appLabel);
        parcel.writeString(this.callingPackage);
    }

    private void readFromParcel(Parcel parcel) {
        this.groupName = parcel.readString();
        this.groupCount = parcel.readInt();
        this.groupIndex = parcel.readInt();
        this.message = parcel.readString();
        this.detailMessage = parcel.readString();
        this.buttonLabels = parcel.createStringArray();
        this.appLabel = parcel.readString();
        this.callingPackage = parcel.readString();
    }
}
