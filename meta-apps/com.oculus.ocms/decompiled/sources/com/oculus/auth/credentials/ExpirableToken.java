package com.oculus.auth.credentials;

import com.facebook.infer.annotation.NullsafeStrict;
import com.google.common.base.Objects;
import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass000;

@NullsafeStrict
@Immutable
/* loaded from: classes.dex */
public final class ExpirableToken {
    public final BootCountedRealtime mExpirationTime;
    public final String mValue;

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mValue, this.mExpirationTime});
    }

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
        StringBuilder sbA0Y = AnonymousClass000.A0Y("ExpirableToken{<...>,");
        sbA0Y.append(this.mExpirationTime);
        return AnonymousClass000.A0Q("}", sbA0Y);
    }

    public ExpirableToken(String str, BootCountedRealtime bootCountedRealtime) {
        this.mValue = str;
        this.mExpirationTime = bootCountedRealtime;
    }
}
