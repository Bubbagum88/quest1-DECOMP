package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.ServiceLoader;
import kotlinx.coroutines.CoroutineExceptionHandler;

/* renamed from: X.0gk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12370gk {
    public static final Collection<CoroutineExceptionHandler> A00;

    static {
        Iterator it = ServiceLoader.load(CoroutineExceptionHandler.class, CoroutineExceptionHandler.class.getClassLoader()).iterator();
        C12060fs.A0P(it, 0);
        A00 = AbstractC05260Ma.A00(new C12100fy(new C30541dQ(it, 2)));
    }
}
