package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import java.util.Map;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2FY, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2FY<K, T extends Closeable> implements C1u8<T> {
    public final C1u8<T> A00;

    @GuardedBy("this")
    @VisibleForTesting
    public final Map<K, C2FY<K, T>.Multiplexer> A01 = AnonymousClass000.A0l();

    public C2FY(C1u8 c1u8) {
        this.A00 = c1u8;
    }
}
