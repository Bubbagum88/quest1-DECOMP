package X;

import com.facebook.react.uimanager.ReactShadowNodeImpl;

/* renamed from: X.0Id, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01860Id {
    public static C05840du A00() {
        A03(C05840du.A06, "ReactChoreographer needs to be initialized.");
        return C05840du.A06;
    }

    public static Integer A01(ReactShadowNodeImpl reactShadowNodeImpl, Object obj) {
        C0OD c0od = reactShadowNodeImpl.A09;
        A02(c0od);
        return C0f3.A01(c0od, obj);
    }

    public static void A02(Object obj) {
        if (obj == null) {
            throw new AssertionError();
        }
    }

    public static void A03(Object obj, String str) {
        if (obj == null) {
            throw new AssertionError(str);
        }
    }

    public static void A04(boolean z) {
        if (!z) {
            throw new AssertionError();
        }
    }

    public static void A05(boolean z, String str) {
        if (!z) {
            throw new AssertionError(str);
        }
    }
}
