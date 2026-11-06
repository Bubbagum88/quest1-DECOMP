package X;

import java.util.Map;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.03U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03U {
    public static final Map<Integer, C03U> A00;
    public static final /* synthetic */ InterfaceC06680Rs A01;
    public static final /* synthetic */ C03U[] A02;
    public static final C03U A03;
    public static final C03U A04;
    public static final C03U A05;
    public static final C03U A06;
    public static final C03U A07;
    public static final C03U A08;
    public static final C03U A09;
    public final int value;

    static {
        C03U c03u = new C03U("NONE", 0, 0);
        A04 = c03u;
        C03U c03u2 = new C03U("PREFETCH", 1, 1);
        A05 = c03u2;
        C03U c03u3 = new C03U("FETCH", 2, 2);
        A03 = c03u3;
        C03U c03u4 = new C03U("REFRESH", 3, 3);
        A07 = c03u4;
        C03U c03u5 = new C03U("WARMUP", 4, 4);
        A09 = c03u5;
        C03U c03u6 = new C03U("UPLOAD", 5, 5);
        A08 = c03u6;
        C03U c03u7 = new C03U("PREUPLOAD", 6, 6);
        A06 = c03u7;
        C03U[] c03uArr = {c03u, c03u2, c03u3, c03u4, c03u5, c03u6, c03u7, new C03U("OFFLINE", 7, 7)};
        A02 = c03uArr;
        A01 = C12770hQ.A00(c03uArr);
        A00 = AnonymousClass000.A0w();
        for (C03U c03u8 : values()) {
            A00.put(Integer.valueOf(c03u8.value), c03u8);
        }
    }

    public C03U(String str, int i, int i2) {
        this.value = i2;
    }

    public static C03U valueOf(String str) {
        return (C03U) Enum.valueOf(C03U.class, str);
    }

    public static C03U[] values() {
        return (C03U[]) A02.clone();
    }
}
