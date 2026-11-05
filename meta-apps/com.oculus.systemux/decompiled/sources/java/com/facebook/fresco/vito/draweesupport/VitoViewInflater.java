package java.com.facebook.fresco.vito.draweesupport;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import com.facebook.drawee.drawable.ScalingUtils;
import com.facebook.drawee.generic.GenericDraweeHierarchyInflater;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: VitoViewInflater.kt */
@Metadata
/* loaded from: classes.dex */
public final class VitoViewInflater {

    @NotNull
    public static final VitoViewInflater INSTANCE = new VitoViewInflater();

    private VitoViewInflater() {
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x0176  */
    /* JADX WARN: Removed duplicated region for block: B:102:0x0179  */
    /* JADX WARN: Removed duplicated region for block: B:103:0x017b  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x017e  */
    /* JADX WARN: Removed duplicated region for block: B:106:0x017f  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x014f A[PHI: r4 r7 r8
      0x014f: PHI (r4v15 boolean) = (r4v13 boolean), (r4v13 boolean), (r4v25 boolean), (r4v25 boolean) binds: [B:92:0x0167, B:93:0x0169, B:75:0x014a, B:76:0x014c] A[DONT_GENERATE, DONT_INLINE]
      0x014f: PHI (r7v21 boolean) = (r7v19 boolean), (r7v19 boolean), (r7v27 boolean), (r7v27 boolean) binds: [B:92:0x0167, B:93:0x0169, B:75:0x014a, B:76:0x014c] A[DONT_GENERATE, DONT_INLINE]
      0x014f: PHI (r8v6 boolean) = (r8v4 boolean), (r8v4 boolean), (r8v12 boolean), (r8v12 boolean) binds: [B:92:0x0167, B:93:0x0169, B:75:0x014a, B:76:0x014c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:96:0x016f  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0171  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0174  */
    @kotlin.jvm.JvmStatic
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final com.facebook.fresco.vito.options.ImageOptions.Builder inflateImageOptionsBuilder(@org.jetbrains.annotations.NotNull android.content.Context r17, @org.jetbrains.annotations.Nullable android.util.AttributeSet r18) {
        /*
            Method dump skipped, instructions count: 496
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: java.com.facebook.fresco.vito.draweesupport.VitoViewInflater.inflateImageOptionsBuilder(android.content.Context, android.util.AttributeSet):com.facebook.fresco.vito.options.ImageOptions$Builder");
    }

    private final ScalingUtils.ScaleType getScaleType(TypedArray typedArray, int i) {
        return GenericDraweeHierarchyInflater.getScaleTypeFromXml(typedArray, i);
    }

    private final Drawable getDrawable(Context context, TypedArray typedArray, int i) {
        return GenericDraweeHierarchyInflater.getDrawable(context, typedArray, i);
    }
}
