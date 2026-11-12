package X;

import android.app.Application;
import android.os.Bundle;
import java.lang.reflect.Constructor;

/* renamed from: X.2HC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HC extends C2SR implements C2JW {
    public AbstractC35291m2 A00;
    public C2HD A01;
    public Application A02;
    public Bundle A03;
    public final C2JW A04;

    public C2HC(Application application, Bundle bundle, C2Q6 c2q6) {
        C2HE c2he;
        this.A01 = c2q6.A9M();
        this.A00 = c2q6.A7y();
        this.A03 = bundle;
        this.A02 = application;
        if (application != null) {
            c2he = C2HE.A01;
            if (c2he == null) {
                c2he = new C2HE(application);
                C2HE.A01 = c2he;
            }
            C12060fs.A0O(c2he);
        } else {
            c2he = new C2HE();
        }
        this.A04 = c2he;
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/2Io;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)TT; */
    private final AbstractC45932Io A00(Class cls, String str) throws Exception {
        AutoCloseable autoCloseablePut;
        Application application;
        AbstractC35291m2 abstractC35291m2 = this.A00;
        if (abstractC35291m2 == null) {
            throw AnonymousClass000.A0q("SavedStateViewModelFactory constructed with empty constructor supports only calls to create(modelClass: Class<T>, extras: CreationExtras).");
        }
        boolean zIsAssignableFrom = AbstractC47802Rd.class.isAssignableFrom(cls);
        Constructor constructorA01 = C1Cg.A01(cls, (!zIsAssignableFrom || this.A02 == null) ? C1Cg.A01 : C1Cg.A00);
        if (constructorA01 == null) {
            if (this.A02 != null) {
                return this.A04.A34(cls);
            }
            C2IF c2if = C2IF.A00;
            if (c2if == null) {
                c2if = new C2IF();
                C2IF.A00 = c2if;
            }
            C12060fs.A0O(c2if);
            return c2if.A34(cls);
        }
        C2HD c2hd = this.A01;
        C12060fs.A0O(c2hd);
        C36441nt c36441nt = new C36441nt(C1IX.A00(c2hd.A00(str), this.A03), str);
        c36441nt.A00(abstractC35291m2, c2hd);
        AbstractC45812Hx.A01(abstractC35291m2, c2hd);
        AbstractC45932Io abstractC45932IoA00 = C1Cg.A00(cls, constructorA01, (!zIsAssignableFrom || (application = this.A02) == null) ? new Object[]{c36441nt.A01} : new Object[]{application, c36441nt.A01});
        C2Ip c2Ip = abstractC45932IoA00.A00;
        if (c2Ip.A03) {
            C2Ip.A00(c36441nt);
            return abstractC45932IoA00;
        }
        synchronized (c2Ip.A00) {
            autoCloseablePut = c2Ip.A01.put("androidx.lifecycle.savedstate.vm.tag", c36441nt);
        }
        C2Ip.A00(autoCloseablePut);
        return abstractC45932IoA00;
    }

    @Override // X.C2JW
    public final <T extends AbstractC45932Io> T A34(Class<T> cls) {
        C12060fs.A0P(cls, 0);
        String canonicalName = cls.getCanonicalName();
        if (canonicalName != null) {
            return (T) A00(cls, canonicalName);
        }
        throw AnonymousClass000.A0V("Local and anonymous classes can not be ViewModels");
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/2Io;>(Ljava/lang/Class<TT;>;LX/2JV;)TT; */
    @Override // X.C2JW
    public final AbstractC45932Io A3A(C2JV c2jv, Class cls) throws SecurityException {
        C12060fs.A0T(cls, c2jv);
        String str = (String) c2jv.A00(AbstractC47512Pz.A00);
        if (str == null) {
            throw AnonymousClass000.A0Y("VIEW_MODEL_KEY must always be provided by ViewModelProvider");
        }
        if (c2jv.A00(C2H6.A01) == null || c2jv.A00(C2H6.A02) == null) {
            if (this.A00 != null) {
                return A00(cls, str);
            }
            throw AnonymousClass000.A0Y("SAVED_STATE_REGISTRY_OWNER_KEY andVIEW_MODEL_STORE_OWNER_KEY must be provided in the creation extras tosuccessfully create a ViewModel.");
        }
        Object objA00 = c2jv.A00(C2HE.A02);
        boolean zIsAssignableFrom = AbstractC47802Rd.class.isAssignableFrom(cls);
        Constructor constructorA01 = C1Cg.A01(cls, (!zIsAssignableFrom || objA00 == null) ? C1Cg.A01 : C1Cg.A00);
        if (constructorA01 == null) {
            return this.A04.A3A(c2jv, cls);
        }
        return C1Cg.A00(cls, constructorA01, (!zIsAssignableFrom || objA00 == null) ? new Object[]{C2H6.A00(c2jv)} : new Object[]{objA00, C2H6.A00(c2jv)});
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/2Io;>(LX/1lh<TT;>;LX/2JV;)TT; */
    @Override // X.C2JW
    public final AbstractC45932Io A3B(C2JV c2jv, InterfaceC35081lh interfaceC35081lh) {
        C12060fs.A0T(interfaceC35081lh, c2jv);
        Class<?> clsA7q = ((InterfaceC34681l3) interfaceC35081lh).A7q();
        C12060fs.A0Y(clsA7q, "null cannot be cast to non-null type java.lang.Class<T of kotlin.jvm.JvmClassMappingKt.<get-java>>");
        return A3A(c2jv, clsA7q);
    }

    public C2HC() {
        this.A04 = new C2HE();
    }
}
