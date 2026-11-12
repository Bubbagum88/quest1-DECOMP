package X;

/* renamed from: X.0GI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GI {
    public final double A00;
    public final double A01;
    public final C0SU A02;
    public final C0GQ A03;
    public final C0GM A04;
    public final Integer A05;
    public final boolean A06;

    public C0GI(C0SU c0su, C0GQ c0gq, C0GM c0gm, Integer num, double d, double d2, boolean z) {
        this.A02 = c0su;
        this.A04 = c0gm;
        this.A03 = c0gq;
        this.A00 = d;
        this.A05 = num;
        this.A01 = d2;
        this.A06 = z;
    }

    public final String toString() {
        String str;
        boolean zA02 = C0D3.A02(this.A02);
        StringBuilder sbA0o = AnonymousClass000.A0o("{");
        sbA0o.append(zA02 ? "audio, " : "video, ");
        sbA0o.append("bitrate=");
        C0GM c0gm = this.A04;
        sbA0o.append(c0gm.A04);
        sbA0o.append(", risk=");
        sbA0o.append(c0gm);
        sbA0o.append(", reward=");
        sbA0o.append(this.A03);
        sbA0o.append(", risk thr=");
        sbA0o.append(this.A01);
        sbA0o.append(" (");
        switch (this.A05.intValue()) {
            case 0:
                str = "VERY_CONSERVATIVE";
                break;
            case 1:
                str = "CONSERVATIVE";
                break;
            case 2:
                str = "NORMAL";
                break;
            case 3:
                str = "AGGRESSIVE";
                break;
            default:
                str = "VERY_AGGRESSIVE";
                break;
        }
        sbA0o.append(str);
        sbA0o.append("), ratio=");
        sbA0o.append(this.A00);
        sbA0o.append(this.A06 ? ", too risky" : "");
        return AnonymousClass002.A0q(sbA0o);
    }
}
