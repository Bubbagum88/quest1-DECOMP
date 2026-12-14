package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.user.model.InstagramUser;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@AutoGenJsonSerializer
@JsonDeserialize(using = InstagramUserDeserializer.class)
@JsonSerialize(using = InstagramUserSerializer.class)
@Immutable
@AutoGenJsonDeserializer
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class InstagramUser implements Parcelable {
    public static final Parcelable.Creator<InstagramUser> CREATOR = new Parcelable.Creator<InstagramUser>() { // from class: X.1sz
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstagramUser createFromParcel(Parcel parcel) {
            return new InstagramUser(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstagramUser[] newArray(int i) {
            return new InstagramUser[i];
        }
    };

    @JsonProperty("instagramUserId")
    @Nullable
    public final String instagramUserId;

    @JsonProperty("profilePictureUrl")
    @Nullable
    public final String profilePictureUrl;

    @JsonProperty("userName")
    @Nullable
    public final String userName;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.instagramUserId);
        parcel.writeString(this.userName);
        parcel.writeString(this.profilePictureUrl);
    }

    public InstagramUser(Parcel parcel) {
        this.instagramUserId = parcel.readString();
        this.userName = parcel.readString();
        this.profilePictureUrl = parcel.readString();
    }

    public InstagramUser() {
        this.instagramUserId = null;
        this.userName = null;
        this.profilePictureUrl = null;
    }
}
