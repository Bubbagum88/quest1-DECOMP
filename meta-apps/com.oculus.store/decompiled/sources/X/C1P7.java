package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.1P7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1P7<K, V> implements Iterator<Map.Entry<K, V>>, Map.Entry<K, V> {
    public int A00;
    public int A01 = -1;
    public boolean A02;
    public final /* synthetic */ C1P5 A03;

    public C1P7(C1P5 c1p5) {
        this.A03 = c1p5;
        this.A00 = c1p5.size() - 1;
    }

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (!this.A02) {
            throw AnonymousClass000.A0Y("This container does not support retaining Map.Entry objects");
        }
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C1P5 c1p5 = this.A03;
        return C12060fs.areEqual(key, c1p5.A04(this.A01)) && C12060fs.areEqual(entry.getValue(), c1p5.A06(this.A01));
    }

    @Override // java.util.Map.Entry
    public final K getKey() {
        if (this.A02) {
            return this.A03.A04(this.A01);
        }
        throw AnonymousClass000.A0Y("This container does not support retaining Map.Entry objects");
    }

    @Override // java.util.Map.Entry
    public final V getValue() {
        if (this.A02) {
            return this.A03.A06(this.A01);
        }
        throw AnonymousClass000.A0Y("This container does not support retaining Map.Entry objects");
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass002.A1Q(this.A01, this.A00);
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        if (!this.A02) {
            throw AnonymousClass000.A0Y("This container does not support retaining Map.Entry objects");
        }
        C1P5 c1p5 = this.A03;
        return AnonymousClass002.A0A(c1p5.A04(this.A01)) ^ AnonymousClass001.A0A(c1p5.A06(this.A01));
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        this.A01++;
        this.A02 = true;
        return this;
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!this.A02) {
            throw AnonymousClass000.A0X();
        }
        this.A03.A05(this.A01);
        this.A01--;
        this.A00--;
        this.A02 = false;
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        if (!this.A02) {
            throw AnonymousClass000.A0Y("This container does not support retaining Map.Entry objects");
        }
        C1P5 c1p5 = this.A03;
        int i = this.A01;
        if (i < 0 || i >= ((C1P3) c1p5).A00) {
            throw AbstractC10410d4.A00("Expected index to be within 0..size()-1, but was ", i);
        }
        int i2 = (i << 1) + 1;
        Object[] objArr = ((C1P3) c1p5).A02;
        V v2 = (V) objArr[i2];
        objArr[i2] = v;
        return v2;
    }

    public final String toString() {
        return AbstractC10410d4.A0O(String.valueOf(getKey()), InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR, String.valueOf(getValue()));
    }
}
