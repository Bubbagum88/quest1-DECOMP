package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.03k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C003403k<V> extends C06z<V> {
    public static final C003403k<Object> A01 = new C003403k<>(null);

    @NullableDecl
    public final V A00;

    public C003403k(@NullableDecl V v) {
        this.A00 = v;
    }

    @Override // kotlin.C06z, java.util.concurrent.Future
    public final V get() {
        return this.A00;
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(super.toString());
        sbA0U.append("[status=SUCCESS, result=[");
        sbA0U.append(this.A00);
        return AnonymousClass000.A0Q("]]", sbA0U);
    }
}
