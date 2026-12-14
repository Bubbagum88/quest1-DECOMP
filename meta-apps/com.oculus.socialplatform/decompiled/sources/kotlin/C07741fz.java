package kotlin;

import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.util.FinalProvider;
import com.facebook.msys.util.Provider;
import javax.annotation.Nullable;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1fz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07741fz<T> extends FinalProvider<T> implements Provider {
    public boolean A00;

    @Nullable
    public T A01;

    @Nullable
    public final T A02;

    @Override // com.facebook.msys.util.Provider
    @Nullable
    public final synchronized T get() {
        if (!this.A00) {
            this.A01 = this.A02;
            this.A00 = true;
        }
        return this.A01;
    }

    public C07741fz(@Nullable T t) {
        this.A02 = t;
    }

    public C07741fz() {
    }
}
