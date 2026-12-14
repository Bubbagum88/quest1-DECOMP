package X;

import com.facebook.react.bridge.ReadableMap;
import com.oculus.deviceconfigclient.ConfigStorageCache;

/* renamed from: X.0Ql, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Ql extends C0eY {
    public double A00;
    public double A01;
    public InterfaceC06150eZ A02;

    public Object A07() {
        return null;
    }

    @Override // X.C0eY
    public String A05() {
        StringBuilder A0h = AnonymousClass000.A0h("ValueAnimatedNode[");
        A0h.append(super.A02);
        A0h.append("]: value: ");
        A0h.append(this.A01);
        A0h.append(" offset: ");
        A0h.append(this.A00);
        return A0h.toString();
    }

    public final double A06() {
        if (Double.isNaN(this.A00 + this.A01)) {
            A02();
        }
        return this.A00 + this.A01;
    }

    public C0Ql(ReadableMap readableMap) {
        this.A01 = Double.NaN;
        this.A00 = 0.0d;
        this.A01 = readableMap.getDouble(ConfigStorageCache.PARAM_VALUE_JSON_KEY);
        this.A00 = readableMap.getDouble("offset");
    }

    public C0Ql() {
        this.A01 = Double.NaN;
        this.A00 = 0.0d;
    }
}
