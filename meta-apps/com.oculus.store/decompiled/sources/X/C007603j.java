package X;

import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.03j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007603j extends C01K {
    public Map<Integer, ? extends Set<String>> A00;
    public final String A01;
    public final String A02;
    public final List<String> A03;
    public final boolean A04;
    public final boolean A05;

    /* JADX WARN: Incorrect types in method signature: (ZZLjava/lang/String;Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;)V */
    public C007603j(String str, String str2, List list, boolean z, boolean z2) {
        this.A05 = z;
        this.A04 = z2;
        this.A01 = str;
        this.A03 = list;
        this.A02 = str2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C007603j) {
                C007603j c007603j = (C007603j) obj;
                if (this.A05 != c007603j.A05 || this.A04 != c007603j.A04 || !C12060fs.areEqual(this.A01, c007603j.A01) || !C12060fs.areEqual(this.A03, c007603j.A03) || !C12060fs.areEqual(this.A02, c007603j.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA0C = AnonymousClass001.A0C(this.A03, ((((AnonymousClass002.A01(this.A05 ? 1 : 0) * 31) + AnonymousClass002.A01(this.A04 ? 1 : 0)) * 31) + AnonymousClass002.A0F(this.A01)) * 31);
        String str = this.A02;
        return iA0C + (str != null ? str.hashCode() : 0);
    }
}
