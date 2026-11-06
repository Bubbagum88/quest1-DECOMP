package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1XM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1XM {
    public static C1el A01;
    public static C1el A02;
    public static C1el A03;
    public static C1el A04;
    public static C1el A05;
    public static C1el A06;
    public static C1el A07;
    public static C1el A08;
    public static C1el A09;
    public static C1el A0A;
    public static C1el A0B;
    public static C1el A0C;
    public static C1el A0D;
    public static C1el A0E;
    public static final ImmutableList<C1el> A0F;
    public final ImmutableList<C1el> A00 = A0F;

    static {
        C1el c1el = new C1el("bssid", "VARCHAR PRIMARY KEY NOT NULL");
        A04 = c1el;
        C1el c1el2 = new C1el("timestamp", "INTEGER NOT NULL");
        A0E = c1el2;
        C1el c1el3 = new C1el("latitude", "DOUBLE");
        A0A = c1el3;
        C1el c1el4 = new C1el("longitude", "DOUBLE");
        A0B = c1el4;
        C1el c1el5 = new C1el("radius", "DOUBLE");
        A0C = c1el5;
        C1el c1el6 = new C1el("connected_latitude", "DOUBLE");
        A06 = c1el6;
        C1el c1el7 = new C1el("connected_longitude", "DOUBLE");
        A07 = c1el7;
        C1el c1el8 = new C1el("connected_radius", "DOUBLE");
        A08 = c1el8;
        C1el c1el9 = new C1el("connected_area", "DOUBLE");
        A05 = c1el9;
        C1el c1el10 = new C1el("area", "DOUBLE");
        A03 = c1el10;
        C1el c1el11 = new C1el("altitude", "DOUBLE");
        A01 = c1el11;
        C1el c1el12 = new C1el("altitude_radius", "DOUBLE");
        A02 = c1el12;
        C1el c1el13 = new C1el("count", "INTEGER");
        A09 = c1el13;
        C1el c1el14 = new C1el("tiles", "BLOB");
        A0D = c1el14;
        C1el[] c1elArr = new C1el[2];
        AnonymousClass000.A18(c1elArr, c1el13, c1el14);
        A0F = ImmutableList.A09(c1el, c1el2, c1el3, c1el4, c1el5, c1el6, c1el7, c1el8, c1el9, c1el10, c1el11, c1el12, c1elArr);
    }
}
