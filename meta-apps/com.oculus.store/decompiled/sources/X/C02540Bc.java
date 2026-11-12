package X;

/* renamed from: X.0Bc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02540Bc extends AbstractC005402i {
    public static final long serialVersionUID = 4846092804157434237L;
    public final int invalidResponseCode;
    public final boolean isSucceeded;
    public final String loapStreamId;
    public final int loapStreamType;
    public final String videoId;

    public C02540Bc(String str, String str2, int i, int i2, boolean z) {
        super(C0CZ.A0L);
        this.videoId = str;
        this.isSucceeded = z;
        this.invalidResponseCode = i;
        this.loapStreamId = z ? str2 : null;
        this.loapStreamType = z ? i2 : -1;
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        AbstractC10410d4.A0i("videoId=", this.videoId, sbA0l);
        AbstractC10410d4.A0l(", isSucceeded=", sbA0l, this.isSucceeded);
        AbstractC10410d4.A0j(", invalidResponseCode=", sbA0l, this.invalidResponseCode);
        String str = this.loapStreamId;
        if (str != null) {
            AbstractC10410d4.A0i(", loapStreamId=", str, sbA0l);
            AbstractC10410d4.A0j(", loapStreamType=", sbA0l, this.loapStreamType);
        }
        return sbA0l.toString();
    }
}
