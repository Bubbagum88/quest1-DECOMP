package X;

/* renamed from: X.1Eh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15811Eh {
    public final AbstractC15821Ei A00;
    public final Class A01;

    public C15811Eh(AbstractC15821Ei keyTypeManager, Class primitiveClass) {
        if (!keyTypeManager.A02.keySet().contains(primitiveClass) && !Void.class.equals(primitiveClass)) {
            throw AnonymousClass000.A0E(String.format("Given internalKeyMananger %s does not support primitive class %s", keyTypeManager.toString(), primitiveClass.getName()));
        }
        this.A00 = keyTypeManager;
        this.A01 = primitiveClass;
    }
}
