package kotlin;

import android.graphics.Bitmap;
import android.util.SparseArray;
import android.util.SparseIntArray;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.IdentityHashMap;
import java.util.Set;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2rz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12192rz<V> implements C2jW<V> {
    public final C2s5 A00;

    @VisibleForTesting
    public final Set<V> A01;

    @GuardedBy("this")
    @VisibleForTesting
    public final C2s0 A03;

    @GuardedBy("this")
    @VisibleForTesting
    public final C2s0 A04;
    public final C2s2 A05;
    public final C2s8 A06;
    public final Class<?> A07 = getClass();

    @VisibleForTesting
    public final SparseArray<C12182ry<V>> A02 = new SparseArray<>();

    public AbstractC12192rz(C2s5 c2s5, C2s2 c2s2, C2s8 c2s8) {
        this.A00 = c2s5;
        this.A05 = c2s2;
        this.A06 = c2s8;
        SparseIntArray sparseIntArray = new SparseIntArray(0);
        synchronized (this) {
            SparseArray<C12182ry<V>> sparseArray = this.A02;
            sparseArray.clear();
            SparseIntArray sparseIntArray2 = this.A05.A03;
            for (int i = 0; i < sparseIntArray2.size(); i++) {
                int keyAt = sparseIntArray2.keyAt(i);
                sparseArray.put(keyAt, new C12182ry<>(keyAt, sparseIntArray2.valueAt(i), sparseIntArray.get(keyAt, 0)));
            }
        }
        this.A01 = Collections.newSetFromMap(new IdentityHashMap());
        this.A03 = new C2s0();
        this.A04 = new C2s0();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @VisibleForTesting
    private final synchronized void A00(int i) {
        int i2 = this.A04.A01;
        C2s0 c2s0 = this.A03;
        int i3 = c2s0.A01;
        int min = Math.min((i2 + i3) - i, i3);
        if (min > 0) {
            int i4 = 0;
            while (true) {
                SparseArray<C12182ry<V>> sparseArray = this.A02;
                if (i4 >= sparseArray.size() || min <= 0) {
                    break;
                }
                C12182ry<V> valueAt = sparseArray.valueAt(i4);
                do {
                    Object poll = valueAt.A03.poll();
                    if (poll != null) {
                        A03(poll);
                        min -= valueAt.A01;
                        c2s0.A00(valueAt.A01);
                    }
                    i4++;
                } while (min > 0);
                i4++;
            }
        }
    }

    @VisibleForTesting
    private final synchronized boolean A01() {
        return C1Ge.A1V(this.A04.A01 + this.A03.A01, this.A05.A02);
    }

    @Nullable
    public synchronized V A02(C12182ry<V> c12182ry) {
        V v;
        v = (V) c12182ry.A03.poll();
        if (v != null) {
            c12182ry.A00++;
        }
        return v;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0094 A[Catch: all -> 0x00e0, TryCatch #0 {, blocks: (B:7:0x002b, B:9:0x0033, B:11:0x0049, B:12:0x0054, B:13:0x0057, B:18:0x005c, B:20:0x0069, B:23:0x0071, B:26:0x008f, B:28:0x0094, B:29:0x009a, B:30:0x00ad, B:32:0x00be, B:33:0x007b, B:35:0x007f, B:37:0x0088, B:38:0x00c6, B:40:0x00cd, B:41:0x00d3, B:47:0x00df, B:6:0x0023), top: B:5:0x0023, inners: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00ad A[Catch: all -> 0x00e0, TryCatch #0 {, blocks: (B:7:0x002b, B:9:0x0033, B:11:0x0049, B:12:0x0054, B:13:0x0057, B:18:0x005c, B:20:0x0069, B:23:0x0071, B:26:0x008f, B:28:0x0094, B:29:0x009a, B:30:0x00ad, B:32:0x00be, B:33:0x007b, B:35:0x007f, B:37:0x0088, B:38:0x00c6, B:40:0x00cd, B:41:0x00d3, B:47:0x00df, B:6:0x0023), top: B:5:0x0023, inners: #1 }] */
    @Override // kotlin.C2jW, kotlin.C2Pn
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A7n(V r8) {
        /*
            Method dump skipped, instructions count: 227
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC12192rz.A7n(java.lang.Object):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x000d, code lost:
    
        if (r11.A03.A01 == 0) goto L8;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00cb A[Catch: all -> 0x0167, TRY_ENTER, TryCatch #3 {, blocks: (B:95:0x005f, B:97:0x0065, B:99:0x0070, B:100:0x0084, B:101:0x0096, B:104:0x0078, B:106:0x007c, B:107:0x0098, B:34:0x00cb, B:36:0x00d8, B:37:0x00de, B:90:0x015b, B:91:0x0166), top: B:94:0x005f }] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x015b A[Catch: all -> 0x0167, TRY_ENTER, TryCatch #3 {, blocks: (B:95:0x005f, B:97:0x0065, B:99:0x0070, B:100:0x0084, B:101:0x0096, B:104:0x0078, B:106:0x007c, B:107:0x0098, B:34:0x00cb, B:36:0x00d8, B:37:0x00de, B:90:0x015b, B:91:0x0166), top: B:94:0x005f }] */
    @Override // kotlin.C2jW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final V get(int r12) {
        /*
            Method dump skipped, instructions count: 365
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC12192rz.get(int):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @VisibleForTesting
    private final void A03(V v) {
        if (this instanceof C2sC) {
            ((C2sD) v).close();
        } else {
            if (this instanceof C2s7) {
                return;
            }
            ((Bitmap) v).recycle();
        }
    }
}
