package com.oculus.panelapp.anytimeui.bar.apps.utils;

import android.content.Context;
import android.graphics.Outline;
import android.view.View;
import android.view.ViewOutlineProvider;
import com.oculus.ocui.OCConstants;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: DynamicAppsImageUtil.kt */
@Metadata
/* loaded from: classes.dex */
public final class DynamicAppsImageUtil {

    @NotNull
    public static final Companion Companion = new Companion(null);

    /* compiled from: DynamicAppsImageUtil.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final void setAppTileOutline(@NotNull final Context context, @NotNull View view) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(view, "view");
            view.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.anytimeui.bar.apps.utils.DynamicAppsImageUtil$Companion$setAppTileOutline$outlineProvider$1
                @Override // android.view.ViewOutlineProvider
                public void getOutline(@NotNull View view2, @NotNull Outline outline) {
                    Intrinsics.checkNotNullParameter(view2, "view");
                    Intrinsics.checkNotNullParameter(outline, "outline");
                    outline.setRoundRect(0, 0, view2.getWidth(), view2.getHeight(), OCConstants.getAppTileBorderRadiusInPixels(context));
                }
            });
            view.setClipToOutline(true);
        }
    }
}
