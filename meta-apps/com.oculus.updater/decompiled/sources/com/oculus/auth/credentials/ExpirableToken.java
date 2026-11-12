package com.oculus.auth.credentials;

import com.facebook.infer.annotation.NullsafeStrict;
import com.google.common.base.Objects;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@NullsafeStrict
@Immutable
/* loaded from: classes.dex */
public final class ExpirableToken {
    public final BootCountedRealtime mExpirationTime;
    public final String mValue;

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof ExpirableToken)) {
            return false;
        }
        ExpirableToken expirableToken = (ExpirableToken) obj;
        return Objects.equal(this.mValue, expirableToken.mValue) && Objects.equal(this.mExpirationTime, expirableToken.mExpirationTime);
    }

    public int hashCode() {
        return Objects.hashCode(this.mValue, this.mExpirationTime);
    }

    public String toString() {
        return "ExpirableToken{<...>," + this.mExpirationTime + "}";
    }
}
