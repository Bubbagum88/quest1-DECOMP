package X;

import java.util.Arrays;

/* renamed from: X.0MA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MA {
    public final int[] A00;
    public final int[] A01;
    public static final C0MA A02 = new C0MA(-1);
    public static final C0MA A04 = new C0MA(-2);
    public static final C0MA A03 = new C0MA(C0MB.A00, null);
    public static final C0MA A05 = new C0MA(new int[0]);

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C0MA c0ma = (C0MA) obj;
            if (!Arrays.equals(this.A00, c0ma.A00) || !Arrays.equals(this.A01, c0ma.A01) || !Arrays.equals((int[]) null, (int[]) null)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return (((Arrays.hashCode(this.A00) * 31) + Arrays.hashCode(this.A01)) * 31) + Arrays.hashCode((int[]) null);
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("{normalMarkers: ");
        A0h.append(Arrays.toString(this.A00));
        A0h.append(", quickMarkers: ");
        A0h.append(Arrays.toString(this.A01));
        A0h.append(", metadataMarkers: ");
        A0h.append(Arrays.toString((int[]) null));
        return AnonymousClass000.A0P("}", A0h);
    }

    public C0MA(int[] iArr, int[] iArr2) {
        this.A00 = iArr;
        this.A01 = iArr2;
    }

    public C0MA(int... iArr) {
        this.A00 = iArr;
        this.A01 = iArr;
    }
}
