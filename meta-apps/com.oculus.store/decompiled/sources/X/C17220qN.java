package X;

import java.util.Arrays;

/* renamed from: X.0qN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17220qN {
    public static final C17220qN A01 = new C17220qN(-1);
    public static final C17220qN A02 = new C17220qN(-2);
    public static final C17220qN A03 = new C17220qN(new int[0]);
    public final int[] A00;

    public C17220qN(int[] iArr, int[] iArr2) {
        this.A00 = iArr;
    }

    public final boolean equals(Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass() && Arrays.equals(this.A00, ((C17220qN) obj).A00) && Arrays.equals((int[]) null, (int[]) null));
    }

    public final int hashCode() {
        return (Arrays.hashCode(this.A00) * 31) + Arrays.hashCode((int[]) null);
    }

    public final String toString() {
        return AbstractC10410d4.A0Y("{normalMarkers: ", Arrays.toString(this.A00), ", metadataMarkers: ", Arrays.toString((int[]) null), "}");
    }

    public C17220qN(int... iArr) {
        this.A00 = iArr;
    }
}
