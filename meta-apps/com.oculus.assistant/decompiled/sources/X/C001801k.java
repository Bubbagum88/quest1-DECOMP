package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;

/* renamed from: X.01k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C001801k implements Iterator, Map.Entry {
    public int A00;
    public int A01 = -1;
    public boolean A02;
    public final /* synthetic */ C0Oi A03;

    public C001801k(C0Oi c0Oi) {
        this.A03 = c0Oi;
        this.A00 = ((C01t) c0Oi).A00 - 1;
    }

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (!this.A02) {
            throw AnonymousClass000.A0A("This container does not support retaining Map.Entry objects");
        }
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C0Oi c0Oi = this.A03;
        Object obj2 = ((C01t) c0Oi).A02[this.A01 << 1];
        if (key != obj2 && (key == null || !key.equals(obj2))) {
            return false;
        }
        Object value = entry.getValue();
        Object A02 = C01t.A02(c0Oi, this.A01);
        return value == A02 || (value != null && value.equals(A02));
    }

    @Override // java.util.Map.Entry
    public final Object getKey() {
        if (!this.A02) {
            throw AnonymousClass000.A0A("This container does not support retaining Map.Entry objects");
        }
        return ((C01t) this.A03).A02[this.A01 << 1];
    }

    @Override // java.util.Map.Entry
    public final Object getValue() {
        if (this.A02) {
            return C01t.A02(this.A03, this.A01);
        }
        throw AnonymousClass000.A0A("This container does not support retaining Map.Entry objects");
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A0k(this.A01, this.A00);
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        if (!this.A02) {
            throw AnonymousClass000.A0A("This container does not support retaining Map.Entry objects");
        }
        C0Oi c0Oi = this.A03;
        int i = this.A01;
        Object[] objArr = ((C01t) c0Oi).A02;
        int i2 = i << 1;
        Object obj = objArr[i2];
        Object obj2 = objArr[i2 + 1];
        return AnonymousClass000.A02(obj) ^ (obj2 != null ? obj2.hashCode() : 0);
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!this.A02) {
            throw new IllegalStateException();
        }
        this.A03.A07(this.A01);
        this.A01--;
        this.A00--;
        this.A02 = false;
    }

    @Override // java.util.Map.Entry
    public final Object setValue(Object obj) {
        if (!this.A02) {
            throw AnonymousClass000.A0A("This container does not support retaining Map.Entry objects");
        }
        C0Oi c0Oi = this.A03;
        int i = (this.A01 << 1) + 1;
        Object[] objArr = ((C01t) c0Oi).A02;
        Object obj2 = objArr[i];
        objArr[i] = obj;
        return obj2;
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

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(getKey());
        A0L.append(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
        return AnonymousClass000.A0E(getValue(), A0L);
    }
}
