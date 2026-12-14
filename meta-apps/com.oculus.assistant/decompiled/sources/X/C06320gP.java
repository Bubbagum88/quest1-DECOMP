package X;

import java.util.LinkedHashSet;

/* renamed from: X.0gP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06320gP {
    public LinkedHashSet A00;
    public final C0iA A01;
    public final C05820f2 A02;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C06320gP) {
                C06320gP c06320gP = (C06320gP) obj;
                if (!C02940Rv.A0D(this.A00, c06320gP.A00) || !C02940Rv.A0D(this.A01, c06320gP.A01) || !C02940Rv.A0D(this.A02, c06320gP.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((this.A00.hashCode() * 31) + this.A01.hashCode()) * 31) + this.A02.hashCode();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("SessionIdCacheData(requestIds=");
        A0O.append(this.A00);
        A0O.append(", voiceSDK=");
        A0O.append(this.A01);
        A0O.append(", audioInput=");
        A0O.append(this.A02);
        return AnonymousClass000.A0J(A0O, ')');
    }

    public C06320gP(C0iA c0iA, C05820f2 c05820f2, LinkedHashSet linkedHashSet) {
        this.A00 = linkedHashSet;
        this.A01 = c0iA;
        this.A02 = c05820f2;
    }
}
