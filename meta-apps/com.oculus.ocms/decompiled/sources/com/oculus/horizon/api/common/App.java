package com.oculus.horizon.api.common;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.http.common.Image;
import com.oculus.util.annotations.UsedByGson;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes2.dex */
public class App implements Parcelable {
    public static final Parcelable.Creator<App> CREATOR = new Parcelable.Creator<App>() { // from class: com.oculus.horizon.api.common.App.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public App createFromParcel(Parcel parcel) {
            return new App(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public App[] newArray(int i) {
            return new App[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ App createFromParcel(Parcel parcel) {
            return new App(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ App[] newArray(int i) {
            return new App[i];
        }
    };
    public String display_name;
    public String id;
    public String livestreaming_status;
    public String platform;
    public List<Image> screenshots;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.id);
        parcel.writeString(this.display_name);
        parcel.writeString(this.livestreaming_status);
        List<Image> list = this.screenshots;
        parcel.writeTypedArray(list != null ? (Image[]) list.toArray(new Image[list.size()]) : new Image[0], i);
    }

    public App(Parcel parcel) {
        this.id = parcel.readString();
        this.display_name = parcel.readString();
        this.livestreaming_status = parcel.readString();
        this.screenshots = Arrays.asList(parcel.createTypedArray(Image.CREATOR));
    }

    @UsedByGson
    public App() {
    }
}
