package X;

/* renamed from: X.1LU, reason: invalid class name */
/* loaded from: classes.dex */
public abstract /* synthetic */ class C1LU {
    public static /* synthetic */ AssertionError A00(String str, Throwable th) {
        try {
            return (AssertionError) AssertionError.class.getDeclaredConstructor(String.class, Throwable.class).newInstance(str, th);
        } catch (Exception unused) {
            return new AssertionError(str);
        }
    }
}
