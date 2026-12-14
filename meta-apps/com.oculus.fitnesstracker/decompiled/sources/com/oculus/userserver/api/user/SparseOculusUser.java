package com.oculus.userserver.api.user;

import X.AnonymousClass000;
import X.C000200j;

/* loaded from: classes2.dex */
public final class SparseOculusUser {
    public final String mPictureUri;
    public final Integer mUserId;
    public final String mUserName;

    public final class Builder {
        public String mPictureUri;
        public Integer mUserId;
        public String mUserName;

        public SparseOculusUser build() {
            return new SparseOculusUser(this);
        }

        public Builder setPictureUri(String str) {
            this.mPictureUri = str;
            return this;
        }

        public Builder setUserName(String str) {
            this.mUserName = str;
            return this;
        }

        public Builder setUserId(int i) {
            this.mUserId = Integer.valueOf(i);
            return this;
        }
    }

    public String toString() {
        Integer num = this.mUserId;
        String str = "SparseOculusUser: {";
        if (num != null) {
            StringBuilder A0g = AnonymousClass000.A0g("SparseOculusUser: {");
            A0g.append("id: ");
            A0g.append(num);
            str = AnonymousClass000.A0P(", ", A0g);
        }
        String str2 = this.mUserName;
        if (str2 != null) {
            str = C000200j.A0J(str, "username: ", str2, ", ");
        }
        String str3 = this.mPictureUri;
        if (str3 != null) {
            str = C000200j.A0J(str, "pictureUri: ", str3, ", ");
        }
        return C000200j.A0E(str, "}");
    }

    public SparseOculusUser(Builder builder) {
        this.mUserId = builder.mUserId;
        this.mUserName = builder.mUserName;
        this.mPictureUri = builder.mPictureUri;
    }

    public String getPictureUri() {
        return this.mPictureUri;
    }

    public Integer getUserId() {
        return this.mUserId;
    }

    public String getUserName() {
        return this.mUserName;
    }
}
