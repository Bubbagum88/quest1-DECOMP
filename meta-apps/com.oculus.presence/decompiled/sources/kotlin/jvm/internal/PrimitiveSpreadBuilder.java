package kotlin.jvm.internal;

import X.AnonymousClass000;
import kotlin.collections.IntIterator;

/* loaded from: classes.dex */
public abstract class PrimitiveSpreadBuilder {
    public int position;
    public final int size;
    public final Object[] spreads;

    public static /* synthetic */ void getSpreads$annotations() {
    }

    public final void addSpread(Object obj) {
        Intrinsics.A03(obj, 0);
        Object[] objArr = this.spreads;
        int i = this.position;
        this.position = i + 1;
        objArr[i] = obj;
    }

    public abstract int getSize(Object obj);

    public final void setPosition(int i) {
        this.position = i;
    }

    public final int size() {
        int i = 0;
        IntIterator A1E = AnonymousClass000.A1E(0, this.size - 1);
        while (A1E.hasNext()) {
            Object obj = this.spreads[A1E.nextInt()];
            i += obj != null ? getSize(obj) : 1;
        }
        return i;
    }

    public PrimitiveSpreadBuilder(int i) {
        this.size = i;
        this.spreads = new Object[i];
    }

    public final int getPosition() {
        return this.position;
    }

    public final Object toArray(Object obj, Object obj2) {
        boolean A1Y = AnonymousClass000.A1Y(obj, obj2);
        IntIterator A1F = AnonymousClass000.A1F(this.size, A1Y ? 1 : 0);
        int i = 0;
        int i2 = 0;
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            Object obj3 = this.spreads[nextInt];
            if (obj3 != null) {
                if (i < nextInt) {
                    int i3 = nextInt - i;
                    System.arraycopy(obj, i, obj2, i2, i3);
                    i2 += i3;
                }
                int size = getSize(obj3);
                System.arraycopy(obj3, A1Y ? 1 : 0, obj2, i2, size);
                i2 += size;
                i = nextInt + 1;
            }
        }
        int i4 = this.size;
        if (i < i4) {
            System.arraycopy(obj, i, obj2, i2, i4 - i);
        }
        return obj2;
    }
}
