package com.facebook.rti.mqtt.protocol.messages;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import java.util.Arrays;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C02300Ox;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SubscribeTopic implements Parcelable {
    public static final Parcelable.Creator<SubscribeTopic> CREATOR = new Parcelable.Creator<SubscribeTopic>() { // from class: X.0o7
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ SubscribeTopic createFromParcel(Parcel parcel) {
            return new SubscribeTopic(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ SubscribeTopic[] newArray(int i) {
            return new SubscribeTopic[i];
        }
    };
    public final int A00;
    public final String A01;

    @Nullable
    public volatile TopicExtraInfo A02;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            SubscribeTopic subscribeTopic = (SubscribeTopic) obj;
            if (!C02300Ox.A00(this.A01, subscribeTopic.A01) || this.A00 != subscribeTopic.A00) {
                return false;
            }
        }
        return true;
    }

    public final String toString() {
        Object[] objArr = new Object[3];
        objArr[0] = this.A01;
        AnonymousClass000.A1F(objArr, this.A00);
        objArr[2] = null;
        return String.format("{ name='%s', qos='%s', extra='%s' }", objArr);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A01);
        parcel.writeInt(this.A00);
        parcel.writeParcelable(null, i);
    }

    public SubscribeTopic(Parcel parcel) {
        this.A01 = parcel.readString();
        this.A00 = parcel.readInt();
        parcel.readParcelable(TopicExtraInfo.class.getClassLoader());
    }

    public final int hashCode() {
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = this.A01;
        AnonymousClass000.A1F(objArrA1Z, this.A00);
        return Arrays.hashCode(objArrA1Z);
    }

    public SubscribeTopic(String str, int i) {
        if (str != null) {
            this.A01 = str;
            Integer numValueOf = Integer.valueOf(i);
            if (numValueOf != null) {
                this.A00 = numValueOf.intValue();
                return;
            }
        }
        throw null;
    }
}
