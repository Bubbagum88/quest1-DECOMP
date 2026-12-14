package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.user.model.UserLightWeightStatus;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import java.io.IOException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C08541vf;
import kotlin.C0q2;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1Gd;
import kotlin.C1m6;
import kotlin.C1p7;
import kotlin.C1sS;

@JsonDeserialize(using = Deserializer.class)
@JsonSerialize(using = Serializer.class)
/* loaded from: classes2.dex */
public final class UserLightWeightStatus implements Parcelable {
    public static final Parcelable.Creator<UserLightWeightStatus> CREATOR = new Parcelable.Creator<UserLightWeightStatus>() { // from class: X.1p3
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserLightWeightStatus createFromParcel(Parcel parcel) {
            return new UserLightWeightStatus(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserLightWeightStatus[] newArray(int i) {
            return new UserLightWeightStatus[i];
        }
    };
    public final Long A00;
    public final String A01;
    public final String A02;
    public final String A03;

    public static class Deserializer extends JsonDeserializer<UserLightWeightStatus> {
        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ UserLightWeightStatus A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            String str = "";
            String str2 = "";
            Long A0b = C1Gd.A0b();
            String str3 = "";
            do {
                try {
                    if (c0qP.A0T() == C19p.FIELD_NAME) {
                        String A0d = c0qP.A0d();
                        c0qP.A0U();
                        switch (A0d.hashCode()) {
                            case -2070199160:
                                if (A0d.equals("status_id")) {
                                    str3 = C1sS.A01(c0qP);
                                    C1m6.A00(str3, "statusId");
                                    break;
                                }
                                c0qP.A0S();
                                break;
                            case -1871088199:
                                if (A0d.equals("status_emoji")) {
                                    str2 = C1sS.A01(c0qP);
                                    C1m6.A00(str2, "statusEmoji");
                                    break;
                                }
                                c0qP.A0S();
                                break;
                            case -1672436012:
                                if (A0d.equals("status_expired_time")) {
                                    A0b = (Long) C1sS.A00(c0qP, c0qG, Long.class);
                                    C1m6.A00(A0b, "statusExpiredTime");
                                    break;
                                }
                                c0qP.A0S();
                                break;
                            case -577939665:
                                if (A0d.equals("status_description")) {
                                    str = C1sS.A01(c0qP);
                                    C1m6.A00(str, "statusDescription");
                                    break;
                                }
                                c0qP.A0S();
                                break;
                            default:
                                c0qP.A0S();
                                break;
                        }
                    }
                } catch (Exception e) {
                    C08541vf.A00(c0qP, UserLightWeightStatus.class, e);
                    throw null;
                }
            } while (C1p7.A00(c0qP) != C19p.END_OBJECT);
            return new UserLightWeightStatus(A0b, str, str2, str3);
        }
    }

    public static class Serializer extends JsonSerializer<UserLightWeightStatus> {
        @Override // com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void serialize(UserLightWeightStatus userLightWeightStatus, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
            UserLightWeightStatus userLightWeightStatus2 = userLightWeightStatus;
            c0qR.A0M();
            C1sS.A03(c0qR, "status_description", userLightWeightStatus2.A01);
            C1sS.A03(c0qR, "status_emoji", userLightWeightStatus2.A02);
            Long l = userLightWeightStatus2.A00;
            if (l != null) {
                c0qR.A0W("status_expired_time");
                c0qR.A0R(l.longValue());
            }
            C1sS.A03(c0qR, "status_id", userLightWeightStatus2.A03);
            c0qR.A0J();
        }
    }

    public UserLightWeightStatus(Long l, String str, String str2, String str3) {
        C1m6.A00(str, "statusDescription");
        this.A01 = str;
        C1m6.A00(str2, "statusEmoji");
        this.A02 = str2;
        C1m6.A00(l, "statusExpiredTime");
        this.A00 = l;
        C1m6.A00(str3, "statusId");
        this.A03 = str3;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj instanceof UserLightWeightStatus) {
                UserLightWeightStatus userLightWeightStatus = (UserLightWeightStatus) obj;
                if (!C1m6.A01(this.A01, userLightWeightStatus.A01) || !C1m6.A01(this.A02, userLightWeightStatus.A02) || !C1m6.A01(this.A00, userLightWeightStatus.A00) || !C1m6.A01(this.A03, userLightWeightStatus.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((((AnonymousClass001.A03(this.A01) + 31) * 31) + AnonymousClass001.A03(this.A02)) * 31) + AnonymousClass001.A03(this.A00)) * 31) + AnonymousClass001.A03(this.A03);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A01);
        parcel.writeString(this.A02);
        parcel.writeLong(this.A00.longValue());
        parcel.writeString(this.A03);
    }

    public UserLightWeightStatus(Parcel parcel) {
        getClass().getClassLoader();
        this.A01 = parcel.readString();
        this.A02 = parcel.readString();
        this.A00 = Long.valueOf(parcel.readLong());
        this.A03 = parcel.readString();
    }
}
