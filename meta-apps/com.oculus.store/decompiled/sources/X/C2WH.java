package X;

import java.lang.reflect.GenericDeclaration;
import java.security.GeneralSecurityException;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.logging.Logger;

/* renamed from: X.2WH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2WH {
    public ConcurrentMap A00 = new ConcurrentHashMap();
    public ConcurrentMap<String, Boolean> A01 = new ConcurrentHashMap();
    public static final Logger A03 = Logger.getLogger(C2WH.class.getName());
    public static final C2WH A02 = new C2WH();

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r3v0 X.2WH) */
    public static synchronized C2Wf A00(C2WH c2wh, String str) {
        C2Wf c2Wf;
        synchronized (c2wh) {
            ConcurrentMap concurrentMap = c2wh.A00;
            if (!concurrentMap.containsKey(str)) {
                throw new GeneralSecurityException(AbstractC10410d4.A0O("No key manager found for key type ", str, ", see https://developers.google.com/tink/faq/registration_errors"));
            }
            c2Wf = (C2Wf) concurrentMap.get(str);
        }
        return c2Wf;
    }

    public final C2Wf A01(Class typeUrl, String primitiveClass) throws GeneralSecurityException {
        C2Wf c2WfA00 = A00(this, primitiveClass);
        GenericDeclaration genericDeclaration = c2WfA00.A02;
        if (genericDeclaration.equals(typeUrl)) {
            return c2WfA00;
        }
        StringBuilder sbA0o = AnonymousClass000.A0o("Primitive type ");
        AnonymousClass001.A18(typeUrl, sbA0o);
        sbA0o.append(" not supported by key manager of type ");
        sbA0o.append(c2WfA00.getClass());
        throw AnonymousClass000.A0r(AnonymousClass002.A0l(genericDeclaration, ", which only supports: ", sbA0o));
    }

    public final synchronized void A02(EnumC38661ry enumC38661ry, C2Wf c2Wf) throws GeneralSecurityException {
        if (!enumC38661ry.A00()) {
            throw new GeneralSecurityException("Cannot register key manager: FIPS compatibility insufficient");
        }
        try {
            String str = c2Wf.A03;
            ConcurrentMap<String, Boolean> concurrentMap = this.A01;
            if (concurrentMap.containsKey(str) && !concurrentMap.get(str).booleanValue()) {
                throw new GeneralSecurityException(AbstractC10410d4.A0G("New keys are already disallowed for key type ", str));
            }
            ConcurrentMap concurrentMap2 = this.A00;
            C2Wf c2Wf2 = (C2Wf) concurrentMap2.get(str);
            if (c2Wf2 != null) {
                Class<?> cls = c2Wf2.getClass();
                Class<?> cls2 = c2Wf.getClass();
                if (!cls.equals(cls2)) {
                    A03.warning(AbstractC10410d4.A0G("Attempted overwrite of a registered key manager for key type ", str));
                    throw new GeneralSecurityException(String.format("typeUrl (%s) is already registered with %s, cannot be re-registered with %s", str, cls.getName(), cls2.getName()));
                }
            }
            concurrentMap2.putIfAbsent(str, c2Wf);
            concurrentMap.put(str, true);
        } catch (Throwable th) {
        }
    }

    public final synchronized void A03(C2Wf c2Wf) {
        A02(EnumC38661ry.A01, c2Wf);
    }
}
