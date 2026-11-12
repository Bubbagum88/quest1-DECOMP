package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Map;

/* renamed from: X.1dd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30671dd<K, V> implements Map.Entry<K, V> {
    public int A00;
    public C30671dd<K, V> A01;
    public C30671dd<K, V> A02;
    public C30671dd<K, V> A03;
    public C30671dd<K, V> A04;
    public C30671dd<K, V> A05;
    public V A06;
    public final K A07;
    public final boolean A08;

    public C30671dd(boolean z) {
        this.A07 = null;
        this.A08 = z;
        this.A04 = this;
        this.A02 = this;
    }

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        K k = this.A07;
        Object key = entry.getKey();
        if (k == null) {
            if (key != null) {
                return false;
            }
        } else if (!k.equals(key)) {
            return false;
        }
        V v = this.A06;
        Object value = entry.getValue();
        if (v == null) {
            if (value != null) {
                return false;
            }
        } else if (!v.equals(value)) {
            return false;
        }
        return true;
    }

    @Override // java.util.Map.Entry
    public final K getKey() {
        return this.A07;
    }

    @Override // java.util.Map.Entry
    public final V getValue() {
        return this.A06;
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        return AnonymousClass002.A0A(this.A07) ^ AnonymousClass001.A0A(this.A06);
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        if (v == null && !this.A08) {
            throw AnonymousClass000.A0a("value == null");
        }
        V v2 = this.A06;
        this.A06 = v;
        return v2;
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A07);
        sbA0l.append(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
        return AnonymousClass001.A0f(this.A06, sbA0l);
    }

    /* JADX WARN: Incorrect types in method signature: (ZLX/1dd<TK;TV;>;TK;LX/1dd<TK;TV;>;LX/1dd<TK;TV;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C30671dd(C30671dd c30671dd, C30671dd c30671dd2, C30671dd c30671dd3, Object obj, boolean z) {
        this.A03 = c30671dd;
        this.A07 = obj;
        this.A08 = z;
        this.A00 = 1;
        this.A02 = c30671dd2;
        this.A04 = c30671dd3;
        c30671dd3.A02 = this;
        c30671dd2.A04 = this;
    }
}
