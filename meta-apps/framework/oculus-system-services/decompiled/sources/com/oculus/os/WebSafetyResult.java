package com.oculus.os;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class WebSafetyResult implements Parcelable {
    public static final Parcelable.Creator<WebSafetyResult> CREATOR = new Parcelable.Creator<WebSafetyResult>() { // from class: com.oculus.os.WebSafetyResult.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public WebSafetyResult createFromParcel(Parcel parcel) {
            Builder builder = new Builder();
            builder.setStatusCode(parcel.readInt());
            builder.setMetadata(parcel.readString());
            return builder.build();
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public WebSafetyResult[] newArray(int i) {
            return new WebSafetyResult[i];
        }
    };
    public final String metadata;
    public final int statusCode;

    private WebSafetyResult(int i, String str) {
        this.statusCode = i;
        this.metadata = str;
    }

    public int getStatusCode() {
        return this.statusCode;
    }

    public String getMetadata() {
        return this.metadata;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.statusCode);
        parcel.writeString(this.metadata);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static final class Builder {
        public String metadata;
        public int statusCode;

        public Builder setStatusCode(int i) {
            this.statusCode = i;
            return this;
        }

        public Builder setMetadata(String str) {
            this.metadata = str;
            return this;
        }

        public WebSafetyResult build() {
            return new WebSafetyResult(this.statusCode, this.metadata);
        }
    }
}
