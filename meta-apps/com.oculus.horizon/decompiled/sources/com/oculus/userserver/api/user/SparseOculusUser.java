package com.oculus.userserver.api.user;

import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public final class SparseOculusUser {

    @Nullable
    public final String mPictureUri;

    @Nullable
    public final Integer mUserId;

    @Nullable
    public final String mUserName;

    public static final class Builder {

        @Nullable
        public String mPictureUri;

        @Nullable
        public Integer mUserId;

        @Nullable
        public String mUserName;
    }

    public final String toString() {
        Integer num = this.mUserId;
        String strA0B = "SparseOculusUser: {";
        if (num != null) {
            StringBuilder sbA0e = AnonymousClass000.A0e("SparseOculusUser: {");
            sbA0e.append("id: ");
            sbA0e.append(num);
            strA0B = AnonymousClass000.A0U(", ", sbA0e);
        }
        String str = this.mUserName;
        if (str != null) {
            strA0B = C003303x.A0B(strA0B, "username: ", str, ", ");
        }
        String str2 = this.mPictureUri;
        if (str2 != null) {
            strA0B = C003303x.A0B(strA0B, "pictureUri: ", str2, ", ");
        }
        return C003303x.A02(strA0B, "}");
    }

    public SparseOculusUser(Builder builder) {
        this.mUserId = builder.mUserId;
        this.mUserName = builder.mUserName;
        this.mPictureUri = builder.mPictureUri;
    }
}
