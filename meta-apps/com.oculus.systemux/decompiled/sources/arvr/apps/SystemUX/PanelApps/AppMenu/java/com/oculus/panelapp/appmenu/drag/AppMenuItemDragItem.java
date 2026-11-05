package arvr.apps.SystemUX.PanelApps.AppMenu.java.com.oculus.panelapp.appmenu.drag;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import arvr.apps.SystemUX.PanelApps.AppMenu.java.com.oculus.panelapp.appmenu.drag.AppMenuItemDragItem;
import com.oculus.common.dragdrop.DefaultDragItem;
import com.oculus.common.dragdrop.DragData;
import com.oculus.common.dragdrop.DragStateEvent;
import com.oculus.common.dragdrop.DragStateEventAction;
import com.oculus.common.dragdrop.DragStateEventHandler;
import com.oculus.ocui.OCConstants;
import com.oculus.panelapp.appmenu.AppMenuPanelApp;
import com.oculus.panelapp.appmenu.data.AppMenuContent;
import com.oculus.panelapp.appmenu.data.AppMenuContentItem;
import com.oculus.panelapp.appmenu.databinding.AppMenuItemBinding;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AppMenuItemDragItem.kt */
@Metadata
/* loaded from: classes.dex */
public final class AppMenuItemDragItem extends DefaultDragItem {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final Supplier<Pair<AppMenuContent, AppMenuContentItem>> appMenuContentItemSupplier;

    @NotNull
    private final AppMenuItemBinding appMenuItemBinding;

    @NotNull
    private final AppMenuPanelApp appMenuPanelApp;

    @NotNull
    private final Context context;

    @Override // com.oculus.common.dragdrop.DragItem
    public int getDraggableLayerHeightInDip() {
        return 36;
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public int getDraggableLayerWidthInDip() {
        return 192;
    }

    @NotNull
    public final AppMenuPanelApp getAppMenuPanelApp() {
        return this.appMenuPanelApp;
    }

    @NotNull
    public final AppMenuItemBinding getAppMenuItemBinding() {
        return this.appMenuItemBinding;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AppMenuItemDragItem(@NotNull Context context, @NotNull AppMenuPanelApp appMenuPanelApp, @NotNull Supplier<Pair<AppMenuContent, AppMenuContentItem>> appMenuContentItemSupplier, @NotNull AppMenuItemBinding appMenuItemBinding) {
        super(appMenuPanelApp);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(appMenuPanelApp, "appMenuPanelApp");
        Intrinsics.checkNotNullParameter(appMenuContentItemSupplier, "appMenuContentItemSupplier");
        Intrinsics.checkNotNullParameter(appMenuItemBinding, "appMenuItemBinding");
        this.context = context;
        this.appMenuPanelApp = appMenuPanelApp;
        this.appMenuContentItemSupplier = appMenuContentItemSupplier;
        this.appMenuItemBinding = appMenuItemBinding;
    }

    private final AppMenuContent getAppMenuContent() {
        AppMenuContent first = this.appMenuContentItemSupplier.get().getFirst();
        if (first != null) {
            return first;
        }
        throw new RuntimeException("AppMenuContent missing from drag data");
    }

    private final AppMenuContentItem getAppMenuContentItem() {
        AppMenuContentItem second = this.appMenuContentItemSupplier.get().getSecond();
        if (second != null) {
            return second;
        }
        throw new RuntimeException("AppMenuContentItem missing from drag data");
    }

    @Override // com.oculus.common.dragdrop.DefaultDragItem, com.oculus.common.dragdrop.DragItem
    @NotNull
    public DragStateEventHandler getDragStateEventHandler() {
        final DragStateEventHandler dragStateEventHandler = super.getDragStateEventHandler();
        return new DragStateEventHandler() { // from class: arvr.apps.SystemUX.PanelApps.AppMenu.java.com.oculus.panelapp.appmenu.drag.AppMenuItemDragItem.getDragStateEventHandler.1
            @Override // com.oculus.common.dragdrop.DragStateEventHandler
            public final void handleDragStateEvent(@NotNull DragStateEvent dragStateEvent) {
                Intrinsics.checkNotNullParameter(dragStateEvent, "dragStateEvent");
                DragStateEventHandler dragStateEventHandler2 = dragStateEventHandler;
                if (dragStateEventHandler2 != null) {
                    dragStateEventHandler2.handleDragStateEvent(dragStateEvent);
                }
                if (dragStateEvent.getAction() == DragStateEventAction.DROP) {
                    this.getAppMenuPanelApp().quit();
                }
            }
        };
    }

    @Override // com.oculus.common.dragdrop.DragItem
    @NotNull
    public AndroidPanelApp.ViewCreator getViewCreator() {
        return new AndroidPanelApp.ViewCreator() { // from class: arvr.apps.SystemUX.PanelApps.AppMenu.java.com.oculus.panelapp.appmenu.drag.AppMenuItemDragItem$getViewCreator$draggableLayerViewCreator$1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public View createView(@NotNull Context context) {
                Intrinsics.checkNotNullParameter(context, "context");
                AppMenuItemBinding appMenuItemBindingInflate = AppMenuItemBinding.inflate(LayoutInflater.from(context));
                Intrinsics.checkNotNullExpressionValue(appMenuItemBindingInflate, "inflate(LayoutInflater.from(context))");
                appMenuItemBindingInflate.outerButton.setText(this.this$0.getAppMenuItemBinding().outerButton.getText());
                AppMenuItemDragItem.Companion companion = AppMenuItemDragItem.Companion;
                Drawable drawable = this.this$0.getAppMenuItemBinding().appIcon.getDrawable();
                Intrinsics.checkNotNullExpressionValue(drawable, "appMenuItemBinding.appIcon.drawable");
                Bitmap bitmapDrawableToBitmap = companion.drawableToBitmap(drawable);
                if (bitmapDrawableToBitmap != null) {
                    appMenuItemBindingInflate.appIcon.setImageBitmap(bitmapDrawableToBitmap);
                }
                View root = appMenuItemBindingInflate.getRoot();
                Intrinsics.checkNotNullExpressionValue(root, "binding.getRoot()");
                return root;
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public String name() {
                String draggableLayer = this.this$0.getDraggableLayer();
                Intrinsics.checkNotNullExpressionValue(draggableLayer, "draggableLayer");
                return draggableLayer;
            }
        };
    }

    @Override // com.oculus.common.dragdrop.DragItem
    @NotNull
    public List<DragData> getDragData() {
        DragData applicationDragData = DragData.getApplicationDragData(getAppMenuContent().getComponentName(), null, Integer.valueOf(getAppMenuContentItem().getPanelId()));
        Intrinsics.checkNotNullExpressionValue(applicationDragData, "getApplicationDragData(\n…pMenuContentItem.panelId)");
        return CollectionsKt.listOf(applicationDragData);
    }

    @Override // com.oculus.common.dragdrop.DragItem
    @NotNull
    public String getTelemetryString() {
        return "app_menu_" + getAppMenuContent().getComponentName();
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public int getDraggableLayerBorderRadiusInPixels() {
        return OCConstants.getAppTileBorderRadiusInPixels(this.context);
    }

    @Override // com.oculus.common.dragdrop.DragItem
    public int getThemeId() {
        return this.appMenuPanelApp.getPanelThemeId();
    }

    /* compiled from: AppMenuItemDragItem.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @VisibleForTesting
        @Nullable
        public final Bitmap drawableToBitmap(@NotNull Drawable drawable) {
            Intrinsics.checkNotNullParameter(drawable, "drawable");
            if (drawable instanceof BitmapDrawable) {
                return ((BitmapDrawable) drawable).getBitmap();
            }
            int iWidth = !drawable.getBounds().isEmpty() ? drawable.getBounds().width() : drawable.getIntrinsicWidth();
            int iHeight = !drawable.getBounds().isEmpty() ? drawable.getBounds().height() : drawable.getIntrinsicHeight();
            if (iWidth <= 0) {
                iWidth = 1;
            }
            if (iHeight <= 0) {
                iHeight = 1;
            }
            Bitmap bitmapCreateBitmap = Bitmap.createBitmap(iWidth, iHeight, Bitmap.Config.ARGB_8888);
            Canvas canvas = new Canvas(bitmapCreateBitmap);
            drawable.setBounds(0, 0, canvas.getWidth(), canvas.getHeight());
            drawable.draw(canvas);
            return bitmapCreateBitmap;
        }
    }
}
