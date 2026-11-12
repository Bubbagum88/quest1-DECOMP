package X;

import java.util.Map;

/* renamed from: X.2Uy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48702Uy implements C2VQ {
    public static final C48702Uy A00 = new C48702Uy();

    @Override // X.C2VQ
    public final boolean AC2(Class<?> messageType) {
        return AbstractC48622Uq.class.isAssignableFrom(messageType);
    }

    @Override // X.C2VQ
    public final C2V6 ACk(Class messageType) throws ClassNotFoundException {
        if (!AbstractC48622Uq.class.isAssignableFrom(messageType)) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G("Unsupported message type: ", messageType.getName()));
        }
        try {
            Class clsAsSubclass = messageType.asSubclass(AbstractC48622Uq.class);
            Map<Object, AbstractC48622Uq<?, ?>> map = AbstractC48622Uq.A02;
            AbstractC48622Uq<?, ?> abstractC48622Uq = map.get(clsAsSubclass);
            if (abstractC48622Uq == null) {
                try {
                    Class.forName(clsAsSubclass.getName(), true, clsAsSubclass.getClassLoader());
                    abstractC48622Uq = map.get(clsAsSubclass);
                    if (abstractC48622Uq == null) {
                        abstractC48622Uq = (AbstractC48622Uq) ((AbstractC48622Uq) C2UZ.A01(clsAsSubclass)).A03(C1VU.A0X);
                        if (abstractC48622Uq == null) {
                            throw new IllegalStateException();
                        }
                        map.put(clsAsSubclass, abstractC48622Uq);
                    }
                } catch (ClassNotFoundException e) {
                    throw new IllegalStateException("Class initialization cannot fail.", e);
                }
            }
            return (C2V6) abstractC48622Uq.A03(C1VU.A0C);
        } catch (Exception e2) {
            throw new RuntimeException(AbstractC10410d4.A0G("Unable to get message info for ", messageType.getName()), e2);
        }
    }
}
