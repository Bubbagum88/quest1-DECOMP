package X;

import java.util.Map;

/* renamed from: X.1mT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35561mT extends AbstractC33991jm {
    public static final int A06(int i) {
        if (i < 0) {
            return i;
        }
        if (i < 3) {
            return i + 1;
        }
        if (i < 1073741824) {
            return (int) ((i / 0.75f) + 1.0f);
        }
        return Integer.MAX_VALUE;
    }

    public static final <K, V> Map<K, V> A07(Map<K, V> map) {
        C35591mW c35591mW = (C35591mW) map;
        c35591mW.A06();
        c35591mW.isReadOnly = true;
        return c35591mW.size() <= 0 ? C35591mW.A00 : c35591mW;
    }
}
