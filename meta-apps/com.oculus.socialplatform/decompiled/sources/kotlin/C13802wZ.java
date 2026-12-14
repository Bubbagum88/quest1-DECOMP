package kotlin;

import androidx.annotation.ColorInt;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0007\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\n\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0086\b\u0018\u0000 \u00142\u00020\u0001:\u0001\u0014B+\u0012\b\b\u0001\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\t\u0010\n\u001a\u00020\u0003HÆ\u0003J\t\u0010\u000b\u001a\u00020\u0005HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\t\u0010\r\u001a\u00020\bHÆ\u0003J1\u0010\u000e\u001a\u00020\u00002\b\b\u0003\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00052\b\b\u0002\u0010\u0007\u001a\u00020\bHÆ\u0001J\u0013\u0010\u000f\u001a\u00020\b2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0003HÖ\u0001J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001R\u0010\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0006\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u00020\b8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/facebook/fresco/vito/options/BorderOptions;", "", "color", "", AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, "", "padding", "scaleDownInsideBorders", "", "(IFFZ)V", "component1", "component2", "component3", "component4", "copy", "equals", "other", "hashCode", "toString", "", "Companion", "fbandroid.libraries.fresco.vito.options.src.main.java.com.facebook.fresco.vito.options.options"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2wZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* data */ class C13802wZ {

    @JvmField
    public final float A00;

    @JvmField
    public final float A01;

    @ColorInt
    @JvmField
    public final int A02;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof C13802wZ) {
                C13802wZ c13802wZ = (C13802wZ) other;
                if (this.A02 != c13802wZ.A02 || Float.compare(this.A01, c13802wZ.A01) != 0 || Float.compare(this.A00, c13802wZ.A00) != 0) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((this.A02 * 31) + Float.floatToIntBits(this.A01)) * 31) + Float.floatToIntBits(this.A00)) * 31;
    }

    @NotNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("BorderOptions(color=");
        A0j.append(this.A02);
        A0j.append(", width=");
        A0j.append(this.A01);
        A0j.append(", padding=");
        A0j.append(this.A00);
        A0j.append(", scaleDownInsideBorders=");
        A0j.append(false);
        return C1Gc.A0x(A0j);
    }

    public C13802wZ(@ColorInt int i, float f, float f2) {
        this.A02 = i;
        this.A01 = f;
        this.A00 = f2;
    }
}
