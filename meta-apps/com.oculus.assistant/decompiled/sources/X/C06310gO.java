package X;

import java.util.LinkedHashSet;

/* renamed from: X.0gO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06310gO {
    public LinkedHashSet A00;
    public final C0iA A01;
    public final C05820f2 A02;

    public C06310gO(C0iA c0iA, C05820f2 c05820f2, LinkedHashSet linkedHashSet) {
        C02940Rv.A07(c0iA, 2);
        C02940Rv.A07(c05820f2, 3);
        this.A00 = linkedHashSet;
        this.A01 = c0iA;
        this.A02 = c05820f2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C06310gO) {
                C06310gO c06310gO = (C06310gO) obj;
                if (!C02940Rv.A0D(this.A00, c06310gO.A00) || !C02940Rv.A0D(this.A01, c06310gO.A01) || !C02940Rv.A0D(this.A02, c06310gO.A02)) {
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
}
