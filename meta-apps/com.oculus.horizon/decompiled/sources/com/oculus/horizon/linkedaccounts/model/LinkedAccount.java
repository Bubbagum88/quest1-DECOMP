package com.oculus.horizon.linkedaccounts.model;

import com.google.common.base.MoreObjects;
import com.google.common.base.Objects;
import java.util.Arrays;
import javax.annotation.Nullable;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class LinkedAccount {

    @Nullable
    public String mAccessToken;
    public ServiceProvider mServiceProvider;
    public String mUserID;

    public final boolean equals(Object obj) {
        if (!(obj instanceof LinkedAccount)) {
            return false;
        }
        LinkedAccount linkedAccount = (LinkedAccount) obj;
        return Objects.equal(this.mUserID, linkedAccount.mUserID) && Objects.equal(this.mAccessToken, linkedAccount.mAccessToken) && Objects.equal(this.mServiceProvider, linkedAccount.mServiceProvider);
    }

    public final String toString() {
        MoreObjects.ToStringHelper stringHelper = MoreObjects.toStringHelper(LinkedAccount.class);
        stringHelper.add("user_id", this.mUserID);
        stringHelper.add("access_token", this.mAccessToken);
        stringHelper.add("service_provider", this.mServiceProvider);
        return stringHelper.toString();
    }

    public LinkedAccount(ServiceProvider serviceProvider, @Nullable String str, String str2) {
        this.mUserID = str;
        this.mAccessToken = str2;
        this.mServiceProvider = serviceProvider;
    }

    public final int hashCode() {
        Object[] objArrA1a = C08540qd.A1a();
        objArrA1a[0] = this.mUserID;
        objArrA1a[1] = this.mAccessToken;
        objArrA1a[2] = this.mServiceProvider;
        return Arrays.hashCode(objArrA1a);
    }
}
