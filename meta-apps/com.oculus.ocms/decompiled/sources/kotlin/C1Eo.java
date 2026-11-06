package kotlin;

import com.facebook.infer.annotation.Nullsafe;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.graphql.query.interfaces.IGraphQLRequest<T>, com.facebook.graphql.query.interfaces.IMutationRequest<T>] */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Eo, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Eo<T> {
    public boolean A00 = false;
    public final C1EZ A01;
    public final Class<T> A02;
    public final String A03;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/1EZ;Ljava/lang/Class<TT;>;)V */
    public C1Eo(C1EZ c1ez, Class cls, String str) {
        this.A03 = str;
        this.A01 = c1ez;
        this.A02 = cls;
    }
}
