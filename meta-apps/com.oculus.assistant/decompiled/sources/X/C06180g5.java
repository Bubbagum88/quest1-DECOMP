package X;

/* renamed from: X.0g5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06180g5 {
    public static final Object A00(Object obj, C08Z c08z, C06520gm c06520gm) {
        Object A0V;
        Object A0C;
        try {
            C02670Qn.A00(c08z, 2);
            A0V = c08z.invoke(obj, c06520gm);
        } catch (Throwable th) {
            A0V = C0SA.A0V(th);
        }
        C0JW c0jw = C0JW.COROUTINE_SUSPENDED;
        if (A0V == c0jw || (A0C = c06520gm.A0C(A0V)) == C07440kA.A04) {
            return c0jw;
        }
        if (A0C instanceof C0k7) {
            throw ((C0k7) A0C).A00;
        }
        return C07440kA.A00(A0C);
    }
}
