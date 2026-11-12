package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import kotlin.AnonymousClass008;

/* loaded from: classes.dex */
public final class Challenge {
    public final String realm;
    public final String scheme;

    public boolean equals(Object obj) {
        if (obj instanceof Challenge) {
            Challenge challenge = (Challenge) obj;
            if (Util.equal(this.scheme, challenge.scheme) && Util.equal(this.realm, challenge.realm)) {
                return true;
            }
        }
        return false;
    }

    public int hashCode() {
        String str = this.realm;
        int iHashCode = (899 + (str != null ? str.hashCode() : 0)) * 31;
        String str2 = this.scheme;
        return iHashCode + (str2 != null ? str2.hashCode() : 0);
    }

    public String toString() {
        return AnonymousClass008.A0D(this.scheme, " realm=\"", this.realm, "\"");
    }

    public Challenge(String str, String str2) {
        this.scheme = str;
        this.realm = str2;
    }

    public String getRealm() {
        return this.realm;
    }

    public String getScheme() {
        return this.scheme;
    }
}
