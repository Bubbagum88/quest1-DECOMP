package X;

import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.1zh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C41921zh extends AnonymousClass201 {
    public double A00;
    public double A01;
    public double A02;
    public double A03;
    public double A04;
    public double A05;
    public double A06;
    public double A07;
    public double A08;
    public double A09;
    public int A0A;
    public int A0B;
    public long A0C;
    public boolean A0D;
    public boolean A0E;
    public final C12730hL A0F;

    public C41921zh(ReadableMap readableMap) {
        C12730hL c12730hL = new C12730hL();
        c12730hL.A00 = 0.0d;
        c12730hL.A01 = 0.0d;
        this.A0F = c12730hL;
        c12730hL.A01 = readableMap.getDouble("initialVelocity");
        A01(readableMap);
    }

    public static final boolean A00(C41921zh c41921zh) {
        C12730hL c12730hL = c41921zh.A0F;
        if (Math.abs(c12730hL.A01) <= c41921zh.A04) {
            return Math.abs(c41921zh.A01 - c12730hL.A00) <= c41921zh.A00 || c41921zh.A07 == 0.0d;
        }
        return false;
    }
}
