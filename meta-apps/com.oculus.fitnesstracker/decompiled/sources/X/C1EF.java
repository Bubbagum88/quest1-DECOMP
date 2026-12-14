package X;

/* renamed from: X.1EF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EF {
    public static final C1EQ A01 = new C1EQ() { // from class: X.1EO
        @Override // X.C1EQ
        public final boolean A4n(Class cls) {
            return false;
        }

        @Override // X.C1EQ
        public final C1EK A51(Class cls) {
            throw AnonymousClass000.A0G("This should never be called.");
        }
    };
    public final C1EQ A00;

    public C1EF() {
        C1EQ c1eq;
        C1Ak c1Ak = new C1EQ() { // from class: X.1Ak
            @Override // X.C1EQ
            public final boolean A4n(Class cls) {
                return C1E1.class.isAssignableFrom(cls);
            }

            @Override // X.C1EQ
            public final C1EK A51(Class cls) {
                if (!C1E1.class.isAssignableFrom(cls)) {
                    throw AnonymousClass000.A0E(C000200j.A0E("Unsupported message type: ", cls.getName()));
                }
                try {
                    Class asSubclass = cls.asSubclass(C1E1.class);
                    C1E1 c1e1 = (C1E1) C1E1.defaultInstanceMap.get(asSubclass);
                    if (c1e1 == null) {
                        try {
                            Class.forName(asSubclass.getName(), true, asSubclass.getClassLoader());
                            c1e1 = (C1E1) C1E1.defaultInstanceMap.get(asSubclass);
                            if (c1e1 == null) {
                                c1e1 = (C1E1) ((C1E1) C15581Bw.A03(asSubclass)).A0D(AnonymousClass003.A0O);
                                if (c1e1 == null) {
                                    throw new IllegalStateException();
                                }
                                C1E1.A0A(asSubclass, c1e1);
                            }
                        } catch (ClassNotFoundException e) {
                            throw new IllegalStateException("Class initialization cannot fail.", e);
                        }
                    }
                    return (C1EK) c1e1.A0D(AnonymousClass003.A0C);
                } catch (Exception e2) {
                    throw AnonymousClass001.A0J(C000200j.A0E("Unable to get message info for ", cls.getName()), e2);
                }
            }
        };
        try {
            c1eq = (C1EQ) Class.forName("com.google.crypto.tink.shaded.protobuf.DescriptorMessageInfoFactory").getDeclaredMethod("getInstance", new Class[0]).invoke(null, new Object[0]);
        } catch (Exception unused) {
            c1eq = A01;
        }
        final C1EQ[] c1eqArr = {c1Ak, c1eq};
        this.A00 = new C1EQ(c1eqArr) { // from class: X.1EG
            public C1EQ[] A00;

            @Override // X.C1EQ
            public final boolean A4n(Class cls) {
                for (C1EQ c1eq2 : this.A00) {
                    if (c1eq2.A4n(cls)) {
                        return true;
                    }
                }
                return false;
            }

            @Override // X.C1EQ
            public final C1EK A51(Class cls) {
                for (C1EQ c1eq2 : this.A00) {
                    if (c1eq2.A4n(cls)) {
                        return c1eq2.A51(cls);
                    }
                }
                throw new UnsupportedOperationException(C000200j.A0E("No factory is available for message type: ", cls.getName()));
            }

            {
                this.A00 = c1eqArr;
            }
        };
    }
}
