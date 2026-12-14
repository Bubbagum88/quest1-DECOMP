package X;

import java.security.GeneralSecurityException;
import java.security.InvalidKeyException;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.logging.Logger;

/* renamed from: X.1Ee, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15781Ee {
    public static final Logger A03 = C06920gn.A0b(C15781Ee.class);
    public static final ConcurrentMap A00 = new ConcurrentHashMap();
    public static final ConcurrentMap A05 = new ConcurrentHashMap();
    public static final ConcurrentMap A01 = new ConcurrentHashMap();
    public static final ConcurrentMap A04 = new ConcurrentHashMap();
    public static final ConcurrentMap A02 = new ConcurrentHashMap();

    public static synchronized void A02(final AbstractC15821Ei abstractC15821Ei) {
        synchronized (C15781Ee.class) {
            String A042 = abstractC15821Ei.A04();
            Class<?> cls = abstractC15821Ei.getClass();
            ConcurrentMap concurrentMap = A00;
            if (concurrentMap.containsKey(A042)) {
                Class<?> cls2 = ((C1FN) concurrentMap.get(A042)).A00.getClass();
                if (!cls2.equals(cls)) {
                    A03.warning(C000200j.A0E("Attempted overwrite of a registered key manager for key type ", A042));
                    throw C06910gm.A0w(String.format("typeUrl (%s) is already registered with %s, cannot be re-registered with %s", A042, cls2.getName(), cls.getName()));
                }
                if (!AnonymousClass000.A1V(A01.get(A042))) {
                    throw C06910gm.A0w(C000200j.A0E("New keys are already disallowed for key type ", A042));
                }
            }
            if (!concurrentMap.containsKey(A042)) {
                concurrentMap.put(A042, new C1FN(abstractC15821Ei));
                A05.put(A042, new Object() { // from class: X.1FO
                });
            }
            A01.put(A042, true);
        }
    }

    public static synchronized C1FN A00(String typeUrl) {
        C1FN c1fn;
        synchronized (C15781Ee.class) {
            ConcurrentMap concurrentMap = A00;
            if (!concurrentMap.containsKey(typeUrl)) {
                throw C06910gm.A0w(C000200j.A0E("No key manager found for key type ", typeUrl));
            }
            c1fn = (C1FN) concurrentMap.get(typeUrl);
        }
        return c1fn;
    }

    public static synchronized void A03(final InterfaceC15931Et wrapper) {
        synchronized (C15781Ee.class) {
            Class A3U = wrapper.A3U();
            ConcurrentMap concurrentMap = A02;
            if (concurrentMap.containsKey(A3U)) {
                InterfaceC15931Et interfaceC15931Et = (InterfaceC15931Et) concurrentMap.get(A3U);
                Class<?> cls = wrapper.getClass();
                Class<?> cls2 = interfaceC15931Et.getClass();
                if (!cls.equals(cls2)) {
                    A03.warning(C06910gm.A0j(A3U, "Attempted overwrite of a registered SetWrapper for type ", AnonymousClass000.A0e()));
                    throw C06910gm.A0w(String.format("SetWrapper for primitive (%s) is already registered to be %s, cannot be re-registered with %s", A3U.getName(), cls2.getName(), cls.getName()));
                }
            }
            concurrentMap.put(A3U, wrapper);
        }
    }

    public static Object A01(AbstractC15371Au typeUrl, Class serializedKey, String primitiveClass) {
        C15811Eh c15811Eh;
        C16251Gf c16251Gf;
        C16261Gg c16261Gg;
        AbstractC15371Au abstractC15371Au;
        int i;
        C1FN A002 = A00(primitiveClass);
        if (serializedKey == null) {
            AbstractC15821Ei abstractC15821Ei = A002.A00;
            c15811Eh = new C15811Eh(abstractC15821Ei, abstractC15821Ei.A01);
        } else {
            AbstractC15821Ei abstractC15821Ei2 = A002.A00;
            Map map = abstractC15821Ei2.A02;
            if (!map.keySet().contains(serializedKey)) {
                StringBuilder A0h = AnonymousClass000.A0h("Primitive type ");
                A0h.append(serializedKey.getName());
                A0h.append(" not supported by key manager of type ");
                A0h.append(abstractC15821Ei2.getClass());
                A0h.append(", supported primitives: ");
                Set<Class> keySet = map.keySet();
                StringBuilder A0e = AnonymousClass000.A0e();
                boolean z = true;
                for (Class cls : keySet) {
                    if (!z) {
                        A0e.append(", ");
                    }
                    A0e.append(cls.getCanonicalName());
                    z = false;
                }
                throw C06910gm.A0w(AnonymousClass000.A0P(A0e.toString(), A0h));
            }
            try {
                c15811Eh = new C15811Eh(abstractC15821Ei2, serializedKey);
            } catch (IllegalArgumentException e) {
                throw new GeneralSecurityException("Primitive type not supported", e);
            }
        }
        try {
            AbstractC15821Ei abstractC15821Ei3 = c15811Eh.A00;
            boolean z2 = abstractC15821Ei3 instanceof C16251Gf;
            C1E1 A042 = z2 ? C1E1.A04(typeUrl, C1HE.A00(), C16261Gg.DEFAULT_INSTANCE) : abstractC15821Ei3 instanceof C16361Gq ? C1E1.A04(typeUrl, C1HE.A00(), C16371Gr.DEFAULT_INSTANCE) : abstractC15821Ei3 instanceof C16161Ft ? C1E1.A04(typeUrl, C1HE.A00(), C16171Fu.DEFAULT_INSTANCE) : abstractC15821Ei3 instanceof C1GI ? C1E1.A04(typeUrl, C1HE.A00(), C1GJ.DEFAULT_INSTANCE) : abstractC15821Ei3 instanceof C1FZ ? C1E1.A04(typeUrl, C1HE.A00(), C15971Fa.DEFAULT_INSTANCE) : abstractC15821Ei3 instanceof C15981Fb ? C1E1.A04(typeUrl, C1HE.A00(), C15991Fc.DEFAULT_INSTANCE) : abstractC15821Ei3 instanceof C1GN ? C1E1.A04(typeUrl, C1HE.A00(), C1GO.DEFAULT_INSTANCE) : abstractC15821Ei3 instanceof C1GQ ? C1E1.A04(typeUrl, C1HE.A00(), C1GR.DEFAULT_INSTANCE) : abstractC15821Ei3 instanceof C16131Fq ? C1E1.A04(typeUrl, C1HE.A00(), C16141Fr.DEFAULT_INSTANCE) : abstractC15821Ei3 instanceof C16401Gu ? C1E1.A04(typeUrl, C1HE.A00(), C16391Gt.DEFAULT_INSTANCE) : abstractC15821Ei3 instanceof C16301Gk ? C1E1.A04(typeUrl, C1HE.A00(), C16311Gl.DEFAULT_INSTANCE) : C1E1.A04(typeUrl, C1HE.A00(), C16321Gm.DEFAULT_INSTANCE);
            Class cls2 = c15811Eh.A01;
            if (Void.class.equals(cls2)) {
                throw C06910gm.A0w("Cannot create a primitive for Void");
            }
            if (!z2) {
                if (abstractC15821Ei3 instanceof C16361Gq) {
                    C16371Gr c16371Gr = (C16371Gr) A042;
                    C16081Fl.A02(c16371Gr.version_);
                    if (c16371Gr.keyValue_.A03() != 32) {
                        throw C06910gm.A0w("AesCmacKey size wrong, must be 32 bytes");
                    }
                    C1Gx c1Gx = c16371Gr.params_;
                    if (c1Gx == null) {
                        c1Gx = C1Gx.DEFAULT_INSTANCE;
                    }
                    C16361Gq.A01(c1Gx);
                } else if (abstractC15821Ei3 instanceof C16161Ft) {
                    C16171Fu c16171Fu = (C16171Fu) A042;
                    C16081Fl.A02(c16171Fu.version_);
                    int A032 = c16171Fu.keyValue_.A03();
                    if (A032 != 64) {
                        throw new InvalidKeyException(C000200j.A07(A032, "invalid key size: ", ". Valid keys must have 64 bytes."));
                    }
                } else if (abstractC15821Ei3 instanceof C1GI) {
                    C1GJ c1gj = (C1GJ) A042;
                    C16081Fl.A02(c1gj.version_);
                    if (c1gj.keyValue_.A03() != 32) {
                        throw C06910gm.A0w("invalid XChaCha20Poly1305Key: incorrect key length");
                    }
                } else {
                    if (abstractC15821Ei3 instanceof C1FZ) {
                        i = ((C15971Fa) A042).version_;
                    } else if (abstractC15821Ei3 instanceof C15981Fb) {
                        i = ((C15991Fc) A042).version_;
                    } else if (abstractC15821Ei3 instanceof C1GN) {
                        C1GO c1go = (C1GO) A042;
                        C16081Fl.A02(c1go.version_);
                        if (c1go.keyValue_.A03() != 32) {
                            throw C06910gm.A0w("invalid ChaCha20Poly1305Key: incorrect key length");
                        }
                    } else {
                        if (abstractC15821Ei3 instanceof C1GQ) {
                            C1GR c1gr = (C1GR) A042;
                            C16081Fl.A02(c1gr.version_);
                            abstractC15371Au = c1gr.keyValue_;
                        } else if (abstractC15821Ei3 instanceof C16131Fq) {
                            C16141Fr c16141Fr = (C16141Fr) A042;
                            C16081Fl.A02(c16141Fr.version_);
                            abstractC15371Au = c16141Fr.keyValue_;
                        } else if (abstractC15821Ei3 instanceof C16401Gu) {
                            C16391Gt c16391Gt = (C16391Gt) A042;
                            C16081Fl.A02(c16391Gt.version_);
                            C16081Fl.A01(c16391Gt.keyValue_.A03());
                            C16421Gw c16421Gw = c16391Gt.params_;
                            if (c16421Gw == null) {
                                c16421Gw = C16421Gw.DEFAULT_INSTANCE;
                            }
                            int i2 = c16421Gw.ivSize_;
                            if (i2 != 12 && i2 != 16) {
                                throw C06910gm.A0w("invalid IV size; acceptable values have 12 or 16 bytes");
                            }
                        } else if (abstractC15821Ei3 instanceof C16301Gk) {
                            ((C16301Gk) abstractC15821Ei3).A05((C16311Gl) A042);
                        } else {
                            C16321Gm c16321Gm = (C16321Gm) A042;
                            C16081Fl.A02(c16321Gm.version_);
                            C16301Gk c16301Gk = new C16301Gk();
                            C16311Gl c16311Gl = c16321Gm.aesCtrKey_;
                            if (c16311Gl == null) {
                                c16311Gl = C16311Gl.DEFAULT_INSTANCE;
                            }
                            c16301Gk.A05(c16311Gl);
                            c16251Gf = new C16251Gf();
                            c16261Gg = c16321Gm.hmacKey_;
                            if (c16261Gg == null) {
                                c16261Gg = C16261Gg.DEFAULT_INSTANCE;
                            }
                        }
                        C16081Fl.A01(abstractC15371Au.A03());
                    }
                    C16081Fl.A02(i);
                }
                return abstractC15821Ei3.A03(A042, cls2);
            }
            c16251Gf = (C16251Gf) abstractC15821Ei3;
            c16261Gg = (C16261Gg) A042;
            c16251Gf.A05(c16261Gg);
            return abstractC15821Ei3.A03(A042, cls2);
        } catch (C1E0 e2) {
            throw new GeneralSecurityException(C000200j.A0E("Failures parsing proto of type ", c15811Eh.A00.A00.getName()), e2);
        }
    }
}
