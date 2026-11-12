package X;

/* renamed from: X.0pM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC16760pM {
    public static final boolean A00(String str) {
        for (C16750pL c16750pL : AbstractC16710pH.A00) {
            String str2 = c16750pL.A00;
            if (str.startsWith(str2)) {
                if (c16750pL.A01.ABD().contains(str.substring(str2.length()))) {
                    return true;
                }
            }
        }
        return false;
    }
}
