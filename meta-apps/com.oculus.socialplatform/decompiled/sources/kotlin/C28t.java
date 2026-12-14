package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.28t, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C28t<T> implements C28d<T> {

    @Nullable
    public final T A00;

    public static Object A00(Object obj) {
        return ((C28t) ((C28d) obj)).A00;
    }

    @Override // kotlin.C28d
    @Nullable
    public final T A4D() {
        return this.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C28t(Object obj) {
        this.A00 = obj;
    }
}
