package com.oculus.panelapp.destinationui.utils;

import android.graphics.drawable.Drawable;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DestinationUiQDSUtil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DestinationUiQDSUtil {

    @NotNull
    public static final DestinationUiQDSUtil INSTANCE = new DestinationUiQDSUtil();

    private DestinationUiQDSUtil() {
    }

    @Nullable
    public final Drawable secondaryButtonBackground(@NotNull DestinationUiPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        return panelApp.getContext().getDrawable(panelApp.isQdsEnabled() ? R.drawable.ocbutton_secondary_on_card_media : com.oculus.common.ocui.R.drawable.ocbutton_secondary_on_media);
    }
}
