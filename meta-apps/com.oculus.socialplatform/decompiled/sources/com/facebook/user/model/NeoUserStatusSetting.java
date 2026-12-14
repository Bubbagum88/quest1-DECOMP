package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.user.model.NeoUserStatusSetting;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.google.common.base.Objects;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

@AutoGenJsonSerializer
@JsonDeserialize(using = NeoUserStatusSettingDeserializer.class)
@JsonSerialize(using = NeoUserStatusSettingSerializer.class)
@Immutable
@AutoGenJsonDeserializer
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NeoUserStatusSetting implements Parcelable {
    public static final Parcelable.Creator<NeoUserStatusSetting> CREATOR = new Parcelable.Creator<NeoUserStatusSetting>() { // from class: X.1oL
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ NeoUserStatusSetting createFromParcel(Parcel parcel) {
            return new NeoUserStatusSetting(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ NeoUserStatusSetting[] newArray(int i) {
            return new NeoUserStatusSetting[i];
        }
    };

    @JsonProperty("expirationTime")
    public final int expirationTime;

    @JsonProperty("neoUserStatusTag")
    @Nullable
    public final NeoUserStatusTag neoUserStatusTag;

    @JsonProperty("updateTime")
    public final int updateTime;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof NeoUserStatusSetting)) {
            return false;
        }
        NeoUserStatusSetting neoUserStatusSetting = (NeoUserStatusSetting) obj;
        return Objects.equal(this.neoUserStatusTag, neoUserStatusSetting.neoUserStatusTag) && Objects.equal(Integer.valueOf(this.expirationTime), Integer.valueOf(neoUserStatusSetting.expirationTime)) && Objects.equal(Integer.valueOf(this.updateTime), Integer.valueOf(neoUserStatusSetting.updateTime));
    }

    public final int hashCode() {
        NeoUserStatusTag neoUserStatusTag = this.neoUserStatusTag;
        Integer valueOf = Integer.valueOf(this.expirationTime);
        Integer valueOf2 = Integer.valueOf(this.updateTime);
        int A03 = AnonymousClass001.A03(neoUserStatusTag);
        return ((((A03 + 31) * 31) + AnonymousClass001.A03(valueOf)) * 31) + (valueOf2 != null ? valueOf2.hashCode() : 0);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable(this.neoUserStatusTag, i);
        parcel.writeInt(this.expirationTime);
        parcel.writeInt(this.updateTime);
    }

    public NeoUserStatusSetting(Parcel parcel) {
        this.neoUserStatusTag = (NeoUserStatusTag) C1Gc.A0L(parcel, NeoUserStatusTag.class);
        this.expirationTime = parcel.readInt();
        this.updateTime = parcel.readInt();
    }

    public NeoUserStatusSetting() {
        this.neoUserStatusTag = new NeoUserStatusTag(null, null);
        this.expirationTime = 0;
        this.updateTime = 0;
    }
}
