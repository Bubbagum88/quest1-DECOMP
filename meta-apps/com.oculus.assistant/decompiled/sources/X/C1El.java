package X;

import com.oculus.aidl.OVRServiceInterface;

/* renamed from: X.1El, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1El {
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
                this.A02 = C0SA.A05(value);
                break;
            case 1:
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                this.A00 = ((Float) value).floatValue();
                break;
            case 2:
            case 3:
                this.A01 = C0SA.A05(value);
                break;
            case 4:
                this.A05 = (String) value;
                break;
            case 5:
                this.A06 = C0S9.A1S(value);
                break;
        }
    }

    public C1El(Integer name, Object attributeType, String value, boolean method) {
        this.A07 = false;
        this.A04 = value;
        this.A03 = name;
        this.A07 = method;
        A00(attributeType);
    }

    public C1El(C1El source, Object value) {
        this.A07 = false;
        this.A04 = source.A04;
        this.A03 = source.A03;
        A00(value);
    }
}
