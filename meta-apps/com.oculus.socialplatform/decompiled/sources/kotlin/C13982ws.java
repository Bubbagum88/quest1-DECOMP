package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.qplclient.Utils;
import java.util.Arrays;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2ws, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13982ws {
    public Integer A04 = AnonymousClass004.A01;
    public boolean A05 = false;

    @Nullable
    public float[] A06 = null;
    public int A03 = 0;
    public float A00 = Utils.MEMORY_PRESSURE_0;
    public int A02 = 0;
    public float A01 = Utils.MEMORY_PRESSURE_0;

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C13982ws c13982ws = (C13982ws) obj;
            if (this.A05 == c13982ws.A05 && this.A03 == c13982ws.A03 && Float.compare(c13982ws.A00, this.A00) == 0 && this.A02 == c13982ws.A02 && Float.compare(c13982ws.A01, this.A01) == 0 && this.A04 == c13982ws.A04) {
                return Arrays.equals(this.A06, c13982ws.A06);
            }
        }
        return false;
    }

    public final int hashCode() {
        int intValue = this.A04.intValue();
        int hashCode = ((((intValue != 0 ? "BITMAP_ONLY" : "OVERLAY_COLOR").hashCode() + intValue) * 31) + (this.A05 ? 1 : 0)) * 31;
        float[] fArr = this.A06;
        int hashCode2 = (((hashCode + (fArr != null ? Arrays.hashCode(fArr) : 0)) * 31) + this.A03) * 31;
        float f = this.A00;
        int floatToIntBits = (((hashCode2 + (f != Utils.MEMORY_PRESSURE_0 ? Float.floatToIntBits(f) : 0)) * 31) + this.A02) * 31;
        float f2 = this.A01;
        return (floatToIntBits + (f2 != Utils.MEMORY_PRESSURE_0 ? Float.floatToIntBits(f2) : 0)) * 31 * 31;
    }
}
