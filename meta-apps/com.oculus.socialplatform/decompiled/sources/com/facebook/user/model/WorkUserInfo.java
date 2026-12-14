package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.user.model.WorkUserInfo;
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
import kotlin.C1m6;
import kotlin.C1p7;
import kotlin.C1sS;

@JsonDeserialize(using = Deserializer.class)
@JsonSerialize(using = Serializer.class)
/* loaded from: classes2.dex */
public final class WorkUserInfo implements Parcelable {
    public static final Parcelable.Creator<WorkUserInfo> CREATOR = new Parcelable.Creator<WorkUserInfo>() { // from class: X.1p0
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ WorkUserInfo createFromParcel(Parcel parcel) {
            return new WorkUserInfo(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ WorkUserInfo[] newArray(int i) {
            return new WorkUserInfo[i];
        }
    };

    @Nullable
    public final String A00;

    @Nullable
    public final String A01;

    @Nullable
    public final String A02;
    public final boolean A03;
    public final boolean A04;

    public static class Deserializer extends JsonDeserializer<WorkUserInfo> {
        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ WorkUserInfo A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            String str = null;
            String str2 = null;
            boolean z = false;
            boolean z2 = false;
            String str3 = null;
            do {
                try {
                    if (c0qP.A0T() == C19p.FIELD_NAME) {
                        String A0d = c0qP.A0d();
                        c0qP.A0U();
                        switch (A0d.hashCode()) {
                            case -1881366950:
                                if (A0d.equals("company_logo_uri")) {
                                    str = C1sS.A01(c0qP);
                                    break;
                                }
                                c0qP.A0S();
                                break;
                            case -1723248571:
                                if (A0d.equals("is_limited_user")) {
                                    z2 = c0qP.A0l();
                                    break;
                                }
                                c0qP.A0S();
                                break;
                            case 1429880077:
                                if (A0d.equals("company_name")) {
                                    str2 = C1sS.A01(c0qP);
                                    break;
                                }
                                c0qP.A0S();
                                break;
                            case 1472962390:
                                if (A0d.equals("job_title")) {
                                    str3 = C1sS.A01(c0qP);
                                    break;
                                }
                                c0qP.A0S();
                                break;
                            case 1627986251:
                                if (A0d.equals("is_foreign_user")) {
                                    z = c0qP.A0l();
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
                    C08541vf.A00(c0qP, WorkUserInfo.class, e);
                    throw null;
                }
            } while (C1p7.A00(c0qP) != C19p.END_OBJECT);
            return new WorkUserInfo(str, str2, str3, z, z2);
        }
    }

    public static class Serializer extends JsonSerializer<WorkUserInfo> {
        @Override // com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void serialize(WorkUserInfo workUserInfo, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
            WorkUserInfo workUserInfo2 = workUserInfo;
            c0qR.A0M();
            C1sS.A03(c0qR, "company_logo_uri", workUserInfo2.A00);
            C1sS.A03(c0qR, "company_name", workUserInfo2.A01);
            boolean z = workUserInfo2.A03;
            c0qR.A0W("is_foreign_user");
            c0qR.A0d(z);
            boolean z2 = workUserInfo2.A04;
            c0qR.A0W("is_limited_user");
            c0qR.A0d(z2);
            C1sS.A03(c0qR, "job_title", workUserInfo2.A02);
            c0qR.A0J();
        }
    }

    public WorkUserInfo(String str, String str2, String str3, boolean z, boolean z2) {
        this.A00 = str;
        this.A01 = str2;
        this.A03 = z;
        this.A04 = z2;
        this.A02 = str3;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj instanceof WorkUserInfo) {
                WorkUserInfo workUserInfo = (WorkUserInfo) obj;
                if (!C1m6.A01(this.A00, workUserInfo.A00) || !C1m6.A01(this.A01, workUserInfo.A01) || this.A03 != workUserInfo.A03 || this.A04 != workUserInfo.A04 || !C1m6.A01(this.A02, workUserInfo.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((((((AnonymousClass001.A03(this.A00) + 31) * 31) + AnonymousClass001.A03(this.A01)) * 31) + (this.A03 ? 1231 : 1237)) * 31) + (this.A04 ? 1231 : 1237)) * 31) + AnonymousClass001.A03(this.A02);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        String str = this.A00;
        if (str == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeString(str);
        }
        String str2 = this.A01;
        if (str2 == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeString(str2);
        }
        parcel.writeInt(this.A03 ? 1 : 0);
        parcel.writeInt(this.A04 ? 1 : 0);
        String str3 = this.A02;
        if (str3 == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeString(str3);
        }
    }

    public WorkUserInfo(Parcel parcel) {
        getClass().getClassLoader();
        if (parcel.readInt() == 0) {
            this.A00 = null;
        } else {
            this.A00 = parcel.readString();
        }
        if (parcel.readInt() == 0) {
            this.A01 = null;
        } else {
            this.A01 = parcel.readString();
        }
        this.A03 = AnonymousClass001.A1S(parcel.readInt(), 1);
        this.A04 = parcel.readInt() == 1;
        this.A02 = parcel.readInt() != 0 ? parcel.readString() : null;
    }
}
