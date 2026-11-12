package X;

/* renamed from: X.2V8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2V8 implements C2VR {
    public C2VR[] A00;

    @Override // X.C2VR
    public final boolean AC2(Class<?> clazz) {
        for (C2VR c2vr : this.A00) {
            if (c2vr.AC2(clazz)) {
                return true;
            }
        }
        return false;
    }

    @Override // X.C2VR
    public final C2VC ACj(Class clazz) {
        for (C2VR c2vr : this.A00) {
            if (c2vr.AC2(clazz)) {
                return c2vr.ACj(clazz);
            }
        }
        throw new UnsupportedOperationException(AbstractC10410d4.A0G("No factory is available for message type: ", clazz.getName()));
    }
}
