package com.google.android.exoplayer2.metadata.vr;

import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.metadata.Metadata;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class CameraMotionData implements Metadata.Entry {
    public static final Parcelable.Creator<CameraMotionData> CREATOR = new Parcelable.Creator<CameraMotionData>() { // from class: com.google.android.exoplayer2.metadata.vr.CameraMotionData.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CameraMotionData[] newArray(int i) {
            return new CameraMotionData[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CameraMotionData createFromParcel(Parcel parcel) {
            return new CameraMotionData(parcel);
        }
    };
    public final float[] data;
    private int hashCode;
    public final long timeUs;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // com.google.android.exoplayer2.metadata.Metadata.Entry
    public /* synthetic */ byte[] getWrappedMetadataBytes() {
        return Metadata.Entry.CC.$default$getWrappedMetadataBytes(this);
    }

    @Override // com.google.android.exoplayer2.metadata.Metadata.Entry
    public /* synthetic */ Format getWrappedMetadataFormat() {
        return Metadata.Entry.CC.$default$getWrappedMetadataFormat(this);
    }

    public CameraMotionData(long j, float[] fArr) {
        this.timeUs = j;
        this.data = fArr;
    }

    CameraMotionData(Parcel parcel) {
        this.timeUs = parcel.readLong();
        this.data = parcel.createFloatArray();
    }

    public final int hashCode() {
        if (this.hashCode == 0) {
            long j = this.timeUs;
            this.hashCode = ((((int) (j ^ (j >>> 32))) + 527) * 31) + Arrays.hashCode(this.data);
        }
        return this.hashCode;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return Arrays.equals(this.data, ((CameraMotionData) obj).data);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeFloatArray(this.data);
    }
}
