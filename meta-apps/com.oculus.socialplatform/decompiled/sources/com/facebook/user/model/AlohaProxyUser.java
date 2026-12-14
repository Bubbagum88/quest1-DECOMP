package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.user.model.AlohaProxyUser;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.google.common.base.MoreObjects;
import com.google.common.base.Objects;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;

@AutoGenJsonSerializer
@JsonDeserialize(using = AlohaProxyUserDeserializer.class)
@JsonSerialize(using = AlohaProxyUserSerializer.class)
@Immutable
@AutoGenJsonDeserializer
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AlohaProxyUser implements Parcelable {
    public static final Parcelable.Creator<AlohaProxyUser> CREATOR = new Parcelable.Creator<AlohaProxyUser>() { // from class: X.1nA
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ AlohaProxyUser createFromParcel(Parcel parcel) {
            return new AlohaProxyUser(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ AlohaProxyUser[] newArray(int i) {
            return new AlohaProxyUser[i];
        }
    };

    @JsonProperty("alohaUserName")
    public final String alohaUserName;

    @JsonProperty("fbId")
    public final String fbId;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            AlohaProxyUser alohaProxyUser = (AlohaProxyUser) obj;
            if (!Objects.equal(this.fbId, alohaProxyUser.fbId) || !Objects.equal(this.alohaUserName, alohaProxyUser.alohaUserName)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        String str = this.fbId;
        String str2 = this.alohaUserName;
        return ((AnonymousClass001.A03(str) + 31) * 31) + (str2 != null ? str2.hashCode() : 0);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.fbId);
        parcel.writeString(this.alohaUserName);
    }

    public AlohaProxyUser(Parcel parcel) {
        this.fbId = parcel.readString();
        this.alohaUserName = parcel.readString();
    }

    public final String toString() {
        MoreObjects.ToStringHelper stringHelper = MoreObjects.toStringHelper(this);
        stringHelper.add("fbId", this.fbId);
        stringHelper.add("alohaUserName", this.alohaUserName);
        return stringHelper.toString();
    }

    public AlohaProxyUser() {
        this.fbId = "";
        this.alohaUserName = "";
    }
}
