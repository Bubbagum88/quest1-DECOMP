package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.2Hv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class EnumC45792Hv {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ EnumC45792Hv[] A01;
    public static final EnumC45792Hv A02;
    public static final EnumC45792Hv A03;
    public static final EnumC45792Hv A04;
    public static final EnumC45792Hv A05;
    public static final EnumC45792Hv A06;
    public static final EnumC45792Hv A07;
    public static final EnumC45792Hv A08;
    public static final EnumC45792Hv A09;
    public static final EnumC45792Hv A0A;
    public static final EnumC45792Hv A0B;
    public static final EnumC45792Hv A0C;
    public static final EnumC45792Hv A0D;

    static {
        EnumC45792Hv enumC45792Hv = new EnumC45792Hv() { // from class: X.2Oh
            @Override // X.EnumC45792Hv
            public final int A00() {
                return 8;
            }
        };
        A02 = enumC45792Hv;
        EnumC45792Hv enumC45792Hv2 = new EnumC45792Hv() { // from class: X.2Ok
        };
        A09 = enumC45792Hv2;
        EnumC45792Hv enumC45792Hv3 = new EnumC45792Hv() { // from class: X.2Ol
        };
        A0A = enumC45792Hv3;
        EnumC45792Hv enumC45792Hv4 = new EnumC45792Hv() { // from class: X.2On
        };
        A0C = enumC45792Hv4;
        EnumC45792Hv enumC45792Hv5 = new EnumC45792Hv() { // from class: X.2Oi
            @Override // X.EnumC45792Hv
            public final int A00() {
                return 3;
            }
        };
        A06 = enumC45792Hv5;
        EnumC45792Hv enumC45792Hv6 = new EnumC45792Hv() { // from class: X.2Om
        };
        A0B = enumC45792Hv6;
        EnumC45792Hv enumC45792Hv7 = new EnumC45792Hv() { // from class: X.2Oj
        };
        A07 = enumC45792Hv7;
        EnumC45792Hv enumC45792Hv8 = new EnumC45792Hv() { // from class: X.2PN
        };
        A08 = enumC45792Hv8;
        EnumC45792Hv enumC45792Hv9 = new EnumC45792Hv() { // from class: X.2PO
        };
        A0D = enumC45792Hv9;
        EnumC45792Hv enumC45792Hv10 = new EnumC45792Hv() { // from class: X.2PM
        };
        A05 = enumC45792Hv10;
        EnumC45792Hv enumC45792Hv11 = new EnumC45792Hv() { // from class: X.2PL
        };
        A04 = enumC45792Hv11;
        EnumC45792Hv enumC45792Hv12 = new EnumC45792Hv() { // from class: X.2PK
        };
        A03 = enumC45792Hv12;
        EnumC45792Hv[] enumC45792HvArr = {enumC45792Hv, enumC45792Hv2, enumC45792Hv3, enumC45792Hv4, enumC45792Hv5, enumC45792Hv6, enumC45792Hv7, enumC45792Hv8, enumC45792Hv9, enumC45792Hv10, enumC45792Hv11, enumC45792Hv12};
        A01 = enumC45792HvArr;
        A00 = new C12770hQ(enumC45792HvArr);
    }

    public EnumC45792Hv(String str, int i) {
    }

    public static EnumC45792Hv valueOf(String str) {
        return (EnumC45792Hv) Enum.valueOf(EnumC45792Hv.class, str);
    }

    public static EnumC45792Hv[] values() {
        return (EnumC45792Hv[]) A01.clone();
    }

    public int A00() {
        if (this instanceof C2PO) {
            return 7;
        }
        if (this instanceof C47232On) {
            return 1;
        }
        if (this instanceof C47222Om) {
            return 4;
        }
        if (this instanceof C2Ol) {
            return 2;
        }
        if (this instanceof C47212Ok) {
            return 0;
        }
        if (this instanceof C2PN) {
            return 6;
        }
        if (this instanceof C47202Oj) {
            return 5;
        }
        if (this instanceof C2PM) {
            return 11;
        }
        return this instanceof C2PL ? 10 : 9;
    }
}
