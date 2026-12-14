package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\b\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\b\u0018\u00002\u00020\u00012\u00020\u0002B\u0019\u0012\b\b\u0002\u0010\u0003\u001a\u00020\u0004\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0004¢\u0006\u0002\u0010\u0006J\t\u0010\b\u001a\u00020\u0004HÆ\u0003J\t\u0010\t\u001a\u00020\u0004HÂ\u0003J\u001d\u0010\n\u001a\u00020\u00002\b\b\u0002\u0010\u0003\u001a\u00020\u00042\b\b\u0002\u0010\u0005\u001a\u00020\u0004HÆ\u0001J\u0013\u0010\u000b\u001a\u00020\u00042\b\u0010\f\u001a\u0004\u0018\u00010\rHÖ\u0003J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001J\b\u0010\u0010\u001a\u00020\u0004H\u0016J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\u0010\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0016R\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0003\u0010\u0007R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/facebook/fresco/vito/nativecode/CircularBitmapTransformation;", "Lcom/facebook/imagepipeline/transformation/BitmapTransformation;", "Lcom/facebook/imagepipeline/transformation/CircularTransformation;", "isAntiAliased", "", "useFastNativeRounding", "(ZZ)V", "()Z", "component1", "component2", "copy", "equals", "other", "", "hashCode", "", "modifiesTransparency", "toString", "", "transform", "", "bitmap", "Landroid/graphics/Bitmap;", "fbandroid.libraries.fresco.vito.nativecode.src.main.java.com.facebook.fresco.vito.nativecode.nativecode"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2uU, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* data */ class C2uU implements InterfaceC02590bd {
    public final boolean A00;
    public final boolean A01;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof C2uU) {
                C2uU c2uU = (C2uU) other;
                if (this.A00 != c2uU.A00 || this.A01 != c2uU.A01) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [int] */
    /* JADX WARN: Type inference failed for: r0v3 */
    /* JADX WARN: Type inference failed for: r0v4 */
    public final int hashCode() {
        boolean z = this.A00;
        ?? r0 = z;
        if (z) {
            r0 = 1;
        }
        return (r0 * 31) + (this.A01 ? 1 : 0);
    }

    @NotNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("CircularBitmapTransformation(isAntiAliased=");
        A0j.append(this.A00);
        A0j.append(", useFastNativeRounding=");
        A0j.append(this.A01);
        return C1Gc.A0x(A0j);
    }

    public C2uU(boolean z, boolean z2) {
        this.A00 = z;
        this.A01 = z2;
    }

    public C2uU() {
        this(true, false);
    }
}
