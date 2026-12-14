package kotlin;

import java.util.Arrays;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000b\n\u0002\b\n\n\u0002\u0010\u000e\n\u0002\b\u0005\u0018\u0000 \u00122\u00020\u0001:\u0003\u0012\u0013\u0014B\u0017\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\n\u001a\u00020\u0005J\u0013\u0010\u000b\u001a\u00020\u00052\b\u0010\f\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\b\u0010\r\u001a\u00020\u0003H\u0016J\u0006\u0010\u000e\u001a\u00020\u0005J\b\u0010\u000f\u001a\u00020\u0010H\u0016J\u0006\u0010\u0011\u001a\u00020\u0005R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\u0007\u001a\u00020\u00038F¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/facebook/imagepipeline/common/RotationOptions;", "", "rotation", "", "deferUntilRendered", "", "(IZ)V", "forcedAngle", "getForcedAngle", "()I", "canDeferUntilRendered", "equals", "other", "hashCode", "rotationEnabled", "toString", "", "useImageMetadata", "Companion", "Rotation", "RotationAngle", "fbandroid.libraries.fresco.imagepipeline-base.src.main.java.com.facebook.imagepipeline.sourceonlyabi"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.1xD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1xD {

    @NotNull
    public static final C1xD A02 = new C1xD(false);

    @NotNull
    public static final C1xD A03 = new C1xD(true);
    public final int A00 = -1;
    public final boolean A01;

    public C1xD(boolean z) {
        this.A01 = z;
    }

    public final boolean equals(@Nullable Object other) {
        if (other != this) {
            return (other instanceof C1xD) && this.A01 == ((C1xD) other).A01;
        }
        return true;
    }

    public final int hashCode() {
        Boolean valueOf = Boolean.valueOf(this.A01);
        return ((AnonymousClass001.A03(-1) + 31) * 31) + (valueOf != null ? valueOf.hashCode() : 0);
    }

    @NotNull
    public final String toString() {
        String format = String.format(null, "%d defer:%b", Arrays.copyOf(new Object[]{-1, Boolean.valueOf(this.A01)}, 2));
        C2PO.A0E(format);
        return format;
    }
}
