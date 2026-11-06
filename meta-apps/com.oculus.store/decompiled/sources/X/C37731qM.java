package X;

import android.util.SparseArray;
import java.lang.ref.WeakReference;
import java.util.Map;
import java.util.Set;
import java.util.WeakHashMap;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.CopyOnWriteArraySet;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1qM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37731qM {
    public static final WeakHashMap<C1H7, C37731qM> A06 = new WeakHashMap<>();
    public final WeakReference<C1H7> A04;
    public final Set A03 = new CopyOnWriteArraySet();
    public final AtomicInteger A05 = new AtomicInteger(0);
    public final Set<Integer> A02 = new CopyOnWriteArraySet();
    public final Map A01 = new ConcurrentHashMap();
    public final SparseArray<Runnable> A00 = new SparseArray<>();

    public C37731qM(C1H7 c1h7) {
        this.A04 = new WeakReference<>(c1h7);
    }
}
