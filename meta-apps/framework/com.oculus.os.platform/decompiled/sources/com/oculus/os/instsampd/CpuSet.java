package com.oculus.os.instsampd;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.os.instsampd.ProcessorTopology;

/* loaded from: classes.dex */
public final class CpuSet implements Parcelable {
    public static final Parcelable.Creator<CpuSet> CREATOR = new Parcelable.Creator<CpuSet>() { // from class: com.oculus.os.instsampd.CpuSet.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CpuSet createFromParcel(Parcel parcel) {
            String readString = parcel.readString();
            int readInt = parcel.readInt();
            ProcessorTopology.HwThread[] hwThreadArr = new ProcessorTopology.HwThread[readInt];
            for (int i = 0; i < readInt; i++) {
                hwThreadArr[i] = new ProcessorTopology.HwThread();
                hwThreadArr[i].id = parcel.readInt();
            }
            return new CpuSet(readString, hwThreadArr);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public CpuSet[] newArray(int i) {
            return new CpuSet[i];
        }
    };
    public final String name;
    public final ProcessorTopology.HwThread[] threads;

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.name);
        parcel.writeInt(this.threads.length);
        int i2 = 0;
        while (true) {
            ProcessorTopology.HwThread[] hwThreadArr = this.threads;
            if (i2 < hwThreadArr.length) {
                parcel.writeInt(hwThreadArr[i2].id);
                i2++;
            } else {
                return;
            }
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public CpuSet(String str, ProcessorTopology.HwThread[] hwThreadArr) {
        this.name = str;
        this.threads = hwThreadArr;
    }
}
