package kotlin;

import android.util.SparseArray;
import android.util.SparseIntArray;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.IdentityHashMap;
import java.util.Queue;
import java.util.Set;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2FI, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2FI<V> implements C2H6<V> {
    public final InterfaceC11182Hs A00;

    @VisibleForTesting
    public final Set<V> A01;

    @VisibleForTesting
    public final SparseArray<C2FK<V>> A02;

    @GuardedBy("this")
    @VisibleForTesting
    public final C11072Hd A03;

    @GuardedBy("this")
    @VisibleForTesting
    public final C11072Hd A04;
    public final C2FO A05;
    public final C2Gx A06;
    public final Class<?> A07 = getClass();

    /* JADX WARN: Type inference failed for: r0v8, types: [X.2Hd] */
    /* JADX WARN: Type inference failed for: r0v9, types: [X.2Hd] */
    public C2FI(InterfaceC11182Hs interfaceC11182Hs, C2FO c2fo, C2Gx c2Gx) {
        if (interfaceC11182Hs != null) {
            this.A00 = interfaceC11182Hs;
            if (c2fo != null) {
                this.A05 = c2fo;
                if (c2Gx != null) {
                    this.A06 = c2Gx;
                    this.A02 = new SparseArray<>();
                    SparseIntArray sparseIntArray = new SparseIntArray(0);
                    synchronized (this) {
                        SparseArray<C2FK<V>> sparseArray = this.A02;
                        sparseArray.clear();
                        SparseIntArray sparseIntArray2 = this.A05.A02;
                        for (int i = 0; i < sparseIntArray2.size(); i++) {
                            final int iKeyAt = sparseIntArray2.keyAt(i);
                            final int iValueAt = sparseIntArray2.valueAt(i);
                            final int i2 = sparseIntArray.get(iKeyAt, 0);
                            sparseArray.put(iKeyAt, new Object(iKeyAt, iValueAt, i2) { // from class: X.2FK
                                public int A00;
                                public final int A01;
                                public final Queue A02;

                                {
                                    C0PK.A03(AnonymousClass000.A1P(iKeyAt));
                                    C0PK.A03(iValueAt >= 0);
                                    C0PK.A03(i2 >= 0);
                                    this.A01 = iValueAt;
                                    this.A02 = C08540qd.A0s();
                                    this.A00 = i2;
                                }
                            });
                        }
                    }
                    this.A01 = Collections.newSetFromMap(new IdentityHashMap());
                    this.A03 = new Object() { // from class: X.2Hd
                    };
                    this.A04 = new Object() { // from class: X.2Hd
                    };
                    return;
                }
            }
        }
        throw null;
    }
}
