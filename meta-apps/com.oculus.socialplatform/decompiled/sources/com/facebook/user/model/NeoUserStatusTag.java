package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.user.model.NeoUserStatusTag;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.google.common.base.Objects;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;

@AutoGenJsonSerializer
@JsonDeserialize(using = NeoUserStatusTagDeserializer.class)
@JsonSerialize(using = NeoUserStatusTagSerializer.class)
@Immutable
@AutoGenJsonDeserializer
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NeoUserStatusTag implements Parcelable {
    public static final Parcelable.Creator<NeoUserStatusTag> CREATOR = new Parcelable.Creator<NeoUserStatusTag>() { // from class: X.1oI
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ NeoUserStatusTag createFromParcel(Parcel parcel) {
            return new NeoUserStatusTag(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ NeoUserStatusTag[] newArray(int i) {
            return new NeoUserStatusTag[i];
        }
    };

    @JsonProperty("emoji")
    @Nullable
    public final String emoji;

    @JsonProperty("id")
    @Nullable
    public final String id;

    public NeoUserStatusTag(@Nullable String str, @Nullable String str2) {
        this.id = null;
        this.emoji = null;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof NeoUserStatusTag)) {
            return false;
        }
        NeoUserStatusTag neoUserStatusTag = (NeoUserStatusTag) obj;
        return Objects.equal(this.id, neoUserStatusTag.id) && Objects.equal(this.emoji, neoUserStatusTag.emoji);
    }

    public final int hashCode() {
        String str = this.id;
        String str2 = this.emoji;
        return ((AnonymousClass001.A03(str) + 31) * 31) + (str2 != null ? str2.hashCode() : 0);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.id);
        parcel.writeString(this.emoji);
    }

    public NeoUserStatusTag(Parcel parcel) {
        this.id = parcel.readString();
        this.emoji = parcel.readString();
    }

    public NeoUserStatusTag() {
        this.id = "";
        this.emoji = "";
    }
}
