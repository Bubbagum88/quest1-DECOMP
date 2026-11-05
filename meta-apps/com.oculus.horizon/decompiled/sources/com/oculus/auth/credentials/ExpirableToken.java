package com.oculus.auth.credentials;

import com.facebook.infer.annotation.NullsafeStrict;
import com.google.common.base.Objects;
import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass000;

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

    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("ExpirableToken{<...>,");
        sbA0f.append(this.mExpirationTime);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public ExpirableToken(String str, BootCountedRealtime bootCountedRealtime) {
        this.mValue = str;
        this.mExpirationTime = bootCountedRealtime;
    }

    public int hashCode() {
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = this.mValue;
        objArrA1Z[1] = this.mExpirationTime;
        return Arrays.hashCode(objArrA1Z);
    }
}
