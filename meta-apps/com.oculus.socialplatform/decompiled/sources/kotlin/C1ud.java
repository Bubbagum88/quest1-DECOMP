package kotlin;

/* renamed from: X.1ud, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ud extends C1uY {
    public static final long serialVersionUID = -7834910259750909424L;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0qE;)LX/1ud; */
    public static C1ud A01(C0qE c0qE, Class cls) {
        return new C1ud(c0qE, cls, null, null, false);
    }

    @Override // kotlin.C1uY, kotlin.C0qE
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[collection type; class ");
        AnonymousClass001.A1C(this._class, A0j);
        A0j.append(", contains ");
        A0j.append(this._elementType);
        return AnonymousClass001.A0Z("]", A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0qE;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public C1ud(C0qE c0qE, Class cls, Object obj, Object obj2, boolean z) {
        super(c0qE, cls, obj, obj2, z);
    }
}
