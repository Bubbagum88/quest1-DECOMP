package kotlin;

import com.google.crypto.tink.Catalogue;
import com.google.crypto.tink.Registry;
import java.lang.reflect.GenericDeclaration;
import java.security.GeneralSecurityException;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.logging.Logger;

/* loaded from: classes.dex */
public final class AF {
    public static final Logger A03 = AnonymousClass00.A0H(AF.class);
    public static final ConcurrentMap<String, Registry.KeyManagerContainer> A00 = new ConcurrentHashMap();
    public static final ConcurrentMap<String, Registry.KeyDeriverContainer> A05 = new ConcurrentHashMap();
    public static final ConcurrentMap<String, Boolean> A01 = new ConcurrentHashMap();
    public static final ConcurrentMap<String, Catalogue<?>> A04 = new ConcurrentHashMap();
    public static final ConcurrentMap<Class<?>, AA<?, ?>> A02 = new ConcurrentHashMap();

    /* JADX WARN: Multi-variable type inference failed */
    public static synchronized void A02(final C7M c7m) throws GeneralSecurityException {
        synchronized (AF.class) {
            String A052 = c7m.A05();
            Class<?> cls = c7m.getClass();
            ConcurrentMap<String, Registry.KeyManagerContainer> concurrentMap = A00;
            if (concurrentMap.containsKey(A052)) {
                Class<?> cls2 = concurrentMap.get(A052).A00.getClass();
                if (!cls2.equals(cls)) {
                    A03.warning(AnonymousClass00.A08(A052, AnonymousClass00.A0B("Attempted overwrite of a registered key manager for key type ")));
                    throw AnonymousClass00.A0F(String.format("typeUrl (%s) is already registered with %s, cannot be re-registered with %s", A052, cls2.getName(), cls.getName()));
                }
                if (!A01.get(A052).booleanValue()) {
                    throw AnonymousClass00.A0F(AnonymousClass00.A08(A052, AnonymousClass00.A0B("New keys are already disallowed for key type ")));
                }
            }
            if (!concurrentMap.containsKey(A052)) {
                concurrentMap.put(A052, new C9x(c7m));
                A05.put(A052, new Object() { // from class: X.9w
                });
            }
            A01.put(A052, true);
        }
    }

    public static synchronized C9x A00(String str) throws GeneralSecurityException {
        C9x c9x;
        synchronized (AF.class) {
            ConcurrentMap<String, Registry.KeyManagerContainer> concurrentMap = A00;
            if (!concurrentMap.containsKey(str)) {
                throw AnonymousClass00.A0F(AnonymousClass00.A08(str, AnonymousClass00.A0B("No key manager found for key type ")));
            }
            c9x = concurrentMap.get(str);
        }
        return c9x;
    }

    public static synchronized <B, P> void A03(AA<B, P> aa) throws GeneralSecurityException {
        synchronized (AF.class) {
            Class<P> A16 = aa.A16();
            ConcurrentMap<Class<?>, AA<?, ?>> concurrentMap = A02;
            if (concurrentMap.containsKey(A16)) {
                AA<?, ?> aa2 = concurrentMap.get(A16);
                Class<?> cls = aa.getClass();
                Class<?> cls2 = aa2.getClass();
                if (!cls.equals(cls2)) {
                    A03.warning(AnonymousClass00.A06(A16, "Attempted overwrite of a registered SetWrapper for type ", new StringBuilder()));
                    throw AnonymousClass00.A0F(String.format("SetWrapper for primitive (%s) is already registered to be %s, cannot be re-registered with %s", A16.getName(), cls2.getName(), cls.getName()));
                }
            }
            concurrentMap.put(A16, aa);
        }
    }

    /* JADX WARN: Incorrect types in method signature: <P:Ljava/lang/Object;>(Ljava/lang/String;LX/Ll;Ljava/lang/Class<TP;>;)TP; */
    /* JADX WARN: Multi-variable type inference failed */
    public static Object A01(AbstractC0141Ll abstractC0141Ll, Class cls, String str) throws GeneralSecurityException {
        C9y c9y;
        C9x A002 = A00(str);
        if (cls == null) {
            C7M c7m = A002.A00;
            c9y = new C9y(c7m, c7m.A01);
        } else {
            C7M c7m2 = A002.A00;
            Map<Class<?>, C6V<?, KeyProtoT>> map = c7m2.A02;
            if (!map.keySet().contains(cls)) {
                StringBuilder A0C = AnonymousClass00.A0C("Primitive type ");
                A0C.append(cls.getName());
                A0C.append(" not supported by key manager of type ");
                A0C.append(c7m2.getClass());
                A0C.append(", supported primitives: ");
                Set<Class<?>> keySet = map.keySet();
                StringBuilder sb = new StringBuilder();
                boolean z = true;
                for (Class<?> cls2 : keySet) {
                    if (!z) {
                        sb.append(", ");
                    }
                    sb.append(cls2.getCanonicalName());
                    z = false;
                }
                throw AnonymousClass00.A0F(AnonymousClass00.A08(sb.toString(), A0C));
            }
            try {
                c9y = new C9y(c7m2, cls);
            } catch (IllegalArgumentException e) {
                throw new GeneralSecurityException("Primitive type not supported", e);
            }
        }
        try {
            C7M<KeyProtoT> c7m3 = c9y.A00;
            C8I A042 = c7m3.A04(abstractC0141Ll);
            GenericDeclaration genericDeclaration = c9y.A01;
            if (Void.class.equals(genericDeclaration)) {
                throw AnonymousClass00.A0F("Cannot create a primitive for Void");
            }
            c7m3.A06(A042);
            return c7m3.A01(A042, genericDeclaration);
        } catch (LB e2) {
            throw new GeneralSecurityException(AnonymousClass00.A08(c9y.A00.A00.getName(), AnonymousClass00.A0B("Failures parsing proto of type ")), e2);
        }
    }
}
