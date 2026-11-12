package X;

import java.nio.charset.Charset;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

/* renamed from: X.2Us, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48642Us {
    public static final C48642Us A02 = new C48642Us();
    public final ConcurrentMap<Class<?>, InterfaceC48682Uw<?>> A00 = new ConcurrentHashMap();
    public final C2V7 A01 = new C2V7();

    public final <T> InterfaceC48682Uw<T> A00(Class<T> messageType) {
        C48892Vs c48892Vs;
        C2US c2us;
        C48672Uv<?, ?> c48672Uv;
        C14050jy c14050jy;
        final C48672Uv<?, ?> c48672Uv2;
        final C48902Vt<?> c48902Vt;
        Class<?> cls;
        Charset charset = AbstractC41661zF.A04;
        if (messageType == null) {
            throw new NullPointerException("messageType");
        }
        ConcurrentMap<Class<?>, InterfaceC48682Uw<?>> concurrentMap = this.A00;
        InterfaceC48682Uw<T> interfaceC48682UwA0A = (InterfaceC48682Uw) concurrentMap.get(messageType);
        if (interfaceC48682UwA0A == null) {
            C2V7 c2v7 = this.A01;
            C48672Uv<?, ?> c48672Uv3 = AbstractC48572Ul.A01;
            if (!AbstractC48602Uo.class.isAssignableFrom(messageType) && (cls = AbstractC48572Ul.A02) != null && !cls.isAssignableFrom(messageType)) {
                throw new IllegalArgumentException("Message classes must extend GeneratedMessage or GeneratedMessageLite");
            }
            C2VC c2vcACj = c2v7.A00.ACj(messageType);
            int i = c2vcACj.A00;
            int i2 = i & 2;
            boolean zIsAssignableFrom = AbstractC48602Uo.class.isAssignableFrom(messageType);
            if (i2 == 2) {
                if (zIsAssignableFrom) {
                    c48672Uv2 = AbstractC48572Ul.A01;
                    c48902Vt = C2VB.A01;
                } else {
                    c48672Uv2 = AbstractC48572Ul.A00;
                    c48902Vt = C2VB.A00;
                    if (c48902Vt == null) {
                        throw new IllegalStateException("Protobuf runtime is not correctly loaded.");
                    }
                }
                final InterfaceC41771zQ interfaceC41771zQ = c2vcACj.A01;
                interfaceC48682UwA0A = new InterfaceC48682Uw<T>(c48902Vt, interfaceC41771zQ, c48672Uv2) { // from class: X.2Up
                    public final C48902Vt<?> A00;
                    public final InterfaceC41771zQ A01;
                    public final C48672Uv<?, ?> A02;

                    /* JADX WARN: Incorrect types in method signature: (LX/2Uv<**>;LX/2Vt<*>;LX/1zQ;)V */
                    {
                        this.A02 = c48672Uv2;
                        this.A00 = c48902Vt;
                        this.A01 = interfaceC41771zQ;
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // X.InterfaceC48682Uw
                    public final boolean A4d(T t, T t2) {
                        return AnonymousClass002.A1M(((AbstractC48602Uo) t).unknownFields.equals(((AbstractC48602Uo) t2).unknownFields) ? 1 : 0);
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // X.InterfaceC48682Uw
                    public final int A9g(T message) {
                        C2UV c2uv = ((AbstractC48602Uo) message).unknownFields;
                        int iA02 = c2uv.A01;
                        if (iA02 == -1) {
                            iA02 = 0;
                            for (int i3 = 0; i3 < c2uv.A00; i3++) {
                                int i4 = c2uv.A03[i3] >>> 3;
                                AbstractC41601z9 abstractC41601z9 = (AbstractC41601z9) c2uv.A04[i3];
                                boolean z = C2UP.A05;
                                iA02 += (AnonymousClass002.A02(8) * 2) + AnonymousClass002.A02(16) + AnonymousClass002.A02(i4) + C2UP.A00(abstractC41601z9, 3);
                            }
                            c2uv.A01 = iA02;
                        }
                        return iA02;
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // X.InterfaceC48682Uw
                    public final int AAt(T message) {
                        return ((AbstractC48602Uo) message).unknownFields.hashCode();
                    }

                    @Override // X.InterfaceC48682Uw
                    public final boolean ABd(T message) {
                        throw AnonymousClass000.A0a("extensions");
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // X.InterfaceC48682Uw
                    public final void ACV(T message) {
                        C2UV c2uv = ((AbstractC48602Uo) message).unknownFields;
                        if (c2uv.A02) {
                            c2uv.A02 = false;
                        }
                        throw AnonymousClass000.A0a("extensions");
                    }

                    @Override // X.InterfaceC48682Uw
                    public final void ACg(T message, T other) {
                        AbstractC48572Ul.A08(message, other);
                    }

                    @Override // X.InterfaceC48682Uw
                    public final void ACh(C48592Un message, C2VI reader, Object extensionRegistry) {
                        AbstractC48602Uo abstractC48602Uo = (AbstractC48602Uo) extensionRegistry;
                        if (abstractC48602Uo.unknownFields == C2UV.A05) {
                            abstractC48602Uo.unknownFields = new C2UV();
                        }
                        throw AnonymousClass000.A0a("ensureExtensionsAreMutable");
                    }

                    /* JADX WARN: Incorrect types in method signature: (TT;[BIILX/2VL;)V */
                    @Override // X.InterfaceC48682Uw
                    public final void ACi(C2VL message, Object data, byte[] position, int limit, int registers) {
                        AbstractC48602Uo abstractC48602Uo = (AbstractC48602Uo) data;
                        if (abstractC48602Uo.unknownFields == C2UV.A05) {
                            abstractC48602Uo.unknownFields = new C2UV();
                        }
                        throw AnonymousClass000.A0a("ensureExtensionsAreMutable");
                    }

                    /* JADX WARN: Incorrect return type in method signature: ()TT; */
                    @Override // X.InterfaceC48682Uw
                    public final AbstractC48602Uo ACt() {
                        InterfaceC41771zQ interfaceC41771zQ2 = this.A01;
                        boolean z = interfaceC41771zQ2 instanceof AbstractC48602Uo;
                        AbstractC48602Uo abstractC48602Uo = (AbstractC48602Uo) interfaceC41771zQ2;
                        return z ? (AbstractC48602Uo) abstractC48602Uo.A0B(C1VU.A0N) : AbstractC48712Uz.A07(abstractC48602Uo).A02();
                    }

                    @Override // X.InterfaceC48682Uw
                    public final void AOZ(C2V4 message, Object writer) {
                        throw AnonymousClass000.A0a("extensions");
                    }
                };
            } else {
                if (zIsAssignableFrom) {
                    c48892Vs = C2VG.A01;
                    c2us = C2VK.A01;
                    c48672Uv = AbstractC48572Ul.A01;
                    c48902Vt = ((i & 1) != 0 ? C1VU.A00 : (i & 4) == 4 ? C1VU.A0C : C1VU.A01).intValue() != 1 ? C2VB.A01 : null;
                    c14050jy = C2VH.A01;
                } else {
                    c48892Vs = C2VG.A00;
                    c2us = C2VK.A00;
                    c48672Uv = AbstractC48572Ul.A00;
                    if (((i & 1) != 0 ? C1VU.A00 : (i & 4) == 4 ? C1VU.A0C : C1VU.A01).intValue() != 1 && (c48902Vt = C2VB.A00) == null) {
                        throw new IllegalStateException("Protobuf runtime is not correctly loaded.");
                    }
                    c14050jy = C2VH.A00;
                }
                interfaceC48682UwA0A = C48562Uk.A0A(c48902Vt, c2us, c14050jy, c48892Vs, c2vcACj, c48672Uv);
            }
            InterfaceC48682Uw<T> interfaceC48682Uw = (InterfaceC48682Uw) concurrentMap.putIfAbsent(messageType, interfaceC48682UwA0A);
            if (interfaceC48682Uw != null) {
                return interfaceC48682Uw;
            }
        }
        return interfaceC48682UwA0A;
    }
}
