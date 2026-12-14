package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.user.model.UserKey;
import com.fasterxml.jackson.annotation.JsonIgnore;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.google.common.base.Objects;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1f6;

@AutoGenJsonDeserializer
@JsonDeserialize(using = UserKeyDeserializer.class)
@Immutable
/* loaded from: classes2.dex */
public class UserKey implements Parcelable {
    public static final Parcelable.Creator<UserKey> CREATOR = new Parcelable.Creator<UserKey>() { // from class: X.1mw
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserKey[] newArray(int i) {
            return new UserKey[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserKey createFromParcel(Parcel parcel) {
            return new UserKey(C1f6.valueOf(parcel.readString()), parcel.readString());
        }
    };

    @JsonIgnore
    public String A00;

    @JsonProperty("id")
    public final String id;

    @JsonProperty("type")
    public final C1f6 type;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            UserKey userKey = (UserKey) obj;
            return Objects.equal(this.id, userKey.id) && this.type == userKey.type;
        }
        return false;
    }

    public final int hashCode() {
        return (C1Gc.A08(this.id) * 31) + this.type.hashCode();
    }

    public final String toString() {
        String str;
        String str2 = this.A00;
        if (str2 != null || (str = this.id) == null) {
            return str2;
        }
        String A0C = C03K.A0C(this.type.name(), ":", str);
        this.A00 = A0C;
        return A0C;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.type.name());
        parcel.writeString(this.id);
    }

    public UserKey(C1f6 c1f6, String str) {
        this.type = c1f6;
        this.id = str;
    }
}
