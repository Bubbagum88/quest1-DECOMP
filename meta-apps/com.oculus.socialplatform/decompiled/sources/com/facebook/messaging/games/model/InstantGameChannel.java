package com.facebook.messaging.games.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.messaging.games.model.InstantGameChannel;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.google.common.base.Objects;
import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@AutoGenJsonSerializer
@JsonDeserialize(using = InstantGameChannelDeserializer.class)
@JsonSerialize(using = InstantGameChannelSerializer.class)
@Immutable
@AutoGenJsonDeserializer
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class InstantGameChannel implements Parcelable {
    public static final Parcelable.Creator<InstantGameChannel> CREATOR = new Parcelable.Creator<InstantGameChannel>() { // from class: X.1on
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstantGameChannel createFromParcel(Parcel parcel) {
            return new InstantGameChannel(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstantGameChannel[] newArray(int i) {
            return new InstantGameChannel[i];
        }
    };

    @JsonProperty("application_id")
    @Nullable
    public final String applicationId;

    @JsonProperty("permission_list")
    @Nullable
    public final ImmutableList<String> permissionList;

    @JsonProperty("privacy_text")
    @Nullable
    public final String privacyText;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || !(obj instanceof InstantGameChannel)) {
                return false;
            }
            InstantGameChannel instantGameChannel = (InstantGameChannel) obj;
            if (!Objects.equal(this.applicationId, instantGameChannel.applicationId) || !Objects.equal(this.privacyText, instantGameChannel.privacyText)) {
                return false;
            }
            ImmutableList<String> immutableList = this.permissionList;
            ImmutableList<String> immutableList2 = instantGameChannel.permissionList;
            if (immutableList != null) {
                return immutableList.equals(immutableList2);
            }
            if (immutableList2 != null) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        String str = this.applicationId;
        String str2 = this.privacyText;
        return Arrays.hashCode(new Object[]{str, str2, str2});
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.applicationId);
        parcel.writeString(this.privacyText);
        parcel.writeStringList(this.permissionList);
    }

    public InstantGameChannel(Parcel parcel) {
        this.applicationId = parcel.readString();
        this.privacyText = parcel.readString();
        ArrayList<String> createStringArrayList = parcel.createStringArrayList();
        this.permissionList = createStringArrayList != null ? ImmutableList.A0A(createStringArrayList) : null;
    }

    public InstantGameChannel() {
        this.applicationId = null;
        this.privacyText = null;
        this.permissionList = null;
    }
}
