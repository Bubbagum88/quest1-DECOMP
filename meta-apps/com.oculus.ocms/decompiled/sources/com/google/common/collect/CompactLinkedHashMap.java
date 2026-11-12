package com.google.common.collect;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.annotations.VisibleForTesting;
import java.util.Arrays;
import kotlin.AnonymousClass000;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;

@GwtIncompatible
/* loaded from: classes.dex */
public class CompactLinkedHashMap<K, V> extends CompactHashMap<K, V> {

    @VisibleForTesting
    @MonotonicNonNullDecl
    public transient long[] A00;
    public transient int A01;
    public transient int A02;
    public final boolean accessOrder;

    public CompactLinkedHashMap() {
        super(3);
        this.accessOrder = false;
    }

    private void A00(int i, int i2) {
        if (i == -2) {
            this.A01 = i2;
        } else {
            long[] jArr = this.A00;
            AnonymousClass000.A15(jArr, i2, i, jArr[i]);
        }
        if (i2 == -2) {
            this.A02 = i;
        } else {
            long[] jArr2 = this.A00;
            jArr2[i2] = (jArr2[i2] & 4294967295L) | (i << 32);
        }
    }

    @Override // com.google.common.collect.CompactHashMap
    public final int A04(int i) {
        return (int) this.A00[i];
    }

    @Override // com.google.common.collect.CompactHashMap
    public final void A06(int i) {
        if (this.accessOrder) {
            long j = this.A00[i];
            A00((int) (j >>> 32), (int) j);
            A00(this.A02, i);
            A00(i, -2);
            super.A02++;
        }
    }

    @Override // com.google.common.collect.CompactHashMap
    public final int A03() {
        return this.A01;
    }

    @Override // com.google.common.collect.CompactHashMap
    public final int A05(int i, int i2) {
        return i >= size() ? i2 : i;
    }

    @Override // com.google.common.collect.CompactHashMap
    public final void A07(int i) {
        int size = size() - 1;
        long[] jArr = this.A00;
        long j = jArr[i];
        A00((int) (j >>> 32), (int) j);
        if (i < size) {
            A00((int) (jArr[size] >>> 32), i);
            A00(i, (int) jArr[size]);
        }
        super.A07(i);
    }

    @Override // com.google.common.collect.CompactHashMap
    public final void A08(int i) {
        super.A08(i);
        this.A00 = Arrays.copyOf(this.A00, i);
    }

    @Override // com.google.common.collect.CompactHashMap
    public final void A09(int i, float f) {
        super.A09(i, f);
        this.A01 = -2;
        this.A02 = -2;
        long[] jArr = new long[i];
        this.A00 = jArr;
        Arrays.fill(jArr, -1L);
    }

    /* JADX WARN: Incorrect types in method signature: (ITK;TV;I)V */
    @Override // com.google.common.collect.CompactHashMap
    public final void A0A(Object obj, Object obj2, int i, int i2) {
        super.A0A(obj, obj2, i, i2);
        A00(this.A02, i);
        A00(i, -2);
    }

    @Override // com.google.common.collect.CompactHashMap, java.util.AbstractMap, java.util.Map
    public final void clear() {
        super.clear();
        this.A01 = -2;
        this.A02 = -2;
    }
}
