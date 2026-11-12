package X;

/* renamed from: X.0uJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19100uJ extends C01K {
    public final String A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final Boolean A04;
    public final String A05;

    public C19100uJ(Boolean bool, String str, String str2, String str3, String str4, String str5) {
        this.A05 = str;
        this.A00 = str2;
        this.A02 = str3;
        this.A01 = str4;
        this.A04 = bool;
        this.A03 = str5;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C19100uJ) {
                C19100uJ c19100uJ = (C19100uJ) obj;
                if (!C12060fs.areEqual(this.A05, c19100uJ.A05) || !C12060fs.areEqual(this.A00, c19100uJ.A00) || !C12060fs.areEqual(this.A02, c19100uJ.A02) || !C12060fs.areEqual(this.A01, c19100uJ.A01) || !C12060fs.areEqual(this.A04, c19100uJ.A04) || !C12060fs.areEqual(this.A03, c19100uJ.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA0F = ((((((((AnonymousClass002.A0F(this.A05) * 31) + AnonymousClass002.A0F(this.A00)) * 31) + AnonymousClass002.A0F(this.A02)) * 31) + AnonymousClass002.A0F(this.A01)) * 31) + AnonymousClass002.A0A(this.A04)) * 31;
        String str = this.A03;
        return iA0F + (str != null ? str.hashCode() : 0);
    }

    public final String toString() {
        String str = this.A05;
        String str2 = this.A00;
        String str3 = this.A02;
        String str4 = this.A01;
        Boolean bool = this.A04;
        String str5 = this.A03;
        StringBuilder sbA0r = AnonymousClass001.A0r("Overrides(attachmentDescription=", str);
        sbA0r.append(", attachmentImageUri=");
        sbA0r.append(str2);
        sbA0r.append(", attachmentTitle=");
        sbA0r.append(str3);
        sbA0r.append(", attachmentLink=");
        sbA0r.append(str4);
        sbA0r.append(", employeesOnlyInOCCommunicator=");
        sbA0r.append(bool);
        sbA0r.append(", objectName=");
        return AnonymousClass003.A0e(str5, sbA0r);
    }
}
