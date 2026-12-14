package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.graphql.enums.GraphQLWorkForeignEntityDetail;
import com.facebook.graphql.enums.GraphQLWorkForeignEntityType;
import com.facebook.user.model.WorkUserForeignEntityInfo;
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
public final class WorkUserForeignEntityInfo implements Parcelable {
    public static final Parcelable.Creator<WorkUserForeignEntityInfo> CREATOR = new Parcelable.Creator<WorkUserForeignEntityInfo>() { // from class: X.1mT
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ WorkUserForeignEntityInfo createFromParcel(Parcel parcel) {
            return new WorkUserForeignEntityInfo(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ WorkUserForeignEntityInfo[] newArray(int i) {
            return new WorkUserForeignEntityInfo[i];
        }
    };

    @Nullable
    public final GraphQLWorkForeignEntityType A00;

    @Nullable
    @GraphQLWorkForeignEntityDetail
    public final String A01;

    public static class Deserializer extends JsonDeserializer<WorkUserForeignEntityInfo> {
        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final /* bridge */ /* synthetic */ WorkUserForeignEntityInfo A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            String str = null;
            GraphQLWorkForeignEntityType graphQLWorkForeignEntityType = null;
            do {
                try {
                    if (c0qP.A0T() == C19p.FIELD_NAME) {
                        String A0d = c0qP.A0d();
                        c0qP.A0U();
                        int hashCode = A0d.hashCode();
                        if (hashCode != -1335224239) {
                            if (hashCode == 3575610 && A0d.equals("type")) {
                                graphQLWorkForeignEntityType = (GraphQLWorkForeignEntityType) C1sS.A00(c0qP, c0qG, GraphQLWorkForeignEntityType.class);
                            }
                            c0qP.A0S();
                        } else {
                            if (A0d.equals("detail")) {
                                str = C1sS.A01(c0qP);
                            }
                            c0qP.A0S();
                        }
                    }
                } catch (Exception e) {
                    C08541vf.A00(c0qP, WorkUserForeignEntityInfo.class, e);
                    throw null;
                }
            } while (C1p7.A00(c0qP) != C19p.END_OBJECT);
            return new WorkUserForeignEntityInfo(graphQLWorkForeignEntityType, str);
        }
    }

    public static class Serializer extends JsonSerializer<WorkUserForeignEntityInfo> {
        @Override // com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void serialize(WorkUserForeignEntityInfo workUserForeignEntityInfo, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
            WorkUserForeignEntityInfo workUserForeignEntityInfo2 = workUserForeignEntityInfo;
            c0qR.A0M();
            C1sS.A03(c0qR, "detail", workUserForeignEntityInfo2.A01);
            GraphQLWorkForeignEntityType graphQLWorkForeignEntityType = workUserForeignEntityInfo2.A00;
            if (graphQLWorkForeignEntityType != null) {
                c0qR.A0W("type");
                C1sS.A04(graphQLWorkForeignEntityType, c0qR, c0q2);
            }
            c0qR.A0J();
        }
    }

    public WorkUserForeignEntityInfo(GraphQLWorkForeignEntityType graphQLWorkForeignEntityType, String str) {
        this.A01 = str;
        this.A00 = graphQLWorkForeignEntityType;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj instanceof WorkUserForeignEntityInfo) {
                WorkUserForeignEntityInfo workUserForeignEntityInfo = (WorkUserForeignEntityInfo) obj;
                if (!C1m6.A01(this.A01, workUserForeignEntityInfo.A01) || this.A00 != workUserForeignEntityInfo.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int A03 = AnonymousClass001.A03(this.A01) + 31;
        GraphQLWorkForeignEntityType graphQLWorkForeignEntityType = this.A00;
        return (A03 * 31) + (graphQLWorkForeignEntityType == null ? -1 : graphQLWorkForeignEntityType.ordinal());
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        String str = this.A01;
        if (str == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeString(str);
        }
        GraphQLWorkForeignEntityType graphQLWorkForeignEntityType = this.A00;
        if (graphQLWorkForeignEntityType == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeInt(graphQLWorkForeignEntityType.ordinal());
        }
    }

    public WorkUserForeignEntityInfo(Parcel parcel) {
        getClass().getClassLoader();
        if (parcel.readInt() == 0) {
            this.A01 = null;
        } else {
            this.A01 = parcel.readString();
        }
        this.A00 = parcel.readInt() != 0 ? GraphQLWorkForeignEntityType.values()[parcel.readInt()] : null;
    }
}
