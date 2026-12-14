package kotlin;

import android.content.res.Resources;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.NinePatchDrawable;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J+\u0010\u0003\u001a\u00020\u0004\"\f\b\u0000\u0010\u0005*\u00020\u0006*\u00020\u00072\u0006\u0010\b\u001a\u0002H\u00052\u0006\u0010\t\u001a\u00020\nH\u0002¢\u0006\u0002\u0010\u000bJ5\u0010\f\u001a\u00020\u0006\"\f\b\u0000\u0010\u0005*\u00020\u0006*\u00020\u00072\u0006\u0010\b\u001a\u0002H\u00052\b\u0010\t\u001a\u0004\u0018\u00010\n2\u0006\u0010\r\u001a\u00020\u000eH\u0002¢\u0006\u0002\u0010\u000fJ-\u0010\u0010\u001a\u00020\u0006\"\f\b\u0000\u0010\u0005*\u00020\u0006*\u00020\u00072\u0006\u0010\b\u001a\u0002H\u00052\b\u0010\t\u001a\u0004\u0018\u00010\nH\u0002¢\u0006\u0002\u0010\u0011J-\u0010\u0012\u001a\u0002H\u0005\"\f\b\u0000\u0010\u0005*\u00020\u0006*\u00020\u00072\u0006\u0010\u0013\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u0016H\u0002¢\u0006\u0002\u0010\u0017J+\u0010\u0012\u001a\u0002H\u0005\"\f\b\u0000\u0010\u0005*\u00020\u0006*\u00020\u00072\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\b\u001a\u00020\u0006H\u0002¢\u0006\u0002\u0010\u0018J7\u0010\u0019\u001a\u00020\u0006\"\f\b\u0000\u0010\u0005*\u00020\u0006*\u00020\u00072\u0006\u0010\b\u001a\u0002H\u00052\b\u0010\t\u001a\u0004\u0018\u00010\n2\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0002¢\u0006\u0002\u0010\u000fJ*\u0010\u001a\u001a\u00020\u00062\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\b\u0010\t\u001a\u0004\u0018\u00010\n2\b\u0010\r\u001a\u0004\u0018\u00010\u000eJ*\u0010\u001a\u001a\u00020\u00062\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\b\u001a\u00020\u00062\b\u0010\t\u001a\u0004\u0018\u00010\n2\b\u0010\r\u001a\u0004\u0018\u00010\u000eJ*\u0010\u001b\u001a\u00020\u00062\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\t\u001a\u00020\n2\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0002J*\u0010\u001b\u001a\u00020\u00062\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\b\u001a\u00020\u00062\u0006\u0010\t\u001a\u00020\n2\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0002J\"\u0010\u001c\u001a\u00020\u00062\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0002J\"\u0010\u001c\u001a\u00020\u00062\u0006\u0010\u0013\u001a\u00020\u00142\u0006\u0010\b\u001a\u00020\u00062\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0002J+\u0010\u001d\u001a\u00020\u0006\"\f\b\u0000\u0010\u0005*\u00020\u0006*\u00020\u00072\u0006\u0010\b\u001a\u0002H\u00052\u0006\u0010\t\u001a\u00020\nH\u0002¢\u0006\u0002\u0010\u0011¨\u0006\u001e"}, d2 = {"Lcom/facebook/fresco/vito/drawable/RoundingUtils;", "", "()V", "applyBorders", "", "T", "Landroid/graphics/drawable/Drawable;", "Lcom/facebook/drawee/drawable/Rounded;", "drawable", "borderOptions", "Lcom/facebook/fresco/vito/options/BorderOptions;", "(Landroid/graphics/drawable/Drawable;Lcom/facebook/fresco/vito/options/BorderOptions;)V", "applyRounding", "roundingOptions", "Lcom/facebook/fresco/vito/options/RoundingOptions;", "(Landroid/graphics/drawable/Drawable;Lcom/facebook/fresco/vito/options/BorderOptions;Lcom/facebook/fresco/vito/options/RoundingOptions;)Landroid/graphics/drawable/Drawable;", "circularDrawable", "(Landroid/graphics/drawable/Drawable;Lcom/facebook/fresco/vito/options/BorderOptions;)Landroid/graphics/drawable/Drawable;", "getRoundedDrawable", "resources", "Landroid/content/res/Resources;", "bitmap", "Landroid/graphics/Bitmap;", "(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)Landroid/graphics/drawable/Drawable;", "(Landroid/content/res/Resources;Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;", "roundedCornerDrawable", "roundedDrawable", "roundedDrawableWithBorder", "roundedDrawableWithoutBorder", "squareDrawableWithBorder", "fbandroid.libraries.fresco.vito.core.src.main.java.com.facebook.fresco.vito.drawable.drawable"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2wV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2wV {

    @NotNull
    public static final C2wV A00 = new C2wV();

    public static final <T extends Drawable & InterfaceC14162xF> T A00(Resources resources, Drawable drawable) {
        if (drawable instanceof BitmapDrawable) {
            return new C46m(resources, ((BitmapDrawable) drawable).getBitmap(), null);
        }
        if (drawable instanceof NinePatchDrawable) {
            return new AnonymousClass474((NinePatchDrawable) drawable);
        }
        if (drawable instanceof ColorDrawable) {
            return new C46o(((ColorDrawable) drawable).getColor());
        }
        throw C1Gd.A0t(AnonymousClass001.A0Y("Rounding of the drawable type not supported: ", drawable));
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Landroid/graphics/drawable/Drawable;:LX/2xF;>(TT;LX/2wZ;LX/2wX;)Landroid/graphics/drawable/Drawable; */
    /* JADX WARN: Multi-variable type inference failed */
    public static final void A01(Drawable drawable, C13802wZ c13802wZ, C2wX c2wX) {
        if (c2wX.A02) {
            InterfaceC14162xF interfaceC14162xF = (InterfaceC14162xF) drawable;
            interfaceC14162xF.A8a(true);
            if (c13802wZ != null) {
                interfaceC14162xF.A8W(c13802wZ.A02, c13802wZ.A01);
                interfaceC14162xF.A8o(c13802wZ.A00);
                return;
            }
            return;
        }
        if (c13802wZ != null) {
            InterfaceC14162xF interfaceC14162xF2 = (InterfaceC14162xF) drawable;
            interfaceC14162xF2.A8W(c13802wZ.A02, c13802wZ.A01);
            interfaceC14162xF2.A8o(c13802wZ.A00);
        }
        float[] fArr = c2wX.A04;
        InterfaceC14162xF interfaceC14162xF3 = (InterfaceC14162xF) drawable;
        if (fArr != null) {
            interfaceC14162xF3.A8t(fArr);
        } else {
            interfaceC14162xF3.A8u(c2wX.A00);
        }
    }
}
