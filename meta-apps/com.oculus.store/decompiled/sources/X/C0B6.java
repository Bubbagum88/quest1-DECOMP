package X;

import android.net.Uri;
import android.util.LruCache;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Queue;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0B6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B6 {
    public final AtomicInteger A00;
    public final AtomicReference<LruCache<String, C0BV>> A01 = new AtomicReference<>(new LruCache(10));
    public final boolean A02;

    public C0B6(int i, boolean z) {
        this.A02 = z;
        this.A00 = new AtomicInteger(i * 6);
    }

    public final C0CI A00(Uri uri, String str) {
        C0CI c0ci;
        if (str == null || uri == null) {
            AbstractC03240Dw.A02("DashChunkMemoryCache", "Invalid input is given for getDashChunkData", AnonymousClass000.A1b());
        } else {
            Uri.Builder builderBuildUpon = uri.buildUpon();
            builderBuildUpon.clearQuery();
            Uri uriBuild = builderBuildUpon.build();
            AtomicReference<LruCache<String, C0BV>> atomicReference = this.A01;
            synchronized (atomicReference) {
                LruCache<String, C0BV> lruCache = atomicReference.get();
                if (lruCache == null) {
                    return null;
                }
                C0BV c0bv = lruCache.get(str);
                if (c0bv != null) {
                    C0BV c0bv2 = c0bv;
                    C12060fs.A0O(uriBuild);
                    synchronized (c0bv2) {
                        c0ci = c0bv2.A00.get(new C0C1(uriBuild));
                    }
                    if (c0ci != null) {
                        return c0ci;
                    }
                }
            }
        }
        return null;
    }

    public final void A01(Uri uri, Integer num, String str, byte[] bArr, int i) {
        boolean z;
        Queue<C0C1> queue;
        C0C1 c0c1Peek;
        Queue<C0C1> queue2;
        Object next;
        String strA0m;
        boolean z2;
        if (str == null || uri == null || bArr == null) {
            AbstractC03240Dw.A02("DashChunkMemoryCache", "Invalid input is given", new Object[0]);
            return;
        }
        Uri.Builder builderBuildUpon = uri.buildUpon();
        builderBuildUpon.clearQuery();
        Uri uriBuild = builderBuildUpon.build();
        AtomicReference<LruCache<String, C0BV>> atomicReference = this.A01;
        synchronized (atomicReference) {
            LruCache<String, C0BV> lruCache = atomicReference.get();
            if (lruCache != null) {
                C0BV c0bv = lruCache.get(str);
                if (c0bv == null) {
                    if (this.A02 && lruCache.size() >= lruCache.maxSize()) {
                        Map<String, C0BV> mapSnapshot = lruCache.snapshot();
                        Iterator itA10 = AnonymousClass002.A10(mapSnapshot);
                        do {
                            next = null;
                            if (!itA10.hasNext()) {
                                break;
                            }
                            next = itA10.next();
                            C0BV c0bv2 = (C0BV) ((Map.Entry) next).getValue();
                            synchronized (c0bv2) {
                                z2 = !c0bv2.A01.isEmpty();
                            }
                        } while (z2);
                        Map.Entry entry = (Map.Entry) next;
                        if ((entry != null && (strA0m = AnonymousClass001.A0m(entry)) != null) || (num == C1VU.A00 && (strA0m = (String) AbstractC11420ej.A06(mapSnapshot.keySet())) != null)) {
                            lruCache.remove(strA0m);
                        }
                    }
                    c0bv = new C0BV(this);
                    lruCache.put(str, c0bv);
                }
                C0BV c0bv3 = c0bv;
                synchronized (c0bv3) {
                    if (uriBuild == null) {
                        C18D.A00("DashChunkMemoryCache", String.format("Trying to store chunk blob with null uri", new Object[0]));
                    } else {
                        String path = uriBuild.getPath();
                        if (path == null) {
                            C18D.A00("DashChunkMemoryCache", String.format("Uri path is null", new Object[0]));
                        } else {
                            C0C1 c0c1 = null;
                            if (path.endsWith("init.m4a") || path.endsWith("init.m4v") || path.endsWith("init.m4t")) {
                                z = true;
                                queue = c0bv3.A03;
                            } else {
                                z = false;
                                queue = c0bv3.A02;
                            }
                            C0C1 c0c12 = new C0C1(uriBuild);
                            HashMap<C0C1, C0CI> map = c0bv3.A00;
                            C0CI c0ci = map.get(c0c12);
                            if (c0ci == null) {
                                byte[] bArrCopyOf = Arrays.copyOf(bArr, i);
                                C12060fs.A0L(bArrCopyOf);
                                C0B6 c0b6 = c0bv3.A04;
                                boolean z3 = c0b6.A02;
                                Integer num2 = z3 ? num : C1VU.A01;
                                C0CI c0ci2 = new C0CI(uriBuild, num2, num, bArrCopyOf);
                                queue.add(c0c12);
                                map.put(c0c12, c0ci2);
                                if (num2 == C1VU.A00) {
                                    c0bv3.A01.add(c0c12);
                                }
                                if (!z && queue.size() > c0b6.A00.get()) {
                                    if (z3 || !c0bv3.A01.isEmpty()) {
                                        Iterator<C0C1> it = queue.iterator();
                                        while (true) {
                                            if (!it.hasNext()) {
                                                break;
                                            }
                                            C0C1 next2 = it.next();
                                            if (!c0bv3.A01.contains(next2)) {
                                                c0c1 = next2;
                                                break;
                                            }
                                        }
                                        c0c1Peek = c0c1;
                                        if (c0c1Peek == null) {
                                            c0c1Peek = queue.peek();
                                        }
                                        queue.remove(c0c1Peek);
                                        map.remove(c0c1Peek);
                                        c0bv3.A01.remove(c0c1Peek);
                                    } else {
                                        c0c1Peek = queue.peek();
                                    }
                                    if (c0c1Peek != null) {
                                        queue.remove(c0c1Peek);
                                        map.remove(c0c1Peek);
                                        c0bv3.A01.remove(c0c1Peek);
                                    }
                                }
                            } else if (c0bv3.A04.A02) {
                                Integer num3 = c0ci.A00;
                                Integer num4 = C1VU.A00;
                                if (num3 == num4) {
                                    if (num == num4) {
                                        queue2 = c0bv3.A02;
                                        if (queue2.remove(c0c12)) {
                                            queue2.add(c0c12);
                                        }
                                    }
                                } else if (num != C1VU.A01) {
                                    byte[] bArrCopyOf2 = Arrays.copyOf(bArr, i);
                                    C12060fs.A0L(bArrCopyOf2);
                                    map.put(c0c12, new C0CI(uriBuild, num4, num4, bArrCopyOf2));
                                    c0bv3.A01.add(c0c12);
                                    queue2 = c0bv3.A02;
                                    if (queue2.remove(c0c12)) {
                                        queue2.add(c0c12);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    public final void A02(String str, Uri uri) {
        if (str != null) {
            Uri.Builder builderBuildUpon = uri.buildUpon();
            builderBuildUpon.clearQuery();
            Uri uriBuild = builderBuildUpon.build();
            AtomicReference<LruCache<String, C0BV>> atomicReference = this.A01;
            synchronized (atomicReference) {
                LruCache<String, C0BV> lruCache = atomicReference.get();
                if (lruCache == null) {
                    return;
                }
                C0BV c0bv = lruCache.get(str);
                if (c0bv != null) {
                    C12060fs.A0O(uriBuild);
                    synchronized (c0bv) {
                        C0C1 c0c1 = new C0C1(uriBuild);
                        if (c0bv.A04.A02 && c0bv.A01.contains(c0c1)) {
                            Queue<C0C1> queue = c0bv.A02;
                            if (queue.remove(c0c1)) {
                                queue.add(c0c1);
                            }
                        }
                    }
                }
            }
        }
    }
}
