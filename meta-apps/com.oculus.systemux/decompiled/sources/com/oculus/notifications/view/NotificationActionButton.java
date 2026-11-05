package com.oculus.notifications.view;

import android.content.Context;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.util.AttributeSet;
import com.oculus.ocui.OCButton;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: NotificationActionButton.kt */
@Metadata
/* loaded from: classes.dex */
public final class NotificationActionButton extends OCButton {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NotificationActionButton(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    public final void setBackgroundWithIcon(@NotNull BitmapDrawable iconDrawable, @NotNull Drawable backgroundDrawable) {
        Intrinsics.checkNotNullParameter(iconDrawable, "iconDrawable");
        Intrinsics.checkNotNullParameter(backgroundDrawable, "backgroundDrawable");
        iconDrawable.setGravity(17);
        setBackground(new LayerDrawable(new Drawable[]{backgroundDrawable, iconDrawable}));
    }
}
