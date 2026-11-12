package X;

import java.util.Locale;

/* renamed from: X.2AY, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2AY {
    public static final C2AZ A00(C2AZ c2az, String str) {
        if (str == null) {
            return c2az;
        }
        String lowerCase = str.toLowerCase(Locale.ROOT);
        int iHashCode = lowerCase.hashCode();
        return iHashCode != -1217487446 ? iHashCode != -907680051 ? (iHashCode == 466743410 && lowerCase.equals("visible")) ? C2AZ.A04 : c2az : lowerCase.equals("scroll") ? C2AZ.A03 : c2az : lowerCase.equals("hidden") ? C2AZ.A02 : c2az;
    }
}
