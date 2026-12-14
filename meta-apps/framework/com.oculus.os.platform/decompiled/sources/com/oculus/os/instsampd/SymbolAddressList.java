package com.oculus.os.instsampd;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.List;
import java.util.function.ToLongFunction;

/* loaded from: classes.dex */
public final class SymbolAddressList implements Parcelable {
    public static final Parcelable.Creator<SymbolAddressList> CREATOR = new Parcelable.Creator<SymbolAddressList>() { // from class: com.oculus.os.instsampd.SymbolAddressList.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public SymbolAddressList createFromParcel(Parcel parcel) {
            Builder builder = new Builder();
            builder.setModuleName(parcel.readString());
            int readInt = parcel.readInt();
            for (int i = 0; i < readInt; i++) {
                builder.addOffset(parcel.readLong());
            }
            return builder.build();
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public SymbolAddressList[] newArray(int i) {
            return new SymbolAddressList[i];
        }
    };
    public final String moduleName;
    public final long[] offsets;

    public SymbolAddressList(String str, long[] jArr) {
        this.moduleName = str;
        this.offsets = jArr;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.moduleName);
        parcel.writeInt(this.offsets.length);
        for (long j : this.offsets) {
            parcel.writeLong(j);
        }
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static final class Builder {
        public String moduleName;
        public final List<Long> offsets = new ArrayList();

        public Builder setModuleName(String str) {
            this.moduleName = str;
            return this;
        }

        public Builder addOffset(long j) {
            this.offsets.add(Long.valueOf(j));
            return this;
        }

        public SymbolAddressList build() {
            return new SymbolAddressList(this.moduleName, this.offsets.stream().mapToLong(new ToLongFunction() { // from class: com.oculus.os.instsampd.-$$Lambda$SymbolAddressList$Builder$O6ZPHpahIjW6DUUvxKKKAvEaNqY
                @Override // java.util.function.ToLongFunction
                public final long applyAsLong(Object obj) {
                    long longValue;
                    longValue = ((Long) obj).longValue();
                    return longValue;
                }
            }).toArray());
        }
    }
}
