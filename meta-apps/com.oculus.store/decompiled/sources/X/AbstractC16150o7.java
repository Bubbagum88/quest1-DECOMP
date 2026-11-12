package X;

import android.app.Activity;

/* renamed from: X.0o7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC16150o7 {
    public static Activity A00(AbstractC24531Cs abstractC24531Cs) {
        AbstractC05910Op abstractC05910Op = abstractC24531Cs.A01;
        A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        return abstractC05910Op.A00();
    }

    public static AbstractC05910Op A01(AbstractC24531Cs abstractC24531Cs) {
        AbstractC05910Op abstractC05910Op = abstractC24531Cs.A01;
        A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        return abstractC05910Op;
    }

    public static C21280yg A02(AbstractC24531Cs abstractC24531Cs) {
        AbstractC05910Op abstractC05910Op = abstractC24531Cs.A01;
        A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        return new C21280yg(abstractC05910Op);
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;)TT; */
    public static void A03(Object obj) {
        if (obj == null) {
            throw new AssertionError();
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;Ljava/lang/String;)TT; */
    public static void A04(Object obj, String str) {
        if (obj == null) {
            throw new AssertionError(str);
        }
    }

    public static void A05(boolean z, String str) {
        if (!z) {
            throw new AssertionError(str);
        }
    }
}
