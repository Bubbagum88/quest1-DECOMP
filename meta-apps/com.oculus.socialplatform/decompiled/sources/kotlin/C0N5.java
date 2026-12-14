package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import java.security.MessageDigest;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.0N5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0N5<T> implements C0uY<T> {
    public final Collection<? extends C0uY<T>> A00;

    @Override // kotlin.C0uY
    @NonNull
    public final C0JH<T> A9a(@NonNull Context context, @NonNull C0JH<T> c0jh, int i, int i2) {
        Iterator<? extends C0uY<T>> it = this.A00.iterator();
        C0JH<T> c0jh2 = c0jh;
        while (it.hasNext()) {
            C0JH<T> A9a = it.next().A9a(context, c0jh2, i, i2);
            if (c0jh2 != null && !c0jh2.equals(c0jh) && !c0jh2.equals(A9a)) {
                c0jh2.A7j();
            }
            c0jh2 = A9a;
        }
        return c0jh2;
    }

    @Override // kotlin.C0IV
    public final void A9m(@NonNull MessageDigest messageDigest) {
        Iterator<? extends C0uY<T>> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().A9m(messageDigest);
        }
    }

    @Override // kotlin.C0IV
    public final boolean equals(Object obj) {
        if (obj instanceof C0N5) {
            return this.A00.equals(((C0N5) obj).A00);
        }
        return false;
    }

    @Override // kotlin.C0IV
    public final int hashCode() {
        return this.A00.hashCode();
    }

    @SafeVarargs
    public C0N5(@NonNull C0uY<T>... c0uYArr) {
        if (c0uYArr.length == 0) {
            throw AnonymousClass001.A0M("MultiTransformation must contain at least one Transformation");
        }
        this.A00 = Arrays.asList(c0uYArr);
    }

    public C0N5(@NonNull Collection<? extends C0uY<T>> collection) {
        if (!collection.isEmpty()) {
            this.A00 = collection;
            return;
        }
        throw AnonymousClass001.A0M("MultiTransformation must contain at least one Transformation");
    }
}
