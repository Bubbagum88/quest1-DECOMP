package X;

/* renamed from: X.1pu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37551pu extends Exception {
    public int errorCode;

    public static C37551pu A00(String str) {
        C37551pu c37551pu = new C37551pu(str);
        c37551pu.errorCode = 203;
        return c37551pu;
    }

    public static C37551pu A01(String str, int i) {
        C37551pu c37551pu = new C37551pu(str);
        c37551pu.errorCode = i;
        return c37551pu;
    }
}
