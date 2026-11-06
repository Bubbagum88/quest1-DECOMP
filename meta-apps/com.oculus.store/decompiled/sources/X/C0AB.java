package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.0AB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AB implements C0DS {
    public final int A00;
    public final int A01;
    public final int A02;

    public C0AB(int i, int i2, int i3) {
        this.A01 = i2;
        this.A00 = i;
        this.A02 = i3;
    }

    public static int A00(int i) {
        switch (i) {
            case 5:
                return 80000;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
            case 18:
                return 768000;
            case 7:
                return 192000;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return 2250000;
            case 9:
                return 40000;
            case 10:
                return 100000;
            case 11:
                return 16000;
            case 12:
                return 7000;
            case 13:
            case 19:
            default:
                throw AnonymousClass000.A0U();
            case 14:
                return 3062500;
            case 15:
                return 8000;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                return 256000;
            case 17:
                return 336000;
            case 20:
                return 63750;
        }
    }
}
