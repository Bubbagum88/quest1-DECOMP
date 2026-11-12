package com.oculus.library.model;

import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.Log;

/* loaded from: classes2.dex */
public class AppPermission implements Parcelable {
    public static final Parcelable.Creator<AppPermission> CREATOR = new Parcelable.Creator<AppPermission>() { // from class: com.oculus.library.model.AppPermission.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ AppPermission createFromParcel(Parcel parcel) {
            return new AppPermission(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ AppPermission[] newArray(int i) {
            return new AppPermission[i];
        }
    };
    public static final String TAG = "com.oculus.library.model.AppPermission";
    public final String group;
    public final int groupPriority;
    public final boolean isDangerous;
    public final String key;
    public final String label;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.key);
        parcel.writeInt(this.isDangerous ? 1 : 0);
        parcel.writeString(this.label);
        parcel.writeString(this.group);
        parcel.writeInt(this.groupPriority);
    }

    public AppPermission(Parcel parcel) {
        this.key = parcel.readString();
        this.isDangerous = parcel.readInt() == 1;
        this.label = parcel.readString();
        this.group = parcel.readString();
        this.groupPriority = parcel.readInt();
        if (TextUtils.isEmpty(this.key)) {
            Log.e(TAG, "Invalid key received: null");
        }
    }
}
