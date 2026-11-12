package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Map;

/* renamed from: X.1lr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35181lr<K, V> implements Map.Entry<K, V> {
    public C35181lr<K, V> A00;
    public C35181lr<K, V> A01;
    public final K A02;
    public final V A03;

    public C35181lr(K k, V v) {
        this.A02 = k;
        this.A03 = v;
    }

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C35181lr) {
                C35181lr c35181lr = (C35181lr) obj;
                if (!this.A02.equals(c35181lr.A02) || !this.A03.equals(c35181lr.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    @Override // java.util.Map.Entry
    public final K getKey() {
        return this.A02;
    }

    @Override // java.util.Map.Entry
    public final V getValue() {
        return this.A03;
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        return this.A02.hashCode() ^ this.A03.hashCode();
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        throw AnonymousClass000.A0q("An entry modification is not supported");
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A02);
        sbA0l.append(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
        return AnonymousClass001.A0f(this.A03, sbA0l);
    }
}
