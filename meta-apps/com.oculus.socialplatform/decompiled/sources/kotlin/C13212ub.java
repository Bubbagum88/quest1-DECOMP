package kotlin;

import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u0007\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u0000 \u000f2\u00020\u0001:\u0001\u000fB+\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0006\u0012\b\b\u0002\u0010\u0007\u001a\u00020\u0006¢\u0006\u0002\u0010\bJ\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\b\u0010\f\u001a\u00020\u0003H\u0016J\b\u0010\r\u001a\u00020\u000eH\u0016R\u0010\u0010\u0004\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/facebook/imagepipeline/common/ResizeOptions;", "", AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, "", AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY, "maxBitmapSize", "", "roundUpFraction", "(IIFF)V", "equals", "", "other", "hashCode", "toString", "", "Companion", "fbandroid.libraries.fresco.imagepipeline-base.src.main.java.com.facebook.imagepipeline.common"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2ub, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13212ub {

    @JvmField
    public final int A00;

    @JvmField
    public final int A01;

    public final boolean equals(@Nullable Object other) {
        if (other != this) {
            if (!(other instanceof C13212ub)) {
                return false;
            }
            C13212ub c13212ub = (C13212ub) other;
            if (this.A01 != c13212ub.A01 || this.A00 != c13212ub.A00) {
                return false;
            }
        }
        return true;
    }

    @NotNull
    public final String toString() {
        String format = String.format(null, "%dx%d", Arrays.copyOf(AnonymousClass001.A1b(Integer.valueOf(this.A01), this.A00), 2));
        C2PO.A0E(format);
        return format;
    }

    public final int hashCode() {
        return ((this.A01 + 31) * 31) + this.A00;
    }

    public /* synthetic */ C13212ub(int i, int i2) {
        this.A01 = i;
        this.A00 = i2;
    }
}
