package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Map;

/* renamed from: X.1Ef, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14331Ef implements Map.Entry {
    public int A00;
    public C14331Ef A01;
    public C14331Ef A02;
    public C14331Ef A03;
    public C14331Ef A04;
    public C14331Ef A05;
    public Object A06;
    public final Object A07;

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        Object obj2 = this.A07;
        Object key = entry.getKey();
        if (obj2 == null) {
            if (key != null) {
                return false;
            }
        } else if (!obj2.equals(key)) {
            return false;
        }
        Object obj3 = this.A06;
        Object value = entry.getValue();
        if (obj3 == null) {
            if (value != null) {
                return false;
            }
        } else if (!obj3.equals(value)) {
            return false;
        }
        return true;
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        int A02 = AnonymousClass000.A02(this.A07);
        Object obj = this.A06;
        return A02 ^ (obj != null ? obj.hashCode() : 0);
    }

    @Override // java.util.Map.Entry
    public final Object setValue(Object obj) {
        Object obj2 = this.A06;
        this.A06 = obj;
        return obj2;
    }

    public C14331Ef(C14331Ef c14331Ef, C14331Ef c14331Ef2, C14331Ef c14331Ef3, Object obj) {
        this.A02 = c14331Ef;
        this.A07 = obj;
        this.A00 = 1;
        this.A01 = c14331Ef2;
        this.A03 = c14331Ef3;
        c14331Ef3.A01 = this;
        c14331Ef2.A03 = this;
    }

    @Override // java.util.Map.Entry
    public final Object getKey() {
        return this.A07;
    }

    @Override // java.util.Map.Entry
    public final Object getValue() {
        return this.A06;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(this.A07);
        A0L.append(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
        return AnonymousClass000.A0E(this.A06, A0L);
    }

    public C14331Ef() {
        this.A07 = null;
        this.A03 = this;
        this.A01 = this;
    }
}
