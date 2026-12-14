package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.user.model.ManagingParent;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;

@AutoGenJsonSerializer
@JsonDeserialize(using = ManagingParentDeserializer.class)
@JsonSerialize(using = ManagingParentSerializer.class)
@Immutable
@AutoGenJsonDeserializer
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ManagingParent implements Parcelable {
    public static final Parcelable.Creator<ManagingParent> CREATOR = new Parcelable.Creator<ManagingParent>() { // from class: X.1mz
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ManagingParent createFromParcel(Parcel parcel) {
            return new ManagingParent(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ManagingParent[] newArray(int i) {
            return new ManagingParent[i];
        }
    };

    @JsonProperty("id")
    @Nullable
    public final String mId;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        String str = this.mId;
        String str2 = ((ManagingParent) obj).mId;
        return str != null ? str.equals(str2) : str2 == null;
    }

    public final int hashCode() {
        return C1Gc.A09(this.mId);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mId);
    }

    public ManagingParent(Parcel parcel) {
        this.mId = parcel.readString();
    }

    public ManagingParent() {
        this.mId = "";
    }
}
