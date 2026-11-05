package com.oculus.panelapp.bugreporter.common;

import android.content.Context;
import android.util.AttributeSet;
import com.oculus.ocui.OCMultiLayerContainer;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BaseView.kt */
@Metadata
/* loaded from: classes2.dex */
public abstract class BaseView extends OCMultiLayerContainer {
    public abstract void onHide();

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BaseView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
    }
}
