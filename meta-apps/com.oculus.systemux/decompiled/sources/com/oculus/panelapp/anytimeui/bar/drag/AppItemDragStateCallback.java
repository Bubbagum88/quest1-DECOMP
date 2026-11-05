package com.oculus.panelapp.anytimeui.bar.drag;

import android.graphics.ColorFilter;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.util.TypedValue;
import android.widget.ImageView;
import com.oculus.common.ocui.R;
import com.oculus.panelapp.anytimeui.bar.drag.BarAppTileDragItem;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AppItemDragStateCallback.kt */
@Metadata
/* loaded from: classes.dex */
public final class AppItemDragStateCallback implements BarAppTileDragItem.DragStateCallback {

    @NotNull
    private final ImageView imageView;

    @Nullable
    private final ColorFilter originalColorFilter;

    public AppItemDragStateCallback(@NotNull ImageView imageView) {
        Intrinsics.checkNotNullParameter(imageView, "imageView");
        this.imageView = imageView;
        this.originalColorFilter = this.imageView.getColorFilter();
    }

    @Override // com.oculus.panelapp.anytimeui.bar.drag.BarAppTileDragItem.DragStateCallback
    public void onStartedDragging() {
        TypedValue typedValue = new TypedValue();
        this.imageView.getContext().getTheme().resolveAttribute(R.attr.ocOverlayOnMedia, typedValue, true);
        this.imageView.setColorFilter(new PorterDuffColorFilter(typedValue.data, PorterDuff.Mode.SRC_ATOP));
    }

    @Override // com.oculus.panelapp.anytimeui.bar.drag.BarAppTileDragItem.DragStateCallback
    public void onStoppedDragging() {
        this.imageView.setColorFilter(this.originalColorFilter);
    }
}
