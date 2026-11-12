package X;

/* renamed from: X.1SA, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1SA {
    public static final <T> T A00(Class<T> cls, String str, String str2) {
        String packageName = cls.getPackageName();
        String canonicalName = cls.getCanonicalName();
        if (canonicalName == null) {
            throw AnonymousClass000.A0V("Required value was null.");
        }
        String strA0O = AbstractC10410d4.A0O(str, AnonymousClass000.A0h(canonicalName, packageName.length()), str2);
        try {
            Class<?> cls2 = Class.forName(AbstractC10410d4.A0I(packageName, strA0O, '.'), true, cls.getClassLoader());
            C12060fs.A0Y(cls2, "null cannot be cast to non-null type java.lang.Class<T of androidx.appfunctions.internal.ClassUtilsKt.findImpl>");
            T t = (T) AnonymousClass003.A0U(cls2);
            C12060fs.A0O(t);
            return t;
        } catch (ClassNotFoundException e) {
            throw AnonymousClass000.A0e(AbstractC10410d4.A0Y("Cannot find implementation for ", cls.getCanonicalName(), ". ", strA0O, " does not exist. Is AppFunction annotation processor correctly configured?"), e);
        } catch (IllegalAccessException e2) {
            throw AnonymousClass000.A0e(AbstractC10410d4.A0G("Cannot access the constructor ", cls.getCanonicalName()), e2);
        } catch (InstantiationException e3) {
            throw AnonymousClass000.A0e(AbstractC10410d4.A0G("Failed to create an instance of ", cls.getCanonicalName()), e3);
        }
    }
}
