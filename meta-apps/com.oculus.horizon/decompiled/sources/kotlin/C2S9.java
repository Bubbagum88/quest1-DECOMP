package kotlin;

/* renamed from: X.2S9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2S9 {
    public static final C2SM<C2Rn> A00;
    public static final C2SM<C2Rn> A01;
    public static final C2SM<C2Rn> A02;
    public static final C2SM<C2Rn> A03;
    public static final C2SM<C2Rn> A04;
    public static final C2SM<C2Rn> A05;
    public static final C2SM<C2Rn> A06;
    public static final C2SM<C2Rn> A07;
    public static final C2SM<C2Rn> A08;
    public static final C2SM<C2Rn> A09;
    public static final C2SM[] A0A;
    public static final C2SM<C2Rn> A0B;
    public static final C2SM<C2Rn> A0C;

    static {
        Integer num = AnonymousClass004.A00;
        C2SF c2sf = C2S6.A0I;
        C2SM<C2Rn> c2sm = new C2SM<>(null, c2sf, num, "START");
        A01 = c2sm;
        Integer num2 = AnonymousClass004.A01;
        C2SM<C2Rn> c2sm2 = new C2SM<>(null, c2sf, num2, "WAIT_SH_HRR");
        A09 = c2sm2;
        C2SM<C2Rn> c2sm3 = new C2SM<>(C2S6.A05, null, num2, "WAIT_SEND_EARLY_DATA");
        A07 = c2sm3;
        C2SM<C2Rn> c2sm4 = new C2SM<>(null, c2sf, num2, "WAIT_SH");
        A08 = c2sm4;
        C2SM<C2Rn> c2sm5 = new C2SM<>(C2S6.A06, c2sf, num2, "WAIT_EE");
        A05 = c2sm5;
        C2SM<C2Rn> c2sm6 = new C2SM<>(null, c2sf, num2, "WAIT_CERT_CR");
        A03 = c2sm6;
        C2SM<C2Rn> c2sm7 = new C2SM<>(null, c2sf, num2, "WAIT_CERT");
        A02 = c2sm7;
        C2SM<C2Rn> c2sm8 = new C2SM<>(null, c2sf, num2, "WAIT_CV");
        A04 = c2sm8;
        C2SM<C2Rn> c2sm9 = new C2SM<>(null, c2sf, num2, "WAIT_FINISHED");
        A06 = c2sm9;
        C2SM<C2Rn> c2sm10 = new C2SM<>(C2S6.A04, c2sf, num2, "WAIT_SEND_CERTS_FIN");
        A0C = c2sm10;
        C2SM<C2Rn> c2sm11 = new C2SM<>(C2S6.A07, null, num2, "CONNECTED");
        A0B = c2sm11;
        C2SM<C2Rn> c2sm12 = new C2SM<>(null, null, AnonymousClass004.A07, "END");
        A00 = c2sm12;
        C2SM[] c2smArr = new C2SM[12];
        AnonymousClass000.A1I(c2smArr, c2sm, c2sm3);
        AnonymousClass000.A0y(c2sm2, c2sm4, c2sm5, c2sm6, c2smArr);
        C08520qb.A1I(c2sm7, c2sm8, c2sm9, c2sm10, c2smArr);
        c2smArr[10] = c2sm11;
        c2smArr[11] = c2sm12;
        A0A = c2smArr;
    }
}
