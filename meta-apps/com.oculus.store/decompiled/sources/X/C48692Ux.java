package X;

/* renamed from: X.2Ux, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48692Ux implements C2VR {
    public static final C48692Ux A00 = new C48692Ux();

    @Override // X.C2VR
    public final boolean AC2(Class<?> messageType) {
        return AbstractC48602Uo.class.isAssignableFrom(messageType);
    }

    @Override // X.C2VR
    public final C2VC ACj(Class messageType) throws ClassNotFoundException {
        if (!AbstractC48602Uo.class.isAssignableFrom(messageType)) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G("Unsupported message type: ", messageType.getName()));
        }
        try {
            Class<?> clsAsSubclass = messageType.asSubclass(AbstractC48602Uo.class);
            AbstractC48602Uo<?, ?> abstractC48602Uo = AbstractC48602Uo.defaultInstanceMap.get(clsAsSubclass);
            if (abstractC48602Uo == null) {
                try {
                    Class.forName(clsAsSubclass.getName(), true, clsAsSubclass.getClassLoader());
                    abstractC48602Uo = AbstractC48602Uo.defaultInstanceMap.get(clsAsSubclass);
                    if (abstractC48602Uo == null) {
                        abstractC48602Uo = (AbstractC48602Uo) ((AbstractC48602Uo) C48462Ua.A01(clsAsSubclass)).A0B(C1VU.A0X);
                        if (abstractC48602Uo == null) {
                            throw new IllegalStateException();
                        }
                        AbstractC48602Uo.defaultInstanceMap.put(clsAsSubclass, abstractC48602Uo);
                    }
                } catch (ClassNotFoundException e) {
                    throw new IllegalStateException("Class initialization cannot fail.", e);
                }
            }
            return (C2VC) abstractC48602Uo.A0B(C1VU.A0C);
        } catch (Exception e2) {
            throw new RuntimeException(AbstractC10410d4.A0G("Unable to get message info for ", messageType.getName()), e2);
        }
    }
}
