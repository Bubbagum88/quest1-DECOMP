package X;

import java.util.Arrays;

/* renamed from: X.0R0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0R0 {
    public final int[] A00;
    public final int[] A01;
    public static final C0R0 A02 = new C0R0(-1);
    public static final C0R0 A04 = new C0R0(-2);
    public static final C0R0 A03 = new C0R0(C0R1.A00, null);
    public static final C0R0 A05 = new C0R0(new int[0]);

    public C0R0(int[] iArr, int[] iArr2) {
        this.A00 = iArr;
        this.A01 = null;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C0R0 c0r0 = (C0R0) obj;
            if (!Arrays.equals(this.A00, c0r0.A00) || !Arrays.equals(this.A01, c0r0.A01) || !Arrays.equals((int[]) null, (int[]) null)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return (((Arrays.hashCode(this.A00) * 31) + Arrays.hashCode(this.A01)) * 31) + Arrays.hashCode((int[]) null);
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("{normalMarkers: ");
        A0O.append(Arrays.toString(this.A00));
        A0O.append(", quickMarkers: ");
        A0O.append(Arrays.toString(this.A01));
        A0O.append(", metadataMarkers: ");
        A0O.append(Arrays.toString((int[]) null));
        return AnonymousClass000.A0G("}", A0O);
    }

    public C0R0(int... iArr) {
        this.A00 = iArr;
        this.A01 = iArr;
    }
}
