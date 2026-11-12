package X;

import android.graphics.Bitmap;
import android.os.SharedMemory;
import android.system.ErrnoException;
import android.util.SparseArray;
import android.util.SparseIntArray;
import com.facebook.imagepipeline.memory.BufferMemoryChunkPool;
import java.util.ArrayList;
import java.util.Collections;
import java.util.IdentityHashMap;
import java.util.Queue;
import java.util.Set;

/* renamed from: X.1uT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC39881uT<V> implements InterfaceC39681u7<V> {
    public final SparseArray<C39931uY<V>> A00;
    public final InterfaceC40001uf A01;
    public final C39971uc A02;
    public final C39971uc A03;
    public final C44862Cf A04;
    public final Set<V> A05;
    public final C2SY A06;
    public final String A07;

    public AbstractC39881uT(InterfaceC40001uf interfaceC40001uf, C44862Cf c44862Cf, C2SY c2sy) {
        C12060fs.A0P(interfaceC40001uf, 0);
        C12060fs.A0P(c44862Cf, 1);
        C12060fs.A0P(c2sy, 2);
        this.A07 = getClass().getSimpleName();
        this.A01 = interfaceC40001uf;
        this.A04 = c44862Cf;
        this.A00 = new SparseArray<>();
        this.A06 = c2sy;
        A00(new SparseIntArray(0));
        Set<V> setNewSetFromMap = Collections.newSetFromMap(new IdentityHashMap());
        C12060fs.A0L(setNewSetFromMap);
        this.A05 = setNewSetFromMap;
        this.A02 = new C39971uc();
        this.A03 = new C39971uc();
    }

    private final synchronized void A00(SparseIntArray sparseIntArray) {
        SparseArray<C39931uY<V>> sparseArray = this.A00;
        sparseArray.clear();
        SparseIntArray sparseIntArray2 = this.A04.A01;
        int size = sparseIntArray2.size();
        for (int i = 0; i < size; i++) {
            int iKeyAt = sparseIntArray2.keyAt(i);
            sparseArray.put(iKeyAt, new C39931uY<>(iKeyAt, sparseIntArray2.valueAt(i), sparseIntArray.get(iKeyAt, 0)));
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final void A05(V v) {
        if (this instanceof AbstractC39911uW) {
            InterfaceC39951ua interfaceC39951ua = (InterfaceC39951ua) v;
            interfaceC39951ua.getClass();
            interfaceC39951ua.close();
        } else {
            if (this instanceof C39921uX) {
                return;
            }
            Bitmap bitmap = (Bitmap) v;
            C12060fs.A0P(bitmap, 0);
            bitmap.recycle();
        }
    }

    public abstract int A01(int i);

    /* JADX WARN: Multi-variable type inference failed */
    public int A02(V v) {
        Bitmap bitmap = (Bitmap) v;
        C12060fs.A0P(bitmap, 0);
        return bitmap.getAllocationByteCount();
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [V, X.1ui] */
    public V A03(int i) throws ErrnoException {
        if (this instanceof BufferMemoryChunkPool) {
            return (V) new C40021uh(i);
        }
        ?? r1 = (V) new C40031ui();
        if (i <= 0) {
            throw AnonymousClass000.A0V("Failed requirement.");
        }
        try {
            SharedMemory sharedMemoryCreate = SharedMemory.create("AshmemMemoryChunk", i);
            r1.A00 = sharedMemoryCreate;
            C12060fs.A0O(sharedMemoryCreate);
            r1.A01 = sharedMemoryCreate.mapReadWrite();
            return r1;
        } catch (ErrnoException e) {
            throw AnonymousClass000.A0e("Fail to create AshmemMemory", e);
        }
    }

    public synchronized V A04(C39931uY<V> c39931uY) {
        V v;
        C12060fs.A0P(c39931uY, 0);
        v = (V) c39931uY.A02.poll();
        if (v != null) {
            c39931uY.A00++;
        }
        return v;
    }

    public boolean A06(V v) {
        return true;
    }

    @Override // X.InterfaceC39681u7, X.InterfaceC28971af
    public final void AJz(V v) {
        C12060fs.A0P(v, 0);
        int iA02 = A02(v);
        synchronized (this) {
            C39931uY<V> c39931uY = this.A00.get(iA02);
            if (!this.A05.remove(v)) {
                AbstractC25841Lg.A0A(this.A07, "release (free, value unrecognized) (object, size) = (%x, %s)", Integer.valueOf(System.identityHashCode(v)), Integer.valueOf(iA02));
                A05(v);
            } else if (c39931uY != null) {
                int i = c39931uY.A00;
                Queue<Object> queue = c39931uY.A02;
                if (i + queue.size() > c39931uY.A01 || !A06(v)) {
                    int i2 = c39931uY.A00;
                    AbstractC28951ad.A05(i2 > 0);
                    c39931uY.A00 = i2 - 1;
                    A05(v);
                    this.A03.A00(iA02);
                } else {
                    int i3 = c39931uY.A00;
                    if (i3 > 0) {
                        c39931uY.A00 = i3 - 1;
                        queue.add(v);
                    } else {
                        AbstractC25841Lg.A0A("BUCKET", "Tried to release value %s from an empty bucket!", v);
                    }
                    C39971uc c39971uc = this.A02;
                    c39971uc.A00++;
                    c39971uc.A01 += iA02;
                    this.A03.A00(iA02);
                }
            } else {
                A05(v);
                this.A03.A00(iA02);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C2D5
    public final void ANX(C28b c28b) {
        int i;
        ArrayList arrayList;
        synchronized (this) {
            SparseArray<C39931uY<V>> sparseArray = this.A00;
            arrayList = new ArrayList(sparseArray.size());
            SparseIntArray sparseIntArray = new SparseIntArray();
            int size = sparseArray.size();
            for (int i2 = 0; i2 < size; i2++) {
                C39931uY<V> c39931uYValueAt = sparseArray.valueAt(i2);
                if (c39931uYValueAt == null) {
                    throw new IllegalStateException("Required value was null.");
                }
                C39931uY<V> c39931uY = c39931uYValueAt;
                if (c39931uY.A02.size() > 0) {
                    arrayList.add(c39931uY);
                }
                sparseIntArray.put(sparseArray.keyAt(i2), c39931uY.A00);
            }
            A00(sparseIntArray);
            C39971uc c39971uc = this.A02;
            c39971uc.A00 = 0;
            c39971uc.A01 = 0;
        }
        int size2 = arrayList.size();
        for (i = 0; i < size2; i++) {
            C39931uY c39931uY2 = (C39931uY) arrayList.get(i);
            while (true) {
                Object objPoll = c39931uY2.A02.poll();
                if (objPoll == null) {
                    break;
                } else {
                    A05(objPoll);
                }
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0045 A[Catch: all -> 0x0096, TRY_LEAVE, TryCatch #1 {, blocks: (B:6:0x0010, B:8:0x0016, B:10:0x001e, B:43:0x008e, B:44:0x0095, B:13:0x0036, B:15:0x0045, B:34:0x0076, B:39:0x0083, B:20:0x0053, B:23:0x005e, B:26:0x0065, B:17:0x004c), top: B:50:0x0010, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0076 A[Catch: all -> 0x0096, TRY_ENTER, TryCatch #1 {, blocks: (B:6:0x0010, B:8:0x0016, B:10:0x001e, B:43:0x008e, B:44:0x0095, B:13:0x0036, B:15:0x0045, B:34:0x0076, B:39:0x0083, B:20:0x0053, B:23:0x005e, B:26:0x0065, B:17:0x004c), top: B:50:0x0010, inners: #0 }] */
    @Override // X.InterfaceC39681u7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final V get(int r9) {
        /*
            r8 = this;
            r7 = r8
            int r6 = r8.A01(r9)
            monitor-enter(r7)
            android.util.SparseArray<X.1uY<V>> r5 = r8.A00     // Catch: java.lang.Throwable -> L8c
            java.lang.Object r2 = r5.get(r6)     // Catch: java.lang.Throwable -> L8c
            X.1uY r2 = (X.C39931uY) r2     // Catch: java.lang.Throwable -> L8c
            if (r2 == 0) goto L36
            java.lang.Object r3 = r8.A04(r2)     // Catch: java.lang.Throwable -> L96
            if (r3 == 0) goto L36
            java.util.Set<V> r0 = r8.A05     // Catch: java.lang.Throwable -> L96
            boolean r0 = r0.add(r3)     // Catch: java.lang.Throwable -> L96
            if (r0 == 0) goto L8e
            int r2 = r8.A02(r3)     // Catch: java.lang.Throwable -> L96
            X.1uc r1 = r8.A03     // Catch: java.lang.Throwable -> L96
            int r0 = r1.A00     // Catch: java.lang.Throwable -> L96
            int r0 = r0 + 1
            r1.A00 = r0     // Catch: java.lang.Throwable -> L96
            int r0 = r1.A01     // Catch: java.lang.Throwable -> L96
            int r0 = r0 + r2
            r1.A01 = r0     // Catch: java.lang.Throwable -> L96
            X.1uc r0 = r8.A02     // Catch: java.lang.Throwable -> L96
            r0.A00(r2)     // Catch: java.lang.Throwable -> L96
            monitor-exit(r7)
            return r3
        L36:
            X.1uc r1 = r8.A03     // Catch: java.lang.Throwable -> L96
            int r0 = r1.A00     // Catch: java.lang.Throwable -> L96
            int r0 = r0 + 1
            r1.A00 = r0     // Catch: java.lang.Throwable -> L96
            int r0 = r1.A01     // Catch: java.lang.Throwable -> L96
            int r0 = r0 + r6
            r1.A01 = r0     // Catch: java.lang.Throwable -> L96
            if (r2 == 0) goto L4b
            int r0 = r2.A00     // Catch: java.lang.Throwable -> L96
            int r0 = r0 + 1
            r2.A00 = r0     // Catch: java.lang.Throwable -> L96
        L4b:
            monitor-exit(r7)
            java.lang.Object r3 = r8.A03(r6)     // Catch: java.lang.Throwable -> L51
            goto L75
        L51:
            r4 = move-exception
            monitor-enter(r7)
            r1.A00(r6)     // Catch: java.lang.Throwable -> L96
            java.lang.Object r3 = r5.get(r6)     // Catch: java.lang.Throwable -> L8c
            X.1uY r3 = (X.C39931uY) r3     // Catch: java.lang.Throwable -> L8c
            if (r3 == 0) goto L6b
            int r2 = r3.A00     // Catch: java.lang.Throwable -> L96
            r1 = 1
            r0 = 0
            if (r2 <= 0) goto L65
            r0 = 1
        L65:
            X.AbstractC28951ad.A05(r0)     // Catch: java.lang.Throwable -> L96
            int r2 = r2 - r1
            r3.A00 = r2     // Catch: java.lang.Throwable -> L96
        L6b:
            monitor-exit(r7)
            boolean r0 = r4 instanceof java.lang.Error
            if (r0 != 0) goto L8b
            boolean r0 = r4 instanceof java.lang.RuntimeException
            if (r0 != 0) goto L8b
            r3 = 0
        L75:
            monitor-enter(r7)
            java.util.Set<V> r0 = r8.A05     // Catch: java.lang.Throwable -> L96
            boolean r0 = r0.add(r3)     // Catch: java.lang.Throwable -> L96
            if (r0 == 0) goto L83
            monitor-exit(r7)
            X.C12060fs.A0O(r3)
            return r3
        L83:
            java.lang.String r0 = "Check failed."
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException     // Catch: java.lang.Throwable -> L96
            r1.<init>(r0)     // Catch: java.lang.Throwable -> L96
            goto L95
        L8b:
            throw r4
        L8c:
            r1 = move-exception
            goto L95
        L8e:
            java.lang.String r0 = "Check failed."
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException     // Catch: java.lang.Throwable -> L96
            r1.<init>(r0)     // Catch: java.lang.Throwable -> L96
        L95:
            throw r1     // Catch: java.lang.Throwable -> L96
        L96:
            r0 = move-exception
            monitor-exit(r7)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC39881uT.get(int):java.lang.Object");
    }
}
