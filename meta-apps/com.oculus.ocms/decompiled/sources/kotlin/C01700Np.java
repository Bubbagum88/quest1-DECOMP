package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Np, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01700Np {
    public static final ThreadLocal<C01700Np> A01 = new ThreadLocal<C01700Np>() { // from class: X.0No
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C01700Np initialValue() {
            return new C01700Np();
        }
    };
    public byte A00 = 0;
}
