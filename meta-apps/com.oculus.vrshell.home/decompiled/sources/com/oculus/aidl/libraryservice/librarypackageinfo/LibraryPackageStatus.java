package com.oculus.aidl.libraryservice.librarypackageinfo;

import android.annotation.SuppressLint;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;
import java.util.function.Function;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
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

    private final int status;

    @SuppressLint({"NewApi"})
    private static final HashMap<Integer, LibraryPackageStatus> lookup = new HashMap<>((Map) Arrays.stream(values()).collect(Collectors.toMap(new Function() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.-$$Lambda$qdTYGW-fKNaM53m0UIlH-Xjr-QQ
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            return Integer.valueOf(((LibraryPackageStatus) obj).getStatus());
        }
    }, new Function() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.-$$Lambda$v2rQ85VUU1M0fi6Mll461eAOf4E
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            return ((LibraryPackageStatus) obj).getSelf();
        }
    })));
    public static final Parcelable.Creator<LibraryPackageStatus> CREATOR = new Parcelable.Creator<LibraryPackageStatus>() { // from class: com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageStatus.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryPackageStatus createFromParcel(Parcel parcel) {
            return LibraryPackageStatus.fromInt(parcel.readInt());
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public LibraryPackageStatus[] newArray(int i) {
            return new LibraryPackageStatus[i];
        }
    };

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final LibraryPackageStatus getSelf() {
        return this;
    }

    LibraryPackageStatus(int i) {
        this.status = i;
    }

    public final int getStatus() {
        return this.status;
    }

    @SuppressLint({"NewApi"})
    public static LibraryPackageStatus fromInt(int i) {
        return lookup.getOrDefault(Integer.valueOf(i), UNKNOWN);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.status);
    }
}
