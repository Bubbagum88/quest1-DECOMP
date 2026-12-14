package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1lt, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1lt {
    public static final /* synthetic */ C1lt[] A00;
    public static final C1lt A01;
    public static final C1lt A02;
    public static final C1lt A03;
    public static final C1lt A04;
    public static final C1lt A05;
    public static final C1lt A06;
    public static final C1lt A07;
    public static final C1lt A08;
    public static final C1lt A09;

    static {
        C1lt c1lt = new C1lt() { // from class: X.1lx
        };
        A06 = c1lt;
        C1lt c1lt2 = new C1lt() { // from class: X.1ls
        };
        A09 = c1lt2;
        C1lt c1lt3 = new C1lt() { // from class: X.1lu
        };
        A03 = c1lt3;
        C1lt c1lt4 = new C1lt() { // from class: X.1lq
        };
        A07 = c1lt4;
        C1lt c1lt5 = new C1lt() { // from class: X.1lv
        };
        A04 = c1lt5;
        C1lt c1lt6 = new C1lt() { // from class: X.1ly
        };
        A08 = c1lt6;
        C1lt c1lt7 = new C1lt() { // from class: X.1lz
        };
        A01 = c1lt7;
        C1lt c1lt8 = new C1lt() { // from class: X.1lw
        };
        A05 = c1lt8;
        C1lt c1lt9 = new C1lt() { // from class: X.1m0
        };
        A02 = c1lt9;
        A00 = new C1lt[]{c1lt, c1lt2, c1lt3, c1lt4, c1lt5, c1lt6, c1lt7, c1lt8, c1lt9};
    }

    public static IllegalStateException A00(Integer num, Object obj) {
        String str;
        StringBuilder sb = new StringBuilder();
        sb.append(obj);
        sb.append(" can't accept: ");
        switch (num.intValue()) {
            case 1:
                str = "MAILBOX_READY";
                break;
            case 2:
                str = "MAILBOX_HIT_ERROR";
                break;
            case 3:
                str = "CLEAN_UP";
                break;
            case 4:
                str = "CLEAN_UP_READY";
                break;
            default:
                str = "RUN_WITH_MAILBOX";
                break;
        }
        sb.append(str);
        return new IllegalStateException(sb.toString());
    }

    public static C1lt valueOf(String str) {
        return (C1lt) Enum.valueOf(C1lt.class, str);
    }

    public static C1lt[] values() {
        return (C1lt[]) A00.clone();
    }

    public C1lt(String str, int i) {
    }
}
