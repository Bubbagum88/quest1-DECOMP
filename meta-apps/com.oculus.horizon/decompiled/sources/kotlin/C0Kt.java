package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Kt, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Kt<T> {

    @GuardedBy("this")
    public final HashMap<T, C0Kt<T>.BatchLock> A00 = AnonymousClass000.A0l();

    /* JADX WARN: Incorrect inner types in method signature: (TT;)LX/0Kt<TT;>.BatchLock; */
    public abstract C0Ks A00(Object obj);
}
