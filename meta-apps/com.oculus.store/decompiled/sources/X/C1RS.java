package X;

import android.net.Uri;
import java.time.LocalDateTime;

/* renamed from: X.1RS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1RS {
    public static final <T> C1Rt<T> A00(Class<T> cls) {
        String packageName;
        C29151ax c29151ax = C36411nq.A02;
        if (AbstractC11460en.A03(new String[]{c29151ax.A03(LocalDateTime.class), c29151ax.A03(Uri.class)}).contains(cls.getSimpleName())) {
            packageName = "androidx.appfunctions.internal.serializableproxies";
        } else {
            packageName = cls.getPackageName();
            C12060fs.A0L(packageName);
        }
        String name = cls.getName();
        int length = name.length();
        int iA02 = AbstractC11310eY.A02(name, '.', length - 1);
        if (iA02 != -1) {
            name = name.substring(iA02 + 1, length);
        }
        try {
            Object objA0U = AnonymousClass003.A0U(Class.forName(AbstractC10410d4.A0I(packageName, AbstractC10410d4.A0O("$", name, "Factory"), '.')));
            C12060fs.A0Y(objA0U, "null cannot be cast to non-null type androidx.appfunctions.internal.AppFunctionSerializableFactory<T of androidx.appfunctions.AppFunctionData.Companion.getSerializableFactory>");
            return (C1Rt) objA0U;
        } catch (Exception unused) {
            throw AnonymousClass000.A0V(AnonymousClass003.A0c("Unable to create AppFunctionSerializableFactory for ", cls));
        }
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(TT;Ljava/lang/Class<TT;>;)LX/1RO; */
    public final C1RO A01(Class cls, Object obj) {
        try {
            return A00(cls).toAppFunctionData(obj);
        } catch (Exception unused) {
            throw AnonymousClass003.A0O(". Is the class annotated with @AppFunctionSerializable?", AnonymousClass000.A0n(cls, "Unable to serialize "));
        }
    }

    public final <T> C1RO A02(T t, String str) throws ClassNotFoundException {
        C12060fs.A0P(t, 0);
        try {
            Class<?> cls = Class.forName(str);
            C12060fs.A0Y(cls, "null cannot be cast to non-null type java.lang.Class<T of androidx.appfunctions.AppFunctionData.Companion.getSerializableClass>");
            return A01(cls, t);
        } catch (Exception unused) {
            throw AbstractC10410d4.A01("Unable to find serializable class ", str);
        }
    }
}
