package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.24r, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24r {
    public static final ThreadLocal<C24r> A01 = new ThreadLocal<C24r>() { // from class: X.24s
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C24r initialValue() {
            return new C24r();
        }
    };
    public byte A00 = 0;
}
