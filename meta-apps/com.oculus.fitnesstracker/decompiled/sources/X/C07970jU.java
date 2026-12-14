package X;

import com.facebook.react.uimanager.BaseViewManager;
import java.util.Arrays;

/* renamed from: X.0jU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07970jU {
    public static final C07970jU A05 = new C07970jU(null, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, true, false, false);
    public static final C07970jU A06 = new C07970jU(null, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, true, true, false);
    public final float A00;
    public final boolean A01;
    public final boolean A02;
    public final boolean A03;
    public final float[] A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C07970jU) {
                C07970jU c07970jU = (C07970jU) obj;
                if (this.A02 != c07970jU.A02 || Float.compare(this.A00, c07970jU.A00) != 0 || !C0U5.A09(this.A04, c07970jU.A04) || this.A01 != c07970jU.A01 || this.A03 != c07970jU.A03) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [int] */
    /* JADX WARN: Type inference failed for: r0v12 */
    /* JADX WARN: Type inference failed for: r0v13 */
    /* JADX WARN: Type inference failed for: r0v7, types: [boolean] */
    public final int hashCode() {
        boolean z = this.A02;
        ?? r0 = z;
        if (z) {
            r0 = 1;
        }
        int floatToIntBits = ((r0 * 31) + Float.floatToIntBits(this.A00)) * 31;
        float[] fArr = this.A04;
        int hashCode = (floatToIntBits + (fArr == null ? 0 : Arrays.hashCode(fArr))) * 31;
        ?? r02 = this.A01;
        int i = r02;
        if (r02 != 0) {
            i = 1;
        }
        return ((hashCode + i) * 31) + (this.A03 ? 1 : 0);
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("RoundingOptions(isCircular=");
        A0h.append(this.A02);
        A0h.append(", cornerRadius=");
        A0h.append(this.A00);
        A0h.append(", cornerRadii=");
        A0h.append(Arrays.toString(this.A04));
        A0h.append(", isAntiAliased=");
        A0h.append(this.A01);
        A0h.append(", isForceRoundAtDecode=");
        A0h.append(this.A03);
        return C06910gm.A0o(A0h, ')');
    }

    public C07970jU(float[] fArr, float f, boolean z, boolean z2, boolean z3) {
        this.A02 = z;
        this.A00 = f;
        this.A04 = fArr;
        this.A01 = z2;
        this.A03 = z3;
    }
}
