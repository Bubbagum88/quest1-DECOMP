package X;

import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;

/* renamed from: X.2EC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2EC {
    public static final C2EC A0F = new C2EC();
    public int A00;
    public EnumC45122Df A01;
    public final double A02;
    public final double A03;
    public final double A04;
    public final double A05;
    public final ReadableMap A06;
    public final EnumC45342Ej A07;
    public final Integer A08;
    public final Integer A09;
    public final String A0A;
    public final String A0B;
    public final String A0C;
    public final boolean A0D;
    public final EnumC11060e7 A0E;

    /* JADX WARN: Removed duplicated region for block: B:103:0x01b6  */
    /* JADX WARN: Removed duplicated region for block: B:104:0x01b9  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00f2  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C2EC(com.facebook.react.bridge.ReadableMap r16, X.C2EC r17, double r18) {
        /*
            Method dump skipped, instructions count: 490
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2EC.<init>(com.facebook.react.bridge.ReadableMap, X.2EC, double):void");
    }

    public static double A00(ReadableMap readableMap, String str, double d, double d2, double d3) {
        return readableMap.getType(str) == ReadableType.Number ? readableMap.getDouble(str) : AbstractC30871dx.A01(readableMap.getString(str), d3, d, d2);
    }

    public C2EC() {
        this.A06 = null;
        this.A0A = "";
        Integer num = C1VU.A00;
        this.A08 = num;
        this.A01 = EnumC45122Df.Normal;
        this.A00 = 400;
        this.A0B = "";
        this.A0C = "";
        this.A09 = num;
        this.A07 = EnumC45342Ej.start;
        this.A0E = EnumC11060e7.None;
        this.A0D = false;
        this.A03 = 0.0d;
        this.A02 = 12.0d;
        this.A05 = 0.0d;
        this.A04 = 0.0d;
    }
}
