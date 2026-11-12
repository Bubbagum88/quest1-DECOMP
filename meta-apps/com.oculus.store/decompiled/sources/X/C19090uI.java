package X;

/* renamed from: X.0uI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19090uI extends C01K {
    public final String A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final long A04;
    public final long A05;
    public final String A06;
    public final String A07;
    public final String A08;
    public final String A09;
    public final String A0A;
    public final String A0B;
    public final String A0C;
    public final String A0D;

    public C19090uI(String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, int i, int i2, int i3, long j, long j2) {
        this.A04 = j;
        this.A09 = str;
        this.A00 = str2;
        this.A07 = str3;
        this.A0B = str4;
        this.A0C = str5;
        this.A08 = str6;
        this.A05 = j2;
        this.A01 = i;
        this.A02 = i2;
        this.A03 = i3;
        this.A0A = str7;
        this.A06 = str8;
        this.A0D = str9;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C19090uI) {
                C19090uI c19090uI = (C19090uI) obj;
                if (this.A04 != c19090uI.A04 || !C12060fs.areEqual(this.A09, c19090uI.A09) || !C12060fs.areEqual(this.A00, c19090uI.A00) || !C12060fs.areEqual(this.A07, c19090uI.A07) || !C12060fs.areEqual(this.A0B, c19090uI.A0B) || !C12060fs.areEqual(this.A0C, c19090uI.A0C) || !C12060fs.areEqual(this.A08, c19090uI.A08) || this.A05 != c19090uI.A05 || this.A01 != c19090uI.A01 || this.A02 != c19090uI.A02 || this.A03 != c19090uI.A03 || !C12060fs.areEqual(this.A0A, c19090uI.A0A) || !C12060fs.areEqual(this.A06, c19090uI.A06) || !C12060fs.areEqual(this.A0D, c19090uI.A0D)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        long j = this.A04;
        int iA04 = (((((((((AnonymousClass002.A04(AnonymousClass001.A0E(this.A08, AnonymousClass001.A0E(this.A0C, AnonymousClass001.A0E(this.A0B, AnonymousClass001.A0E(this.A07, AnonymousClass001.A0E(this.A00, ((((int) (j ^ (j >>> 32))) * 31) + AnonymousClass002.A0F(this.A09)) * 31))))), this.A05) + this.A01) * 31) + this.A02) * 31) + this.A03) * 31) + AnonymousClass002.A0F(this.A0A)) * 31) + AnonymousClass002.A0F(this.A06)) * 31;
        String str = this.A0D;
        return iA04 + (str != null ? str.hashCode() : 0);
    }

    public final String toString() {
        long j = this.A04;
        String str = this.A09;
        String str2 = this.A00;
        String str3 = this.A07;
        String str4 = this.A0B;
        String str5 = this.A0C;
        String str6 = this.A08;
        long j2 = this.A05;
        int i = this.A01;
        int i2 = this.A02;
        int i3 = this.A03;
        String str7 = this.A0A;
        String str8 = this.A06;
        String str9 = this.A0D;
        StringBuilder sbA0q = AnonymousClass001.A0q("MediaAttachmentPH(date=", j);
        sbA0q.append(", path=");
        sbA0q.append(str);
        sbA0q.append(", sourceItemKey=");
        sbA0q.append(str2);
        sbA0q.append(", mediaUri=");
        sbA0q.append(str3);
        sbA0q.append(", thumb=");
        sbA0q.append(str4);
        sbA0q.append(", type=");
        sbA0q.append(str5);
        sbA0q.append(", name=");
        sbA0q.append(str6);
        sbA0q.append(", size=");
        sbA0q.append(j2);
        sbA0q.append(", duration=");
        sbA0q.append(i);
        sbA0q.append(", height=");
        sbA0q.append(i2);
        sbA0q.append(", width=");
        sbA0q.append(i3);
        sbA0q.append(", peopleInMediaJson=");
        sbA0q.append(str7);
        sbA0q.append(", currentWorldId=");
        sbA0q.append(str8);
        sbA0q.append(", worldName=");
        return AnonymousClass003.A0e(str9, sbA0q);
    }
}
