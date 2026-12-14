package oculus.internal.enterprise;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class Configuration implements Parcelable {
    public static final Parcelable.Creator<Configuration> CREATOR = new Parcelable.Creator<Configuration>() { // from class: oculus.internal.enterprise.Configuration.1
        @Override // android.os.Parcelable.Creator
        public Configuration createFromParcel(Parcel parcel) {
            return new Configuration(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public Configuration[] newArray(int i) {
            return new Configuration[i];
        }
    };
    private final List<String> mLauncherAppPackages;
    private final String mName;
    private final String mPin;
    private final String mSingleAppPackage;

    public Configuration(String str, String str2, List<String> list, String str3) {
        this.mName = str;
        this.mSingleAppPackage = str2;
        this.mLauncherAppPackages = new ArrayList(list);
        this.mPin = str3;
    }

    Configuration(Parcel parcel) {
        this.mName = parcel.readString();
        this.mSingleAppPackage = parcel.readString();
        this.mLauncherAppPackages = new ArrayList();
        parcel.readList(this.mLauncherAppPackages, Configuration.class.getClassLoader());
        this.mPin = parcel.readString();
    }

    public String getName() {
        return this.mName;
    }

    public String getSingleAppPackage() {
        return this.mSingleAppPackage;
    }

    public List<String> getLauncherAppPackages() {
        return this.mLauncherAppPackages;
    }

    public String getPin() {
        return this.mPin;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mName);
        parcel.writeString(this.mSingleAppPackage);
        parcel.writeList(this.mLauncherAppPackages);
        parcel.writeString(this.mPin);
    }
}
