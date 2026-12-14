package com.oculus.library.model;

import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.Log;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class AppPermission implements Parcelable {
    public static final Parcelable.Creator<AppPermission> CREATOR = new Parcelable.Creator<AppPermission>() { // from class: com.oculus.library.model.AppPermission.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public AppPermission createFromParcel(Parcel parcel) {
            return new AppPermission(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public AppPermission[] newArray(int i) {
            return new AppPermission[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ AppPermission createFromParcel(Parcel parcel) {
            return new AppPermission(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ AppPermission[] newArray(int i) {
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
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.key);
        parcel.writeInt(this.isDangerous ? 1 : 0);
        parcel.writeString(this.label);
        parcel.writeString(this.group);
        parcel.writeInt(this.groupPriority);
    }

    public AppPermission(Parcel parcel) {
        String readString = parcel.readString();
        this.key = readString;
        this.isDangerous = C1Gc.A1W(parcel.readInt());
        this.label = parcel.readString();
        this.group = parcel.readString();
        this.groupPriority = parcel.readInt();
        if (TextUtils.isEmpty(readString)) {
            Log.e(TAG, "Invalid key received: null");
        }
    }

    public AppPermission(String str, boolean z, String str2, String str3, int i) {
        if (TextUtils.isEmpty(str)) {
            Log.e(TAG, "Invalid key received: null");
        }
        this.key = str;
        this.isDangerous = z;
        this.label = str2;
        this.group = str3;
        this.groupPriority = i;
    }
}
