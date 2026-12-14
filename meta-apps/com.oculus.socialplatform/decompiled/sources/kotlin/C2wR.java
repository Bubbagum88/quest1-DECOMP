package kotlin;

import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import com.oculus.systemdialog.DialogProgressIndicator;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.io.Closeable;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000r\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0010\u0007\n\u0002\b\t\b&\u0018\u0000 <2\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u00052\u00020\u00062\u00020\u0007:\u0001<B\u0005¢\u0006\u0002\u0010\bJ\b\u0010'\u001a\u00020(H&J\b\u0010)\u001a\u00020(H&J\b\u0010*\u001a\u00020(H\u0016J\u000e\u0010+\u001a\u00020(2\u0006\u0010,\u001a\u00020\u000eJ\b\u0010-\u001a\u00020.H\u0016J\u0014\u0010/\u001a\u0004\u0018\u00010\u001c2\b\u00100\u001a\u0004\u0018\u00010\u001cH\u0016J\u0012\u00101\u001a\u0004\u0018\u00010\u001c2\b\u00100\u001a\u0004\u0018\u00010\u001cJ\u000e\u00102\u001a\u00020(2\u0006\u00103\u001a\u000204J\u0012\u00105\u001a\u0004\u0018\u00010\u001c2\b\u00100\u001a\u0004\u0018\u00010\u001cJ\u0012\u00106\u001a\u00020(2\b\u0010%\u001a\u0004\u0018\u00010&H\u0016J\u0018\u00107\u001a\u00020.2\u0006\u00108\u001a\u00020.2\u0006\u00109\u001a\u00020.H\u0016J\u0006\u0010:\u001a\u00020(J\u0006\u0010;\u001a\u00020(R\u0013\u0010\t\u001a\u0004\u0018\u00010\n8F¢\u0006\u0006\u001a\u0004\b\u000b\u0010\fR\u0012\u0010\r\u001a\u00020\u000eX¦\u0004¢\u0006\u0006\u001a\u0004\b\u000f\u0010\u0010R\u0013\u0010\u0011\u001a\u0004\u0018\u00010\u00128F¢\u0006\u0006\u001a\u0004\b\u0013\u0010\u0014R\u0012\u0010\u0015\u001a\u00020\u000eX¦\u0004¢\u0006\u0006\u001a\u0004\b\u0016\u0010\u0010R\u0014\u0010\u0017\u001a\u0004\u0018\u00010\u0018X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0019\u0010\u001aR\u0013\u0010\u001b\u001a\u0004\u0018\u00010\u001c8F¢\u0006\u0006\u001a\u0004\b\u001d\u0010\u001eR\u001c\u0010\u001f\u001a\u0004\u0018\u00010 X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b!\u0010\"\"\u0004\b#\u0010$R\u0010\u0010%\u001a\u0004\u0018\u00010&X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006="}, d2 = {"Lcom/facebook/fresco/vito/core/impl/FrescoDrawable2;", "Lcom/facebook/drawee/drawable/FadeDrawable;", "Landroid/graphics/drawable/Drawable$Callback;", "Lcom/facebook/drawee/drawable/TransformCallback;", "Lcom/facebook/drawee/drawable/TransformAwareDrawable;", "Ljava/io/Closeable;", "Lcom/facebook/drawee/components/DeferredReleaser$Releasable;", "Lcom/facebook/fresco/vito/core/FrescoDrawableInterface;", "()V", "actualImageFocusPoint", "Landroid/graphics/PointF;", "getActualImageFocusPoint", "()Landroid/graphics/PointF;", "actualImageHeightPx", "", "getActualImageHeightPx", "()I", "actualImageScaleType", "Lcom/facebook/drawee/drawable/ScalingUtils$ScaleType;", "getActualImageScaleType", "()Lcom/facebook/drawee/drawable/ScalingUtils$ScaleType;", "actualImageWidthPx", "getActualImageWidthPx", "actualImageWrapper", "Lcom/facebook/drawee/drawable/ScaleTypeDrawable;", "getActualImageWrapper", "()Lcom/facebook/drawee/drawable/ScaleTypeDrawable;", "overlayDrawable", "Landroid/graphics/drawable/Drawable;", "getOverlayDrawable", "()Landroid/graphics/drawable/Drawable;", "viewportDimensions", "Landroid/graphics/Rect;", "getViewportDimensions", "()Landroid/graphics/Rect;", "setViewportDimensions", "(Landroid/graphics/Rect;)V", "visibilityCallback", "Lcom/facebook/drawee/drawable/VisibilityCallback;", "cancelReleaseDelayed", "", "cancelReleaseNextFrame", "close", "fadeInImage", "durationMs", "hasImage", "", "setOverlayDrawable", "drawable", "setPlaceholderDrawable", "setProgress", DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY, "", "setProgressDrawable", "setVisibilityCallback", "setVisible", "visible", "restart", "showImageImmediately", "showProgressImmediately", "Companion", "fbandroid.libraries.fresco.vito.core-java-impl.src.main.java.com.facebook.fresco.vito.core.impl.impl"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2wR, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2wR extends C13812wa implements Closeable, InterfaceC14392xd, InterfaceC14282xR, InterfaceC14402xe, Drawable.Callback, C2wQ {

    @Nullable
    public InterfaceC14292xS A00;

    public C2wR() {
        super(new Drawable[4], 1);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A08(float f) {
        Drawable A02 = A02(2);
        if (A02 != 0) {
            boolean z = A02 instanceof Animatable;
            if (f >= 0.999f) {
                if (z) {
                    ((Animatable) A02).stop();
                }
            } else if (z) {
                ((Animatable) A02).start();
            }
            A02.setLevel(Math.round(f * 10000));
        }
    }

    public void close() {
        int i = 0;
        Object A02 = A02(0);
        if (A02 instanceof Animatable) {
            ((Animatable) A02).stop();
        }
        do {
            A03(null, i);
            i++;
        } while (i < 4);
    }

    public static void A00(C2wK c2wK) {
        if (c2wK.A05 == null || c2wK.A04 == null) {
            return;
        }
        C2wH c2wH = c2wK.A0A;
        long A0A = c2wK.A0A();
        C14082x5 A00 = C2wJ.A00(null, null, c2wK);
        String A04 = C03K.A04(AndroidPanelApp.LAYER_CLIPPING_COMMAND_V_KEY, A0A);
        C2PO.A0E(A04);
        c2wH.A00.A04(A00, A04);
    }

    public final void A07() {
        ((C13812wa) this).A03++;
        boolean[] zArr = this.A0A;
        zArr[0] = false;
        int[] iArr = this.A08;
        iArr[0] = 0;
        invalidateSelf();
        zArr[2] = false;
        iArr[2] = 0;
        invalidateSelf();
        A06(1);
        A04();
    }

    public final void A09(int i) {
        ((C13812wa) this).A02 = i;
        if (((C13812wa) this).A04 == 1) {
            ((C13812wa) this).A04 = 0;
        }
        ((C13812wa) this).A03++;
        ((C13812wa) this).A04 = 0;
        boolean[] zArr = this.A0A;
        zArr[0] = false;
        invalidateSelf();
        ((C13812wa) this).A04 = 0;
        zArr[2] = false;
        invalidateSelf();
        ((C13812wa) this).A04 = 0;
        zArr[1] = true;
        invalidateSelf();
        A04();
    }

    @Override // kotlin.C14352xZ, android.graphics.drawable.Drawable
    public final boolean setVisible(boolean visible, boolean restart) {
        InterfaceC14292xS interfaceC14292xS = this.A00;
        if (interfaceC14292xS != null) {
            interfaceC14292xS.A7E(visible);
        }
        return super.setVisible(visible, restart);
    }
}
