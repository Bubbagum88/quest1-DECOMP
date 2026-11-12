package X;

/* renamed from: X.2V9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2V9 implements C2VQ {
    public C2VQ[] A00;

    @Override // X.C2VQ
    public final boolean AC2(Class<?> clazz) {
        for (C2VQ c2vq : this.A00) {
            if (c2vq.AC2(clazz)) {
                return true;
            }
        }
        return false;
    }

    @Override // X.C2VQ
    public final C2V6 ACk(Class clazz) {
        for (C2VQ c2vq : this.A00) {
            if (c2vq.AC2(clazz)) {
                return c2vq.ACk(clazz);
            }
        }
        throw new UnsupportedOperationException(AbstractC10410d4.A0G("No factory is available for message type: ", clazz.getName()));
    }
}
