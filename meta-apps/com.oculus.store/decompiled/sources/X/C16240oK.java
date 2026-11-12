package X;

import java.util.Arrays;

/* renamed from: X.0oK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16240oK extends AbstractC16250oL {
    public Integer A00;
    public final String A01;
    public final float[] A02;

    public C16240oK(float[] fArr, String str) {
        fArr.getClass();
        this.A02 = fArr;
        if (fArr.length == 0) {
            throw AnonymousClass000.A0V("Embedding values cannot be empty.");
        }
        str.getClass();
        this.A01 = str;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof C16240oK)) {
                C16240oK c16240oK = (C16240oK) obj;
                if (!Arrays.equals(this.A02, c16240oK.A02) || !this.A01.equals(c16240oK.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        Integer numValueOf = this.A00;
        if (numValueOf == null) {
            numValueOf = Integer.valueOf(AnonymousClass001.A0D(Integer.valueOf(Arrays.hashCode(this.A02)), this.A01));
            this.A00 = numValueOf;
        }
        return numValueOf.intValue();
    }
}
