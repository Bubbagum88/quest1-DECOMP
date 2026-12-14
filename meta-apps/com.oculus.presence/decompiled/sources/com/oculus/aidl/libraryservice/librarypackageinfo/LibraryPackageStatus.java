package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;
import java.util.function.Function;
import java.util.stream.Collectors;

/* loaded from: classes2.dex */
public enum LibraryPackageStatus implements Parcelable {
    UNKNOWN(-1),
    ENTITLED(0),
    INCOMPATIBLE(1),
    DOWNLOAD_QUEUED(2),
    DOWNLOADING(3),
    INSTALLING(4),
    INSTALLED(5),
    UNINSTALLING(6),
    INSTALL_AVAILABLE(7),
    PAUSED(8);

    public final int status;
    public static final HashMap lookup = new HashMap((Map) Arrays.stream(values()).collect(Collectors.toMap(new Function() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.-$$Lambda$qdTYGW-fKNaM53m0UIlH-Xjr-QQ
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            return Integer.valueOf(((LibraryPackageStatus) obj).status);
        }
    }, new Function() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.-$$Lambda$v2rQ85VUU1M0fi6Mll461eAOf4E
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            return obj;
        }
    })));
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageStatus.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return LibraryPackageStatus.lookup.getOrDefault(Integer.valueOf(parcel.readInt()), LibraryPackageStatus.UNKNOWN);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new LibraryPackageStatus[i];
        }
    };

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.status);
    }

    LibraryPackageStatus(int i) {
        this.status = i;
    }
}
