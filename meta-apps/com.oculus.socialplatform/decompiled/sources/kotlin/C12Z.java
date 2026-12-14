package kotlin;

/* renamed from: X.12Z, reason: invalid class name */
/* loaded from: classes.dex */
public enum C12Z {
    COMPLETE;

    /* JADX WARN: Multi-variable type inference failed */
    public static <T> T getValue(Object obj) {
        return obj;
    }

    public static <T> Object next(T t) {
        return t;
    }

    @Override // java.lang.Enum
    public String toString() {
        return "NotificationLite.Complete";
    }

    public static <T> boolean accept(Object obj, C0xf<? super T> c0xf) {
        if (obj == COMPLETE) {
            c0xf.onComplete();
            return true;
        }
        if (obj instanceof C12b) {
            c0xf.onError(((C12b) obj).e);
            return true;
        }
        c0xf.onNext(obj);
        return false;
    }

    public static <T> boolean acceptFull(Object obj, C0xf<? super T> c0xf) {
        if (obj == COMPLETE) {
            c0xf.onComplete();
            return true;
        }
        if (obj instanceof C12b) {
            c0xf.onError(((C12b) obj).e);
            return true;
        }
        if (obj instanceof C12a) {
            c0xf.onSubscribe(((C12a) obj).upstream);
            return false;
        }
        c0xf.onNext(obj);
        return false;
    }

    public static Object disposable(InterfaceC067413f interfaceC067413f) {
        return new C12c(interfaceC067413f);
    }

    public static Object error(Throwable th) {
        return new C12b(th);
    }

    public static InterfaceC067413f getDisposable(Object obj) {
        return ((C12c) obj).upstream;
    }

    public static Throwable getError(Object obj) {
        return ((C12b) obj).e;
    }

    public static C0xe getSubscription(Object obj) {
        return ((C12a) obj).upstream;
    }

    public static boolean isComplete(Object obj) {
        return AnonymousClass001.A1Z(obj, COMPLETE);
    }

    public static Object subscription(C0xe c0xe) {
        return new C12a(c0xe);
    }

    public static Object complete() {
        return COMPLETE;
    }

    public static boolean isDisposable(Object obj) {
        return obj instanceof C12c;
    }

    public static boolean isError(Object obj) {
        return obj instanceof C12b;
    }

    public static boolean isSubscription(Object obj) {
        return obj instanceof C12a;
    }

    public static <T> boolean accept(Object obj, InterfaceC068013t<? super T> interfaceC068013t) {
        if (obj == COMPLETE) {
            interfaceC068013t.onComplete();
            return true;
        }
        if (obj instanceof C12b) {
            interfaceC068013t.onError(((C12b) obj).e);
            return true;
        }
        interfaceC068013t.onNext(obj);
        return false;
    }

    public static <T> boolean acceptFull(Object obj, InterfaceC068013t<? super T> interfaceC068013t) {
        if (obj == COMPLETE) {
            interfaceC068013t.onComplete();
            return true;
        }
        if (obj instanceof C12b) {
            interfaceC068013t.onError(((C12b) obj).e);
            return true;
        }
        if (obj instanceof C12c) {
            interfaceC068013t.onSubscribe(((C12c) obj).upstream);
            return false;
        }
        interfaceC068013t.onNext(obj);
        return false;
    }
}
