package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.core.content.FileProvider;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.common.json.AutoGenJsonSerializer;
import com.facebook.user.model.Name;
import com.fasterxml.jackson.annotation.JsonIgnore;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.google.common.base.Objects;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;

@AutoGenJsonSerializer
@JsonDeserialize(using = NameDeserializer.class)
@JsonSerialize(using = NameSerializer.class)
@Immutable
@AutoGenJsonDeserializer
/* loaded from: classes2.dex */
public class Name implements Parcelable {
    public static final Parcelable.Creator<Name> CREATOR = new Parcelable.Creator<Name>() { // from class: X.1nR
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Name createFromParcel(Parcel parcel) {
            return new Name(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Name[] newArray(int i) {
            return new Name[i];
        }
    };

    @JsonIgnore
    public String A00;

    @JsonProperty(FileProvider.DISPLAYNAME_FIELD)
    public final String displayName;

    @JsonProperty("firstName")
    public final String firstName;

    @JsonProperty("lastName")
    public final String lastName;

    public Name(@Nullable String str, @Nullable String str2) {
        this.firstName = null;
        this.lastName = null;
        this.displayName = null;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            Name name = (Name) obj;
            if (!Objects.equal(this.displayName, name.displayName) || !Objects.equal(this.firstName, name.firstName) || !Objects.equal(this.lastName, name.lastName)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        int A09 = ((C1Gc.A09(this.firstName) * 31) + C1Gc.A09(this.lastName)) * 31;
        String str = this.displayName;
        return A09 + (str != null ? str.hashCode() : 0);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0021, code lost:
    
        if (r1 > 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r4 = this;
            java.lang.String r3 = r4.A00
            if (r3 != 0) goto L20
            java.lang.String r3 = r4.firstName
            java.lang.String r2 = r4.lastName
            if (r3 == 0) goto L24
            int r1 = r3.length()
            if (r1 <= 0) goto L21
            if (r2 == 0) goto L21
            int r0 = r2.length()
            if (r0 <= 0) goto L21
            java.lang.String r0 = " "
            java.lang.String r3 = kotlin.C03K.A0C(r3, r0, r2)
        L1e:
            r4.A00 = r3
        L20:
            return r3
        L21:
            if (r1 <= 0) goto L24
            goto L1e
        L24:
            if (r2 == 0) goto L2e
            int r0 = r2.length()
            if (r0 <= 0) goto L2e
            r3 = r2
            goto L1e
        L2e:
            java.lang.String r3 = ""
            goto L1e
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.user.model.Name.toString():java.lang.String");
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.firstName);
        parcel.writeString(this.lastName);
        parcel.writeString(this.displayName);
    }

    public Name(Parcel parcel) {
        this.firstName = parcel.readString();
        this.lastName = parcel.readString();
        this.displayName = parcel.readString();
    }

    public Name() {
        this.firstName = null;
        this.lastName = null;
        this.displayName = null;
    }
}
