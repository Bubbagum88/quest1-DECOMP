package com.oculus.legacygraphql.methods.api.response;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.horizon.api.common.user.BasicUser;

/* loaded from: classes2.dex */
public class SearchResultUser extends BasicUser implements Parcelable {
    public static final Parcelable.Creator<SearchResultUser> CREATOR = new Parcelable.Creator<SearchResultUser>() { // from class: com.oculus.legacygraphql.methods.api.response.SearchResultUser.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ SearchResultUser createFromParcel(Parcel parcel) {
            return new SearchResultUser(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ SearchResultUser[] newArray(int i) {
            return new SearchResultUser[i];
        }
    };
    public String user_id;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof SearchResultUser) && ((BasicUser) obj).id.contentEquals(this.id);
    }

    public final int hashCode() {
        return this.id.hashCode();
    }

    public SearchResultUser(Parcel parcel) {
        super(parcel);
        this.user_id = parcel.readString();
    }

    @Override // com.oculus.horizon.api.common.user.BasicUser, android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        super.writeToParcel(parcel, i);
        parcel.writeString(this.user_id);
    }
}
