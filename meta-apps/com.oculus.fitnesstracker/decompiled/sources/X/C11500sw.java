package X;

/* renamed from: X.0sw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11500sw {
    public float A00;
    public int A01;
    public int A02;
    public Integer A03;
    public String A04;
    public String A05;
    public boolean A06;
    public boolean A07;

    private final void A00(Object value) {
        switch (this.A03.intValue()) {
            case 0:
            case 7:
                this.A02 = AnonymousClass000.A06(value);
                break;
            case 1:
            case 6:
                this.A00 = C06920gn.A01(value);
                break;
            case 2:
            case 3:
                this.A01 = AnonymousClass000.A06(value);
                break;
            case 4:
                this.A05 = (String) value;
                break;
            case 5:
                this.A06 = AnonymousClass000.A1V(value);
                break;
        }
    }

    public C11500sw(Integer name, Object attributeType, String value, boolean method) {
        this.A07 = false;
        this.A04 = value;
        this.A03 = name;
        this.A07 = method;
        A00(attributeType);
    }

    public C11500sw(C11500sw source, Object value) {
        this.A07 = false;
        this.A04 = source.A04;
        this.A03 = source.A03;
        A00(value);
    }
}
