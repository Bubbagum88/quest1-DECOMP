package X;

import android.view.View;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.fabric.events.EventEmitterWrapper;
import com.facebook.react.fabric.mounting.mountitems.MountItem;
import com.facebook.react.uimanager.RootViewManager;
import com.facebook.react.uimanager.ViewManager;
import com.facebook.systrace.Systrace;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.21K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21K {
    public C21Z<Object> A00;
    public InterfaceC427423f A01;
    public C425022d A02;
    public C1H9 A03;
    public ViewManager<View, ?> A04;
    public final int A05;
    public final C423621n<C423121i> A06;
    public final C21Z<Map<String, Object>> A07;
    public final ComponentCallbacks2C15310mQ A08;
    public final Queue<MountItem> A09;
    public final Set<Integer> A0A;
    public final Set<Integer> A0B;
    public final Set<Integer> A0C;
    public final ReentrantReadWriteLock A0D;
    public volatile boolean A0E;
    public volatile boolean A0F;

    public C21K(InterfaceC427423f interfaceC427423f, C425022d c425022d, RootViewManager rootViewManager, C1H9 c1h9, ComponentCallbacks2C15310mQ componentCallbacks2C15310mQ, int i) {
        this.A05 = i;
        this.A03 = c1h9;
        C423621n<C423121i> c423621n = new C423621n<>();
        C439828t c439828t = C2AQ.A01;
        C423621n.A02(c423621n, 6);
        this.A06 = c423621n;
        this.A0D = new ReentrantReadWriteLock();
        this.A09 = new ArrayDeque();
        this.A02 = c425022d;
        this.A08 = componentCallbacks2C15310mQ;
        this.A04 = rootViewManager;
        this.A01 = interfaceC427423f;
        this.A0A = new HashSet();
        this.A0C = new HashSet();
        this.A0B = new HashSet();
        this.A07 = new C21Z<>(10);
    }

    public static final C423121i A00(C21K c21k, int i) {
        ReentrantReadWriteLock.ReadLock lock = c21k.A0D.readLock();
        lock.lock();
        try {
            return c21k.A06.A03(i);
        } finally {
            lock.unlock();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A01(ReadableMap readableMap, EventEmitterWrapper eventEmitterWrapper, C21K c21k, C22P c22p, String str, int i, boolean z) {
        int readHoldCount;
        Systrace.A02(8192L, AbstractC10410d4.A0O("SurfaceMountingManager::createViewUnsafe(", str, ")"));
        try {
            C11750fI c11750fI = new C11750fI(readableMap);
            C423121i c423121i = new C423121i(null, null, i, false);
            c423121i.A01 = c11750fI;
            c423121i.A02 = c22p;
            c423121i.A06 = eventEmitterWrapper;
            ReentrantReadWriteLock reentrantReadWriteLock = c21k.A0D;
            ReentrantReadWriteLock.ReadLock lock = reentrantReadWriteLock.readLock();
            int i2 = 0;
            if (reentrantReadWriteLock.getWriteHoldCount() == 0) {
                readHoldCount = reentrantReadWriteLock.getReadHoldCount();
                for (int i3 = 0; i3 < readHoldCount; i3++) {
                    lock.unlock();
                }
            } else {
                readHoldCount = 0;
            }
            ReentrantReadWriteLock.WriteLock writeLock = reentrantReadWriteLock.writeLock();
            writeLock.lock();
            try {
                C423621n<C423121i> c423621n = c21k.A06;
                int iA05 = c423621n.A05(i);
                if (iA05 < 0) {
                    iA05 ^= -1;
                }
                c423621n.A02[iA05] = i;
                c423621n.A04[iA05] = c423121i;
                while (i2 < readHoldCount) {
                    lock.lock();
                    i2++;
                }
                writeLock.unlock();
                if (z) {
                    ViewManager viewManagerA00 = c21k.A08.A00(str);
                    C1H9 c1h9 = c21k.A03;
                    if (c1h9 == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    C425022d c425022d = c21k.A02;
                    View viewA0N = viewManagerA00.A0N(c11750fI, c22p, c1h9, i);
                    if (viewA0N instanceof InterfaceC425722m) {
                        ((InterfaceC425722m) viewA0N).setOnInterceptTouchEventListener(c425022d);
                    }
                    c423121i.A00 = viewA0N;
                    c423121i.A03 = viewManagerA00;
                }
            } catch (Throwable th) {
                while (i2 < readHoldCount) {
                    lock.lock();
                    i2++;
                }
                writeLock.unlock();
            }
        } finally {
            Systrace.A01(8192L);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:45:0x0100  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A02(com.facebook.react.bridge.ReadableMap r8, X.C21K r9, int r10, boolean r11) {
        /*
            Method dump skipped, instructions count: 287
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C21K.A02(com.facebook.react.bridge.ReadableMap, X.21K, int, boolean):void");
    }

    public static final void A03(C423121i c423121i) {
        C22P c22p = c423121i.A02;
        if (c22p != null) {
            c22p.destroyState();
        }
        c423121i.A02 = null;
        EventEmitterWrapper eventEmitterWrapper = c423121i.A06;
        if (eventEmitterWrapper != null) {
            eventEmitterWrapper.destroy();
        }
        c423121i.A06 = null;
        ViewManager<View, ?> viewManager = c423121i.A03;
        if (c423121i.A05 || viewManager == null) {
            return;
        }
        View view = c423121i.A00;
        if (view == null) {
            throw new IllegalStateException("Required value was null.");
        }
        viewManager.A0V(view);
    }

    public final View A04(int i) {
        View view;
        C423121i c423121iA00 = A00(this, i);
        if (c423121iA00 != null && (view = c423121iA00.A00) != null) {
            return view;
        }
        int i2 = this.A05;
        boolean z = this.A0F;
        boolean z2 = this.A0E;
        StringBuilder sb = new StringBuilder("Unable to find view for tag ");
        sb.append(i);
        sb.append(". Surface ");
        sb.append(i2);
        sb.append(" stopped: ");
        sb.append(z);
        sb.append(", rootViewAttached: ");
        sb.append(z2);
        throw new C25531Jt(sb.toString());
    }

    /* JADX WARN: Code restructure failed: missing block: B:40:0x00fb, code lost:
    
        if (((r16 & ((r16 ^ (-1)) << 6)) & (-9187201950435737472L)) != 0) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0104, code lost:
    
        if (r11 < 0) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0106, code lost:
    
        r6.A01--;
        r9 = r11 >> 3;
        r5 = (r11 & 7) << 3;
        r2 = (r10[r9] & ((255 << r5) ^ (-1))) | (254 << r5);
        r10[r9] = r2;
        r10[(((r11 - 7) & r4) + (r4 & 7)) >> 3] = r2;
        r6.A04[r11] = null;
     */
    /* JADX WARN: Finally extract failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(int r24) {
        /*
            Method dump skipped, instructions count: 330
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C21K.A05(int):void");
    }

    public final void A06(int i, ReadableMap readableMap) {
        ReadableArray array;
        if (C1FG.A00.overrideBySynchronousMountPropsAtMountingAndroid()) {
            LinkedHashMap linkedHashMap = new LinkedHashMap();
            if (readableMap.hasKey("transform") && readableMap.getType("transform") == ReadableType.Array && (array = readableMap.getArray("transform")) != null) {
                ArrayList arrayList = new ArrayList(array.size());
                int size = array.size();
                for (int i2 = 0; i2 < size; i2++) {
                    ReadableMap map = array.getMap(i2);
                    if (map != null) {
                        arrayList.add(map.toHashMap());
                    }
                }
                linkedHashMap.put("transform", arrayList);
            }
            if (readableMap.hasKey("opacity") && readableMap.getType("opacity") == ReadableType.Number) {
                linkedHashMap.put("opacity", Double.valueOf(readableMap.getDouble("opacity")));
            }
            C21Z<Map<String, Object>> c21z = this.A07;
            Map<String, Object> linkedHashMap2 = (Map) AnonymousClass220.A00(c21z, i);
            if (linkedHashMap2 == null) {
                linkedHashMap2 = new LinkedHashMap<>();
            }
            if (readableMap.hasKey("transform") && readableMap.getType("transform") == ReadableType.Null) {
                linkedHashMap2.remove("transform");
            }
            if (readableMap.hasKey("opacity") && readableMap.getType("opacity") == ReadableType.Null) {
                linkedHashMap2.remove("opacity");
            }
            linkedHashMap2.putAll(linkedHashMap);
            if (!linkedHashMap2.isEmpty()) {
                c21z.A02(i, linkedHashMap2);
                return;
            }
            int iA00 = C1JN.A00(c21z.A02, c21z.A00, i);
            if (iA00 >= 0) {
                Object[] objArr = c21z.A03;
                Object obj = objArr[iA00];
                Object obj2 = AnonymousClass220.A00;
                if (obj != obj2) {
                    objArr[iA00] = obj2;
                    c21z.A01 = true;
                }
            }
        }
    }

    /* JADX WARN: Finally extract failed */
    public final void A07(View view, C1H9 c1h9) {
        int readHoldCount;
        this.A03 = c1h9;
        if (this.A0F) {
            ReactSoftExceptionLogger.A00("SurfaceMountingManager", new IllegalStateException("Trying to attach root view to a stopped surface"));
            return;
        }
        ReentrantReadWriteLock reentrantReadWriteLock = this.A0D;
        ReentrantReadWriteLock.ReadLock lock = reentrantReadWriteLock.readLock();
        int i = 0;
        if (reentrantReadWriteLock.getWriteHoldCount() == 0) {
            readHoldCount = reentrantReadWriteLock.getReadHoldCount();
            for (int i2 = 0; i2 < readHoldCount; i2++) {
                lock.unlock();
            }
        } else {
            readHoldCount = 0;
        }
        ReentrantReadWriteLock.WriteLock writeLock = reentrantReadWriteLock.writeLock();
        writeLock.lock();
        try {
            C423621n<C423121i> c423621n = this.A06;
            int i3 = this.A05;
            C423121i c423121i = new C423121i(view, this.A04, i3, true);
            int iA05 = c423621n.A05(i3);
            if (iA05 < 0) {
                iA05 ^= -1;
            }
            c423621n.A02[iA05] = i3;
            c423621n.A04[iA05] = c423121i;
            while (i < readHoldCount) {
                lock.lock();
                i++;
            }
            writeLock.unlock();
            C1H9 c1h92 = this.A03;
            if (c1h92 == null) {
                throw new IllegalStateException("Required value was null.");
            }
            C21N c21n = new C21N(view, this, c1h92);
            if (AnonymousClass075.A01()) {
                c21n.run();
            } else {
                AnonymousClass075.A00(c21n);
            }
        } catch (Throwable th) {
            while (i < readHoldCount) {
                lock.lock();
                i++;
            }
            writeLock.unlock();
            throw th;
        }
    }

    public final boolean A08(int i) {
        C21Z<Object> c21z = this.A00;
        if (c21z != null) {
            if (c21z.A01) {
                AnonymousClass220.A01(c21z);
            }
            if (C1JN.A00(c21z.A02, c21z.A00, i) >= 0) {
                return true;
            }
        }
        ReentrantReadWriteLock.ReadLock lock = this.A0D.readLock();
        lock.lock();
        try {
            return this.A06.A04(i);
        } finally {
            lock.unlock();
        }
    }
}
