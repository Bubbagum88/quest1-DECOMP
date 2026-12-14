package kotlin;

import io.reactivex.functions.BiPredicate;

/* renamed from: X.13F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C13F {
    public static final BiPredicate<Object, Object> A00 = new Object() { // from class: X.0jT
    };

    public static void A01(int i) {
        if (i <= 0) {
            throw AnonymousClass001.A0M(AnonymousClass001.A0a(" > 0 required but it was ", AnonymousClass001.A0i("bufferSize"), i));
        }
    }

    public static void A02(Object obj) {
        A04(obj, "run is null");
    }

    public static void A03(Object obj, Object obj2, Object obj3) {
        A04(obj, "source1 is null");
        A04(obj2, "source2 is null");
        A04(obj3, "source3 is null");
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;Ljava/lang/String;)TT; */
    public static void A04(Object obj, String str) {
        if (obj == null) {
            throw AnonymousClass001.A0O(str);
        }
    }

    public static InterfaceC068113u A00(C13M c13m, Object obj) {
        Object apply = c13m.apply(obj);
        A04(apply, "The mapper returned a null ObservableSource");
        return (InterfaceC068113u) apply;
    }
}
