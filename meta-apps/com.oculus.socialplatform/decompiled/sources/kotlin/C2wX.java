package kotlin;

import com.oculus.qplclient.Utils;
import java.util.Arrays;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0007\n\u0000\n\u0002\u0010\u0014\n\u0002\b\u0012\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0086\b\u0018\u0000 \u001d2\u00020\u0001:\u0001\u001dB/\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0006\u0010\b\u001a\u00020\u0003\u0012\u0006\u0010\t\u001a\u00020\u0003¢\u0006\u0002\u0010\nJ\t\u0010\u0010\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0005HÆ\u0003J\u000b\u0010\u0012\u001a\u0004\u0018\u00010\u0007HÆ\u0003J\t\u0010\u0013\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0014\u001a\u00020\u0003HÆ\u0003J=\u0010\u0015\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00072\b\b\u0002\u0010\b\u001a\u00020\u00032\b\b\u0002\u0010\t\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u0016\u001a\u00020\u00032\b\u0010\u0017\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\u0006\u0010\u0018\u001a\u00020\u0003J\t\u0010\u0019\u001a\u00020\u001aHÖ\u0001J\t\u0010\u001b\u001a\u00020\u001cHÖ\u0001R\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\b\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u000fR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0002\u0010\u000fR\u0011\u0010\t\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\u000f¨\u0006\u001e"}, d2 = {"Lcom/facebook/fresco/vito/options/RoundingOptions;", "", "isCircular", "", "cornerRadius", "", "cornerRadii", "", "isAntiAliased", "isForceRoundAtDecode", "(ZF[FZZ)V", "getCornerRadii", "()[F", "getCornerRadius", "()F", "()Z", "component1", "component2", "component3", "component4", "component5", "copy", "equals", "other", "hasRoundedCorners", "hashCode", "", "toString", "", "Companion", "fbandroid.libraries.fresco.vito.options.src.main.java.com.facebook.fresco.vito.options.options"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2wX, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* data */ class C2wX {

    @NotNull
    public static final C2wX A05 = new C2wX(null, Utils.MEMORY_PRESSURE_0, true, false, false);

    @NotNull
    public static final C2wX A06 = new C2wX(null, Utils.MEMORY_PRESSURE_0, true, true, false);
    public final float A00;
    public final boolean A01;
    public final boolean A02;
    public final boolean A03;

    @Nullable
    public final float[] A04;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof C2wX) {
                C2wX c2wX = (C2wX) other;
                if (this.A02 != c2wX.A02 || Float.compare(this.A00, c2wX.A00) != 0 || !C2PO.A0Y(this.A04, c2wX.A04) || this.A01 != c2wX.A01 || this.A03 != c2wX.A03) {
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

    @NotNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("RoundingOptions(isCircular=");
        A0j.append(this.A02);
        A0j.append(", cornerRadius=");
        A0j.append(this.A00);
        A0j.append(", cornerRadii=");
        A0j.append(Arrays.toString(this.A04));
        A0j.append(", isAntiAliased=");
        A0j.append(this.A01);
        A0j.append(", isForceRoundAtDecode=");
        A0j.append(this.A03);
        return C1Gc.A0x(A0j);
    }

    public C2wX(float[] fArr, float f, @Nullable boolean z, boolean z2, boolean z3) {
        this.A02 = z;
        this.A00 = f;
        this.A04 = fArr;
        this.A01 = z2;
        this.A03 = z3;
    }
}
