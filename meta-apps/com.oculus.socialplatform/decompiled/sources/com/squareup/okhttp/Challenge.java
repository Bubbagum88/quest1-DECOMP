package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import kotlin.C03K;
import kotlin.C1Gc;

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

    public String getRealm() {
        return this.realm;
    }

    public String getScheme() {
        return this.scheme;
    }

    public int hashCode() {
        int A09 = (899 + C1Gc.A09(this.realm)) * 31;
        String str = this.scheme;
        return A09 + (str != null ? str.hashCode() : 0);
    }

    public String toString() {
        return C03K.A0E(this.scheme, " realm=\"", this.realm, "\"");
    }

    public Challenge(String str, String str2) {
        this.scheme = str;
        this.realm = str2;
    }
}
