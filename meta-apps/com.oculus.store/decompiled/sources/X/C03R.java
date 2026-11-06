package X;

import java.util.Map;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.03R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03R {
    public static final Map<Integer, C03R> A00;
    public static final /* synthetic */ InterfaceC06680Rs A01;
    public static final /* synthetic */ C03R[] A02;
    public static final C03R A03;
    public static final C03R A04;
    public static final C03R A05;
    public static final C03R A06;
    public static final C03R A07;
    public static final C03R A08;
    public static final C03R A09;
    public static final C03R A0A;
    public static final C03R A0B;
    public static final C03R A0C;
    public static final C03R A0D;
    public static final C03R A0E;
    public static final C03R A0F;
    public static final C03R A0G;
    public static final C03R A0H;
    public final int value;

    static {
        C03R c03r = new C03R("RESERVED", 0, 0);
        A0E = c03r;
        C03R c03r2 = new C03R("IMAGE", 1, 1);
        A0A = c03r2;
        C03R c03r3 = new C03R("VIDEO", 2, 2);
        A0F = c03r3;
        C03R c03r4 = new C03R("GRAPHQL", 3, 3);
        A09 = c03r4;
        C03R c03r5 = new C03R("API", 4, 4);
        A04 = c03r5;
        C03R c03r6 = new C03R("ANALYTICS", 5, 5);
        A03 = c03r6;
        C03R c03r7 = new C03R("DO_NOT_USE", 6, 6);
        A08 = c03r7;
        C03R c03r8 = new C03R("CRITICAL_API", 7, 7);
        A06 = c03r8;
        C03R c03r9 = new C03R("MEDIA_UPLOAD", 8, 8);
        A0C = c03r9;
        C03R c03r10 = new C03R("VIDEO_CALL", 9, 9);
        A0G = c03r10;
        C03R c03r11 = new C03R("IMAGE_THUMBNAIL", 10, 10);
        A0B = c03r11;
        C03R c03r12 = new C03R("VIDEO_COVER_IMAGE", 11, 11);
        A0H = c03r12;
        C03R c03r13 = new C03R("AUDIO", 12, 12);
        A05 = c03r13;
        C03R c03r14 = new C03R("DOCUMENT", 13, 13);
        A07 = c03r14;
        C03R c03r15 = new C03R("OHAI", 14, 14);
        A0D = c03r15;
        C03R[] c03rArr = {c03r, c03r2, c03r3, c03r4, c03r5, c03r6, c03r7, c03r8, c03r9, c03r10, c03r11, c03r12, c03r13, c03r14, c03r15, new C03R("OTHER", 15, 255)};
        A02 = c03rArr;
        A01 = C12770hQ.A00(c03rArr);
        A00 = AnonymousClass000.A0w();
        for (C03R c03r16 : values()) {
            A00.put(Integer.valueOf(c03r16.value), c03r16);
        }
    }

    public C03R(String str, int i, int i2) {
        this.value = i2;
    }

    public static C03R valueOf(String str) {
        return (C03R) Enum.valueOf(C03R.class, str);
    }

    public static C03R[] values() {
        return (C03R[]) A02.clone();
    }
}
