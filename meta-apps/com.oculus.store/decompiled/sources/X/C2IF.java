package X;

import android.app.Application;

/* renamed from: X.2IF, reason: invalid class name */
/* loaded from: classes.dex */
public class C2IF implements C2JW {
    public static C2IF A00;
    public static final C2RP<String> A01 = AbstractC47512Pz.A00;

    @Override // X.C2JW
    public final <T extends AbstractC45932Io> T A34(Class<T> cls) {
        if (!(this instanceof C2HE)) {
            C12060fs.A0P(cls, 0);
            return (T) AbstractC41751zO.A00(cls);
        }
        C12060fs.A0P(cls, 0);
        Application application = ((C2HE) this).A00;
        if (application != null) {
            return (T) C2HE.A00(application, cls);
        }
        throw AnonymousClass000.A0q("AndroidViewModelFactory constructed with empty constructor works only with create(modelClass: Class<T>, extras: CreationExtras).");
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/2Io;>(Ljava/lang/Class<TT;>;LX/2JV;)TT; */
    @Override // X.C2JW
    public final AbstractC45932Io A3A(C2JV c2jv, Class cls) {
        if (!(this instanceof C2HE)) {
            C12060fs.A0P(cls, 0);
            return A34(cls);
        }
        C2HE c2he = (C2HE) this;
        C12060fs.A0T(cls, c2jv);
        if (c2he.A00 != null) {
            return c2he.A34(cls);
        }
        Application application = (Application) c2jv.A00(C2HE.A02);
        if (application != null) {
            return C2HE.A00(application, cls);
        }
        if (AbstractC47802Rd.class.isAssignableFrom(cls)) {
            throw AnonymousClass000.A0V("CreationExtras must have an application by `APPLICATION_KEY`");
        }
        return AbstractC41751zO.A00(cls);
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/2Io;>(LX/1lh<TT;>;LX/2JV;)TT; */
    @Override // X.C2JW
    public final AbstractC45932Io A3B(C2JV c2jv, InterfaceC35081lh interfaceC35081lh) {
        C12060fs.A0T(interfaceC35081lh, c2jv);
        Class<?> clsA7q = ((InterfaceC34681l3) interfaceC35081lh).A7q();
        C12060fs.A0Y(clsA7q, "null cannot be cast to non-null type java.lang.Class<T of kotlin.jvm.JvmClassMappingKt.<get-java>>");
        return A3A(c2jv, clsA7q);
    }
}
