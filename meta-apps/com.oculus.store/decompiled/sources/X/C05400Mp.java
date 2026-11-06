package X;

import java.util.Arrays;

/* renamed from: X.0Mp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05400Mp implements C0SC {
    public static final C0SU A06 = C06750Sa.A01(C06750Sa.A00(), "application/id3");
    public static final C0SU A07 = C06750Sa.A01(C06750Sa.A00(), "application/x-scte35");
    public int A00;
    public final long A01;
    public final long A02;
    public final String A03;
    public final String A04;
    public final byte[] A05;

    public C05400Mp(String str, String str2, byte[] bArr, long j, long j2) {
        this.A03 = str;
        this.A04 = str2;
        this.A01 = j;
        this.A02 = j2;
        this.A05 = bArr;
    }

    @Override // X.C0SC
    public final byte[] AAb() {
        if (AAc() != null) {
            return this.A05;
        }
        return null;
    }

    @Override // X.C0SC
    public final C0SU AAc() {
        String str;
        String str2 = this.A03;
        switch (str2.hashCode()) {
            case -1468477611:
                if (str2.equals("urn:scte:scte35:2014:bin")) {
                    return A07;
                }
                return null;
            case -795945609:
                str = "https://aomedia.org/emsg/ID3";
                break;
            case 1303648457:
                str = "https://developer.apple.com/streaming/emsg-id3";
                break;
            default:
                return null;
        }
        if (str2.equals(str)) {
            return A06;
        }
        return null;
    }

    @Override // X.C0SC
    public final /* synthetic */ void AIg(C2UB c2ub) {
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C05400Mp c05400Mp = (C05400Mp) obj;
                if (this.A01 != c05400Mp.A01 || this.A02 != c05400Mp.A02 || !AbstractC006402v.A00(this.A03, c05400Mp.A03) || !AbstractC006402v.A00(this.A04, c05400Mp.A04) || !Arrays.equals(this.A05, c05400Mp.A05)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i = this.A00;
        if (i != 0) {
            return i;
        }
        int iA0E = AnonymousClass002.A0E(this.A03);
        String str = this.A04;
        int iA04 = AnonymousClass002.A04(AnonymousClass002.A04((iA0E + (str != null ? str.hashCode() : 0)) * 31, this.A01), this.A02) + Arrays.hashCode(this.A05);
        this.A00 = iA04;
        return iA04;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("EMSG: scheme=");
        AnonymousClass001.A1K(this.A03, sbA0o);
        sbA0o.append(this.A02);
        sbA0o.append(", durationMs=");
        sbA0o.append(this.A01);
        sbA0o.append(", value=");
        return AnonymousClass000.A0i(this.A04, sbA0o);
    }
}
