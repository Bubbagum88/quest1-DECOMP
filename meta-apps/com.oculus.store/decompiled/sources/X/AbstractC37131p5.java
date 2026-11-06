package X;

/* renamed from: X.1p5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37131p5 {
    public static void A00(String str) throws C37551pu {
        if (str.length() == 0) {
            throw C37551pu.A01("Empty property name", 4);
        }
    }

    public static void A01(String str) throws C37551pu {
        if (str == null || str.length() == 0) {
            throw C37551pu.A01("Empty schema namespace URI", 4);
        }
    }
}
