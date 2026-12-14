package X;

import android.os.Handler;
import android.util.SparseArray;
import java.lang.ref.WeakReference;
import java.util.Map;
import java.util.Set;
import java.util.WeakHashMap;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.CopyOnWriteArraySet;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0gb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06900gb {
    public static final WeakHashMap A07 = new WeakHashMap();
    public final WeakReference A02;
    public final Set A05 = new CopyOnWriteArraySet();
    public final AtomicInteger A06 = new AtomicInteger(0);
    public final Handler A00 = new Handler();
    public final Set A04 = new CopyOnWriteArraySet();
    public final Map A03 = new ConcurrentHashMap();
    public final SparseArray A01 = new SparseArray();

    public static C06900gb A00(C06650ft c06650ft) {
        WeakHashMap weakHashMap = A07;
        C06900gb c06900gb = (C06900gb) weakHashMap.get(c06650ft);
        if (c06900gb != null) {
            return c06900gb;
        }
        C06900gb c06900gb2 = new C06900gb(c06650ft);
        weakHashMap.put(c06650ft, c06900gb2);
        return c06900gb2;
    }

    public C06900gb(C06650ft c06650ft) {
        this.A02 = new WeakReference(c06650ft);
    }
}
