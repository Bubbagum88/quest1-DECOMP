package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1BD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BD {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C1BD[] A01;
    public static final C1BD A02;
    public static final C1BD A03;
    public static final C1BD A04;
    public static final C1BD A05;

    static {
        C1BD c1bd = new C1BD("HOME", 0);
        A03 = c1bd;
        C1BD c1bd2 = new C1BD("LIVING_ROOM", 1);
        A04 = c1bd2;
        C1BD c1bd3 = new C1BD("AUI", 2);
        A02 = c1bd3;
        C1BD c1bd4 = new C1BD("STORE", 3);
        A05 = c1bd4;
        C1BD[] c1bdArr = {c1bd, c1bd2, c1bd3, c1bd4};
        A01 = c1bdArr;
        A00 = C12770hQ.A00(c1bdArr);
    }

    public C1BD(String str, int i) {
    }

    public static C1BD valueOf(String str) {
        return (C1BD) Enum.valueOf(C1BD.class, str);
    }

    public static C1BD[] values() {
        return (C1BD[]) A01.clone();
    }
}
