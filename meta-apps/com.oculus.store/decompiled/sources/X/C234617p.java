package X;

import java.util.List;

/* renamed from: X.17p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C234617p extends C01K {
    public final String A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final List<EnumC230115j> A05;

    /* JADX WARN: Multi-variable type inference failed */
    public C234617p(String str, String str2, String str3, String str4, String str5, List<? extends EnumC230115j> list) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str4, 3);
        this.A01 = str;
        this.A04 = str2;
        this.A03 = str3;
        this.A02 = str4;
        this.A00 = str5;
        this.A05 = list;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C234617p) {
                C234617p c234617p = (C234617p) obj;
                if (!C12060fs.areEqual(this.A01, c234617p.A01) || !C12060fs.areEqual(this.A04, c234617p.A04) || !C12060fs.areEqual(this.A03, c234617p.A03) || !C12060fs.areEqual(this.A02, c234617p.A02) || !C12060fs.areEqual(this.A00, c234617p.A00) || !C12060fs.areEqual(this.A05, c234617p.A05)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((AnonymousClass001.A0E(this.A02, (AnonymousClass001.A0E(this.A04, AnonymousClass000.A07(this.A01)) + AnonymousClass002.A0F(this.A03)) * 31) + AnonymousClass002.A0F(this.A00)) * 31) + AnonymousClass001.A0A(this.A05);
    }
}
