package kotlin;

import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0007\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\b\u001a\u00020\u00062\u0006\u0010\t\u001a\u00020\u0006H\u0007J\u001c\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0007J\"\u0010\n\u001a\u00020\u000b2\u0006\u0010\u0010\u001a\u00020\u00062\u0006\u0010\u0011\u001a\u00020\u00062\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0006X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcom/facebook/imagepipeline/producers/ThumbnailSizeChecker;", "", "()V", "ACCEPTABLE_REQUESTED_TO_ACTUAL_SIZE_RATIO", "", "ROTATED_90_DEGREES_CLOCKWISE", "", "ROTATED_90_DEGREES_COUNTER_CLOCKWISE", "getAcceptableSize", "size", "isImageBigEnough", "", "encodedImage", "Lcom/facebook/imagepipeline/image/EncodedImage;", "resizeOptions", "Lcom/facebook/imagepipeline/common/ResizeOptions;", AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY, "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2uM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13102uM {
    @JvmStatic
    public static final boolean A00(C13212ub c13212ub, int i, @Nullable int i2) {
        int i3;
        int i4;
        int i5 = (int) (i * 1.3333334f);
        if (c13212ub == null) {
            if (i5 < 2048.0f) {
                return false;
            }
            i3 = (int) (i2 * 1.3333334f);
            i4 = 2048;
        } else {
            if (i5 < c13212ub.A01) {
                return false;
            }
            i3 = (int) (i2 * 1.3333334f);
            i4 = c13212ub.A00;
        }
        return i3 >= i4;
    }

    @JvmStatic
    public static final boolean A01(@Nullable C13212ub c13212ub, @Nullable C12342sa c12342sa) {
        int i;
        int i2;
        if (c12342sa == null) {
            return false;
        }
        C12342sa.A04(c12342sa);
        int i3 = c12342sa.A02;
        if (i3 == 90 || i3 == 270) {
            C12342sa.A04(c12342sa);
            i = c12342sa.A01;
            C12342sa.A04(c12342sa);
            i2 = c12342sa.A05;
        } else {
            C12342sa.A04(c12342sa);
            i = c12342sa.A05;
            C12342sa.A04(c12342sa);
            i2 = c12342sa.A01;
        }
        return A00(c13212ub, i, i2);
    }
}
