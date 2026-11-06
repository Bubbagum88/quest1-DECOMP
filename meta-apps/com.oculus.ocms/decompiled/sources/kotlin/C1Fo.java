package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Fo, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Fo<T> implements InterfaceC03370bJ<T> {
    public final InterfaceC03370bJ<T> A00;

    @Nullable
    public volatile T A01 = null;

    @Override // kotlin.InterfaceC03370bJ
    public final T get() {
        if (this.A01 != null) {
            return this.A01;
        }
        synchronized (this) {
            if (this.A01 != null) {
                return this.A01;
            }
            this.A01 = this.A00.get();
            return this.A01;
        }
    }

    public C1Fo(InterfaceC03370bJ<T> interfaceC03370bJ) {
        this.A00 = interfaceC03370bJ;
    }
}
