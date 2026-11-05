package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0UJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UJ {
    public static final ThreadLocal<C0UJ> A01 = new ThreadLocal<C0UJ>() { // from class: X.0UI
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C0UJ initialValue() {
            return new C0UJ();
        }
    };
    public byte A00 = 0;
}
