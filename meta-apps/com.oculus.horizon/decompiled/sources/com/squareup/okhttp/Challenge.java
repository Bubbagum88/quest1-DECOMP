package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import kotlin.C003303x;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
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
        int iA07 = (899 + C08540qd.A07(this.realm)) * 31;
        String str = this.scheme;
        return iA07 + (str != null ? str.hashCode() : 0);
    }

    public String toString() {
        return C003303x.A0B(this.scheme, " realm=\"", this.realm, "\"");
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
