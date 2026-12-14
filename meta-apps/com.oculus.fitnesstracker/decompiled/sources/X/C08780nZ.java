package X;

import com.facebook.react.uimanager.BaseViewManager;
import java.util.Arrays;

/* renamed from: X.0nZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08780nZ {
    public Integer A04 = AnonymousClass003.A01;
    public boolean A06 = false;
    public float[] A07 = null;
    public int A03 = 0;
    public float A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    public int A02 = 0;
    public float A01 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    public boolean A05 = false;

    public static C08780nZ A00() {
        C08780nZ c08780nZ = new C08780nZ();
        float[] fArr = c08780nZ.A07;
        if (fArr == null) {
            fArr = new float[8];
            c08780nZ.A07 = fArr;
        }
        Arrays.fill(fArr, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        return c08780nZ;
    }

    public final void A01() {
        this.A05 = true;
    }

    public final void A03(float f, int i) {
        C0G7.A03("the border width cannot be < 0", AnonymousClass001.A0h((f > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 1 : (f == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 0 : -1))));
        this.A00 = f;
        this.A02 = i;
    }

    public final void A02(float f, float f2, float f3, float f4) {
        float[] fArr = this.A07;
        if (fArr == null) {
            fArr = new float[8];
            this.A07 = fArr;
        }
        fArr[1] = f;
        fArr[0] = f;
        fArr[3] = f2;
        fArr[2] = f2;
        fArr[5] = f3;
        fArr[4] = f3;
        fArr[7] = f4;
        fArr[6] = f4;
    }

    public final void A04(int i) {
        this.A03 = i;
        this.A04 = AnonymousClass003.A00;
    }

    public final void A05(Integer num) {
        this.A04 = num;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C08780nZ c08780nZ = (C08780nZ) obj;
            if (this.A06 == c08780nZ.A06 && this.A03 == c08780nZ.A03 && Float.compare(c08780nZ.A00, this.A00) == 0 && this.A02 == c08780nZ.A02 && Float.compare(c08780nZ.A01, this.A01) == 0 && this.A04 == c08780nZ.A04 && this.A05 == c08780nZ.A05) {
                return Arrays.equals(this.A07, c08780nZ.A07);
            }
        }
        return false;
    }

    public final int hashCode() {
        int intValue = this.A04.intValue();
        int hashCode = ((((intValue != 0 ? "BITMAP_ONLY" : "OVERLAY_COLOR").hashCode() + intValue) * 31) + (this.A06 ? 1 : 0)) * 31;
        float[] fArr = this.A07;
        int hashCode2 = (((hashCode + (fArr != null ? Arrays.hashCode(fArr) : 0)) * 31) + this.A03) * 31;
        float f = this.A00;
        int floatToIntBits = (((hashCode2 + (f != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? Float.floatToIntBits(f) : 0)) * 31) + this.A02) * 31;
        float f2 = this.A01;
        return ((floatToIntBits + (f2 != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? Float.floatToIntBits(f2) : 0)) * 31 * 31) + (this.A05 ? 1 : 0);
    }

    public final float[] A06() {
        return this.A07;
    }
}
