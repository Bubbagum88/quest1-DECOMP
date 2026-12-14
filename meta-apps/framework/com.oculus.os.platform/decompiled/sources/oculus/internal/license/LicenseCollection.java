package oculus.internal.license;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public class LicenseCollection implements Parcelable {
    public static final Parcelable.Creator<LicenseCollection> CREATOR = new Parcelable.Creator<LicenseCollection>() { // from class: oculus.internal.license.LicenseCollection.1
        @Override // android.os.Parcelable.Creator
        public LicenseCollection createFromParcel(Parcel parcel) {
            return new LicenseCollection(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public LicenseCollection[] newArray(int i) {
            return new LicenseCollection[i];
        }
    };
    private final List<byte[]> blobs;

    public LicenseCollection(List<byte[]> list) {
        this.blobs = list;
    }

    public LicenseCollection(Parcel parcel) {
        int readInt = parcel.readInt();
        this.blobs = new ArrayList(readInt);
        while (readInt > 0) {
            this.blobs.add(parcel.createByteArray());
            readInt--;
        }
    }

    public List<byte[]> getBlobs() {
        return this.blobs;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(final Parcel parcel, int i) {
        parcel.writeInt(this.blobs.size());
        this.blobs.stream().forEach(new Consumer() { // from class: oculus.internal.license.-$$Lambda$LicenseCollection$gfw-1YWKx1rLq9mvQDzigOIPhgs
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                parcel.writeByteArray((byte[]) obj);
            }
        });
    }
}
