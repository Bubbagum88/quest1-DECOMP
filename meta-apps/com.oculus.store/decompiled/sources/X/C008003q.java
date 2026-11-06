package X;

/* renamed from: X.03q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C008003q {
    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C008003q) && Float.compare(0.9f, 0.9f) == 0 && Float.compare(1.1f, 1.1f) == 0 && Float.compare(1.5f, 1.5f) == 0);
    }

    public final int hashCode() {
        return AnonymousClass001.A02(AnonymousClass001.A02(Float.floatToIntBits(0.9f) * 31, 1.1f), 1.5f) + AnonymousClass001.A04(1048576L);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass001.A0o("ImageFitRatioConfig(greenMinRatio=", 0.9f);
        sbA0o.append(", greenMaxRatio=");
        sbA0o.append(1.1f);
        sbA0o.append(", yellowMaxRatio=");
        sbA0o.append(1.5f);
        return AnonymousClass003.A0f(", wastedMemoryRedThresholdBytes=", sbA0o, 1048576L);
    }
}
