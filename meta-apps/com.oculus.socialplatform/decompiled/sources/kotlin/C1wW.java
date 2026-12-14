package kotlin;

/* renamed from: X.1wW, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1wW {
    public static C1wW A00(Class<?>[] clsArr) {
        int length = clsArr.length;
        return length != 0 ? length != 1 ? new C1wV(clsArr) : new C1wX(clsArr[0]) : C1wY.A00;
    }

    public final boolean A01(Class<?> cls) {
        int i;
        if (!(this instanceof C1wX)) {
            if (!(this instanceof C1wV)) {
                return false;
            }
            C1wV c1wV = (C1wV) this;
            int length = c1wV._views.length;
            while (i < length) {
                Class<?> cls2 = c1wV._views[i];
                i = (cls == cls2 || cls2.isAssignableFrom(cls)) ? 0 : i + 1;
            }
            return false;
        }
        Class<?> cls3 = ((C1wX) this)._view;
        if (cls != cls3 && !cls3.isAssignableFrom(cls)) {
            return false;
        }
        return true;
    }
}
