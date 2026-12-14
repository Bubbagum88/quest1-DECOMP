package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class RenderCommandPayload<T extends Parcelable> implements Parcelable {
    public static final Parcelable.Creator<RenderCommandPayload> CREATOR = new Parcelable.Creator<RenderCommandPayload>() { // from class: com.oculus.os.RenderCommandPayload.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandPayload createFromParcel(Parcel parcel) {
            return new RenderCommandPayload(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public RenderCommandPayload[] newArray(int i) {
            return new RenderCommandPayload[i];
        }
    };
    private Class classType;
    private T value;

    public RenderCommandPayload(T t, Class cls) {
        this.classType = cls;
        this.value = t;
    }

    public RenderCommandPayload(Parcel parcel) {
        readFromParcel(parcel);
    }

    public T getValue() {
        return this.value;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeValue(this.classType);
        parcel.writeValue(this.value);
    }

    private void readFromParcel(Parcel parcel) {
        this.classType = (Class) parcel.readValue(Class.class.getClassLoader());
        this.value = (T) parcel.readValue(this.classType.getClassLoader());
    }
}
