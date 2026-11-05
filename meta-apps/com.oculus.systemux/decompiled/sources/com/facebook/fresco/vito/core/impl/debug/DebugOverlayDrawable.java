package com.facebook.fresco.vito.core.impl.debug;

import android.graphics.Canvas;
import android.graphics.ColorFilter;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.util.Pair;
import androidx.annotation.ColorInt;
import java.util.LinkedHashMap;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DebugOverlayDrawable.kt */
@Metadata
/* loaded from: classes.dex */
public class DebugOverlayDrawable extends Drawable {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @ColorInt
    private int backgroundColor;
    private int currentTextXPx;
    private int currentTextYPx;

    @NotNull
    private final LinkedHashMap<String, Pair<String, Integer>> debugData;

    @NotNull
    private final String identifier;
    private int lineIncrementPx;
    private int maxLineLength;

    @NotNull
    private final Paint paint;
    private int startTextXPx;
    private int startTextYPx;
    private int textGravity;

    /* JADX WARN: Multi-variable type inference failed */
    @JvmOverloads
    public DebugOverlayDrawable() {
        this(null, 1, 0 == true ? 1 : 0);
    }

    @JvmOverloads
    public final void addDebugData(@NotNull String key, @NotNull String value) {
        Intrinsics.checkNotNullParameter(key, "key");
        Intrinsics.checkNotNullParameter(value, "value");
        addDebugData$default(this, key, value, 0, 4, null);
    }

    @Override // android.graphics.drawable.Drawable
    public int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.Drawable
    public void setAlpha(int i) {
    }

    @Override // android.graphics.drawable.Drawable
    public void setColorFilter(@Nullable ColorFilter colorFilter) {
    }

    public /* synthetic */ DebugOverlayDrawable(String str, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? "" : str);
    }

    @JvmOverloads
    public DebugOverlayDrawable(@NotNull String identifier) {
        Intrinsics.checkNotNullParameter(identifier, "identifier");
        this.identifier = identifier;
        this.textGravity = 48;
        this.debugData = new LinkedHashMap<>();
        this.paint = new Paint(1);
        this.maxLineLength = 4;
        reset();
    }

    public static /* synthetic */ void addDebugData$default(DebugOverlayDrawable debugOverlayDrawable, String str, String str2, int i, int i2, Object obj) {
        if (obj != null) {
            throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: addDebugData");
        }
        if ((i2 & 4) != 0) {
            i = -1;
        }
        debugOverlayDrawable.addDebugData(str, str2, i);
    }

    @JvmOverloads
    public final void addDebugData(@NotNull String key, @NotNull String value, int i) {
        Intrinsics.checkNotNullParameter(key, "key");
        Intrinsics.checkNotNullParameter(value, "value");
        this.debugData.put(key, new Pair<>(value, Integer.valueOf(i)));
        this.maxLineLength = Math.max(value.length(), this.maxLineLength);
        Rect bounds = getBounds();
        Intrinsics.checkNotNullExpressionValue(bounds, "bounds");
        prepareDebugTextParameters(bounds);
    }

    public final void reset() {
        this.debugData.clear();
        this.maxLineLength = 4;
        invalidateSelf();
    }

    @Override // android.graphics.drawable.Drawable
    protected void onBoundsChange(@NotNull Rect bounds) {
        Intrinsics.checkNotNullParameter(bounds, "bounds");
        super.onBoundsChange(bounds);
        prepareDebugTextParameters(bounds);
    }

    @Override // android.graphics.drawable.Drawable
    public void draw(@NotNull Canvas canvas) {
        Intrinsics.checkNotNullParameter(canvas, "canvas");
        this.paint.setStyle(Paint.Style.STROKE);
        this.paint.setStrokeWidth(2.0f);
        this.paint.setColor(-26624);
        canvas.drawRect(getBounds().left, getBounds().top, getBounds().right, getBounds().bottom, this.paint);
        this.paint.setStyle(Paint.Style.FILL);
        this.paint.setColor(this.backgroundColor);
        canvas.drawRect(getBounds().left, getBounds().top, getBounds().right, getBounds().bottom, this.paint);
        this.paint.setStyle(Paint.Style.FILL);
        this.paint.setStrokeWidth(0.0f);
        this.paint.setColor(-1);
        this.currentTextXPx = this.startTextXPx;
        this.currentTextYPx = this.startTextYPx;
        addDebugText(canvas, "Vito", this.identifier, -16711936);
        for (Map.Entry<String, Pair<String, Integer>> entry : this.debugData.entrySet()) {
            String key = entry.getKey();
            Pair<String, Integer> value = entry.getValue();
            Object obj = value.first;
            Intrinsics.checkNotNullExpressionValue(obj, "value.first");
            Object obj2 = value.second;
            Intrinsics.checkNotNullExpressionValue(obj2, "value.second");
            addDebugText(canvas, key, (String) obj, ((Number) obj2).intValue());
        }
    }

    private final void prepareDebugTextParameters(Rect rect) {
        if (this.debugData.isEmpty() || this.maxLineLength <= 0) {
            return;
        }
        int iMin = Math.min(72, Math.max(16, Math.min(rect.width() / this.maxLineLength, rect.height() / this.debugData.size())));
        this.paint.setTextSize(iMin);
        this.lineIncrementPx = iMin + 8;
        this.startTextXPx = rect.left + 10;
        this.startTextYPx = this.textGravity == 80 ? rect.bottom - 10 : rect.top + 10 + iMin;
    }

    protected final void addDebugText(@NotNull Canvas canvas, @NotNull String label, @NotNull String value, int i) {
        Intrinsics.checkNotNullParameter(canvas, "canvas");
        Intrinsics.checkNotNullParameter(label, "label");
        Intrinsics.checkNotNullParameter(value, "value");
        String str = label + ": ";
        float fMeasureText = this.paint.measureText(str);
        float fMeasureText2 = this.paint.measureText(value);
        this.paint.setColor(1711276032);
        int i2 = this.currentTextXPx;
        int i3 = this.currentTextYPx;
        canvas.drawRect(i2 - 4, i3 + 8, i2 + fMeasureText + fMeasureText2 + 4, (i3 - this.lineIncrementPx) + 8, this.paint);
        this.paint.setColor(-1);
        canvas.drawText(str, this.currentTextXPx, this.currentTextYPx, this.paint);
        this.paint.setColor(i);
        canvas.drawText(value, this.currentTextXPx + fMeasureText, this.currentTextYPx, this.paint);
        if (this.textGravity == 80) {
            this.currentTextYPx -= this.lineIncrementPx;
        } else {
            this.currentTextYPx += this.lineIncrementPx;
        }
    }

    /* compiled from: DebugOverlayDrawable.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
