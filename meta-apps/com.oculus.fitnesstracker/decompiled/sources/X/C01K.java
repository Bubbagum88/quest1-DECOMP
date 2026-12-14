package X;

/* renamed from: X.01K, reason: invalid class name */
/* loaded from: classes.dex */
public enum C01K {
    CREATE,
    UPDATE,
    DELETE;

    public static String toString(C01K c01k) {
        switch (c01k) {
            case CREATE:
                return "create";
            case UPDATE:
                return "update";
            case DELETE:
                return "delete";
            default:
                throw AnonymousClass000.A0E(AnonymousClass000.A0O("Unsupported LayoutAnimationType: ", c01k));
        }
    }
}
