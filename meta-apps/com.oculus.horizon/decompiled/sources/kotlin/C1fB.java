package kotlin;

/* renamed from: X.1fB, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1fB {
    GET,
    PUT,
    POST,
    DELETE,
    HEAD,
    OPTIONS,
    TRACE,
    CONNECT,
    PATCH,
    PROPFIND,
    PROPPATCH,
    MKCOL,
    MOVE,
    COPY,
    LOCK,
    UNLOCK;

    public static C1fB lookup(String str) {
        C1fB c1fBValueOf = null;
        if (str == null) {
            return null;
        }
        try {
            c1fBValueOf = valueOf(str);
            return c1fBValueOf;
        } catch (IllegalArgumentException unused) {
            return c1fBValueOf;
        }
    }
}
