package arvr.apps.SystemUX.PanelApps.AppMenu.java.com.oculus.panelapp.appmenu.viewmodel;

import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.panelapp.anytimeui.utils.LaunchUtil;
import com.oculus.panelapp.appmenu.data.AppMenuContentItem;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: AppMenuItemLauncher.kt */
@Metadata
/* loaded from: classes.dex */
public final class AppMenuItemLauncher {

    @NotNull
    public static final Companion Companion = new Companion(null);

    /* compiled from: AppMenuItemLauncher.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final void launch(@NotNull LifecycleAwarePanelApp panelApp, @NotNull AppMenuContentItem appMenuContentItem) {
            Intrinsics.checkNotNullParameter(panelApp, "panelApp");
            Intrinsics.checkNotNullParameter(appMenuContentItem, "appMenuContentItem");
            if (appMenuContentItem.isBackgrounded()) {
                LaunchUtil.actionMaximize(CollectionsKt.listOf(Integer.valueOf(appMenuContentItem.getPanelId())), panelApp.getCommandChannel());
            } else {
                LaunchUtil.actionMinimize(CollectionsKt.listOf(Integer.valueOf(appMenuContentItem.getPanelId())), panelApp.getCommandChannel());
            }
        }
    }
}
