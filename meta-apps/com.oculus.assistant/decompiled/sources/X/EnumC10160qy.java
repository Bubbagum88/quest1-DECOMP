package X;

import android.util.Log;

/* renamed from: X.0qy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC10160qy {
    UNKNOWN(-1),
    COMFORTABLE_FOR_ALL(0),
    COMFORTABLE_FOR_MOST(1),
    COMFORTABLE_FOR_SOME(2),
    COMFORTABLE_FOR_FEW(3),
    NOT_RATED(4);

    public static final String TAG = EnumC10160qy.class.getCanonicalName();
    public final int value;

    EnumC10160qy(int i) {
        this.value = i;
    }

    public static EnumC10160qy fromString(String str) {
        for (EnumC10160qy enumC10160qy : values()) {
            if (enumC10160qy.name().equals(str)) {
                return enumC10160qy;
            }
        }
        Log.e(TAG, AnonymousClass002.A02("Cannot parse comfort rating: ", str));
        return null;
    }
}
