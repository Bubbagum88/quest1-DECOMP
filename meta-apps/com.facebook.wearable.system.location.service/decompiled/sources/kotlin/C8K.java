package kotlin;

import com.google.crypto.tink.shaded.protobuf.MessageInfo;

/* renamed from: X.8K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C8K {
    public static final Kj A01 = new Kj() { // from class: X.8M
        @Override // kotlin.Kj
        public final boolean A1K(Class<?> cls) {
            return false;
        }

        @Override // kotlin.Kj
        public final MessageInfo A1R(Class<?> cls) {
            throw new IllegalStateException("This should never be called.");
        }
    };
    public final Kj A00;

    public C8K() {
        Kj kj;
        C8Z c8z = new Kj() { // from class: X.8Z
            @Override // kotlin.Kj
            public final boolean A1K(Class<?> cls) {
                return C4E.class.isAssignableFrom(cls);
            }

            @Override // kotlin.Kj
            public final MessageInfo A1R(Class<?> cls) {
                if (!C4E.class.isAssignableFrom(cls)) {
                    throw AnonymousClass00.A04(AnonymousClass00.A08(cls.getName(), AnonymousClass00.A0B("Unsupported message type: ")));
                }
                try {
                    Class<? extends U> asSubclass = cls.asSubclass(C4E.class);
                    C4E<?, ?> c4e = C4E.defaultInstanceMap.get(asSubclass);
                    if (c4e == null) {
                        try {
                            Class.forName(asSubclass.getName(), true, asSubclass.getClassLoader());
                            c4e = C4E.defaultInstanceMap.get(asSubclass);
                            if (c4e == null) {
                                c4e = (C4E) ((C4E) JL.A03(asSubclass)).A0B(AnonymousClass02.A0G, (Object) null, (Object) null);
                                if (c4e == null) {
                                    throw new IllegalStateException();
                                }
                                C4E.A09(asSubclass, c4e);
                            }
                        } catch (ClassNotFoundException e) {
                            throw new IllegalStateException("Class initialization cannot fail.", e);
                        }
                    }
                    return (C8E) c4e.A0B(AnonymousClass02.A0B, (Object) null, (Object) null);
                } catch (Exception e2) {
                    throw new RuntimeException(AnonymousClass00.A08(cls.getName(), AnonymousClass00.A0B("Unable to get message info for ")), e2);
                }
            }
        };
        try {
            kj = (Kj) Class.forName("com.google.crypto.tink.shaded.protobuf.DescriptorMessageInfoFactory").getDeclaredMethod("getInstance", new Class[0]).invoke(null, new Object[0]);
        } catch (Exception unused) {
            kj = A01;
        }
        final Kj[] kjArr = {c8z, kj};
        this.A00 = new Kj(kjArr) { // from class: X.8L
            public Kj[] A00;

            @Override // kotlin.Kj
            public final boolean A1K(Class<?> cls) {
                for (Kj kj2 : this.A00) {
                    if (kj2.A1K(cls)) {
                        return true;
                    }
                }
                return false;
            }

            @Override // kotlin.Kj
            public final MessageInfo A1R(Class<?> cls) {
                for (Kj kj2 : this.A00) {
                    if (kj2.A1K(cls)) {
                        return kj2.A1R(cls);
                    }
                }
                throw new UnsupportedOperationException(AnonymousClass00.A08(cls.getName(), AnonymousClass00.A0B("No factory is available for message type: ")));
            }

            {
                this.A00 = kjArr;
            }
        };
    }
}
