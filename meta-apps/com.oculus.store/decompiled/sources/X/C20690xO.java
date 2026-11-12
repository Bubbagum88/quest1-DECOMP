package X;

import java.util.Arrays;

/* renamed from: X.0xO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20690xO {
    public final int A00;
    public final int A01;
    public final long A02;
    public final long A03;

    public C20690xO(int i, int i2, long j, long j2) {
        this.A01 = i;
        this.A00 = i2;
        this.A03 = j;
        this.A02 = j2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof C20690xO)) {
                C20690xO c20690xO = (C20690xO) obj;
                if (this.A00 != c20690xO.A00 || this.A03 != c20690xO.A03 || this.A01 != c20690xO.A01 || this.A02 != c20690xO.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.A00), Long.valueOf(this.A03), Integer.valueOf(this.A01), Long.valueOf(this.A02)});
    }
}
