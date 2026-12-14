package com.oculus.auth.credentials;

import com.facebook.infer.annotation.NullsafeStrict;
import com.google.common.base.Objects;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;

@NullsafeStrict
@Immutable
/* loaded from: classes2.dex */
public final class ExpirableToken {
    public final BootCountedRealtime mExpirationTime;
    public final String mValue;

    public static ExpirableToken of(String str, BootCountedRealtime bootCountedRealtime) {
        return new ExpirableToken(str, bootCountedRealtime);
    }

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof ExpirableToken)) {
            return false;
        }
        ExpirableToken expirableToken = (ExpirableToken) obj;
        return Objects.equal(this.mValue, expirableToken.mValue) && Objects.equal(this.mExpirationTime, expirableToken.mExpirationTime);
    }

    public int hashCode() {
        return C1Gf.A05(this.mValue, this.mExpirationTime);
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ExpirableToken{<...>,");
        A0j.append(this.mExpirationTime);
        return AnonymousClass001.A0Z("}", A0j);
    }

    public ExpirableToken(String str, BootCountedRealtime bootCountedRealtime) {
        this.mValue = str;
        this.mExpirationTime = bootCountedRealtime;
    }
}
