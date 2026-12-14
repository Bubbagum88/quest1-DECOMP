package com.oculus.auth.credentials;

import com.facebook.infer.annotation.NullsafeStrict;
import com.google.common.base.Objects;
import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass00;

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
        return Arrays.hashCode(new Object[]{this.mValue, this.mExpirationTime});
    }

    public String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("ExpirableToken{<...>,");
        A0N.append(this.mExpirationTime);
        return AnonymousClass00.A0G("}", A0N);
    }

    public ExpirableToken(String str, BootCountedRealtime bootCountedRealtime) {
        this.mValue = str;
        this.mExpirationTime = bootCountedRealtime;
    }
}
