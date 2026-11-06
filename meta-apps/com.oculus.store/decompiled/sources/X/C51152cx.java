package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.2cx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51152cx {
    public float A00;
    public int A01;
    public int A02;
    public Integer A03;
    public String A04;
    public String A05;
    public boolean A06;
    public boolean A07;

    public static final void A00(C51152cx c51152cx, Object obj) {
        switch (c51152cx.A03.intValue()) {
            case 0:
            case 7:
                c51152cx.A02 = AnonymousClass001.A0B(obj);
                break;
            case 1:
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                c51152cx.A00 = AnonymousClass001.A01(obj);
                break;
            case 2:
            case 3:
                c51152cx.A01 = AnonymousClass001.A0B(obj);
                break;
            case 4:
                c51152cx.A05 = (String) obj;
                break;
            case 5:
                c51152cx.A06 = AnonymousClass000.A1W(obj);
                break;
        }
    }
}
