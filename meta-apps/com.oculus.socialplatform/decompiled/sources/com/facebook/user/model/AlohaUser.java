package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.user.model.AlohaUser;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.google.common.base.Objects;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

@AutoGenJsonSerializer
@JsonDeserialize(using = AlohaUserDeserializer.class)
@JsonSerialize(using = AlohaUserSerializer.class)
@Immutable
@AutoGenJsonDeserializer
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AlohaUser implements Parcelable {
    public static final Parcelable.Creator<AlohaUser> CREATOR = new Parcelable.Creator<AlohaUser>() { // from class: X.1n6
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ AlohaUser createFromParcel(Parcel parcel) {
            return new AlohaUser(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ AlohaUser[] newArray(int i) {
            return new AlohaUser[i];
        }
    };

    @JsonProperty("fbId")
    @Nullable
    public final String fbId;

    @JsonProperty("name")
    @Nullable
    public final Name name;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            AlohaUser alohaUser = (AlohaUser) obj;
            if (!Objects.equal(this.fbId, alohaUser.fbId) || !Objects.equal(this.name, alohaUser.name)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        String str = this.fbId;
        Name name = this.name;
        return ((AnonymousClass001.A03(str) + 31) * 31) + (name != null ? name.hashCode() : 0);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.fbId);
        parcel.writeParcelable(this.name, i);
    }

    public AlohaUser(Parcel parcel) {
        this.fbId = parcel.readString();
        this.name = (Name) C1Gc.A0L(parcel, Name.class);
    }

    public AlohaUser() {
        this.fbId = "";
        this.name = new Name(null, null);
    }
}
