package com.oculus.panelapp.appmenu.view.adapter;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.RecyclerView;
import arvr.apps.SystemUX.PanelApps.AppMenu.java.com.oculus.panelapp.appmenu.drag.AppMenuItemDragItem;
import com.facebook.fresco.vito.compat.ImageRequestImageSource;
import com.facebook.fresco.vito.source.ImageSource;
import com.facebook.fresco.vito.view.VitoView;
import com.facebook.imagepipeline.request.ImageRequest;
import com.facebook.imagepipeline.request.ImageRequestBuilder;
import com.oculus.common.dragdrop.DragUtils;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.appmenu.AppMenuPanelApp;
import com.oculus.panelapp.appmenu.data.AppMenuContent;
import com.oculus.panelapp.appmenu.data.AppMenuContentItem;
import com.oculus.panelapp.appmenu.databinding.AppMenuItemBinding;
import com.oculus.panelapp.appmenu.viewmodel.AppMenuViewModel;
import java.util.function.Supplier;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AppMenuContentViewHolder.kt */
@Metadata
/* loaded from: classes.dex */
public final class AppMenuContentViewHolder extends RecyclerView.ViewHolder {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @Nullable
    private AppMenuContent appMenuContent;

    @Nullable
    private AppMenuContentItem appMenuContentItem;

    @NotNull
    private final AppMenuViewModel appMenuViewModel;

    @NotNull
    private final AppMenuItemBinding binding;

    @NotNull
    private final Context context;

    @NotNull
    private final AppMenuPanelApp panelApp;

    @VisibleForTesting
    public static /* synthetic */ void getAppMenuContent$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getAppMenuContentItem$annotations() {
    }

    @JvmStatic
    @VisibleForTesting
    @Nullable
    public static final String getPackageNameFromComponentName(@Nullable String str) {
        return Companion.getPackageNameFromComponentName(str);
    }

    @NotNull
    public final AppMenuPanelApp getPanelApp() {
        return this.panelApp;
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final AppMenuItemBinding getBinding() {
        return this.binding;
    }

    @NotNull
    public final AppMenuViewModel getAppMenuViewModel() {
        return this.appMenuViewModel;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AppMenuContentViewHolder(@NotNull AppMenuPanelApp panelApp, @NotNull Context context, @NotNull AppMenuItemBinding binding, @NotNull AppMenuViewModel appMenuViewModel) {
        super(binding.getRoot());
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Intrinsics.checkNotNullParameter(appMenuViewModel, "appMenuViewModel");
        this.panelApp = panelApp;
        this.context = context;
        this.binding = binding;
        this.appMenuViewModel = appMenuViewModel;
        setClickHandler();
        this.binding.outerButton.setEventHandler(this.panelApp.getOcEventHandler());
        setDragHandler();
    }

    /* compiled from: AppMenuContentViewHolder.kt */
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
        public final String getPackageNameFromComponentName(@Nullable String str) {
            int iIndexOf$default;
            String str2 = str;
            if ((str2 == null || str2.length() == 0) || (iIndexOf$default = StringsKt.indexOf$default((CharSequence) str2, '/', 0, false, 6, (Object) null)) <= 0) {
                return null;
            }
            String strSubstring = str.substring(0, iIndexOf$default);
            Intrinsics.checkNotNullExpressionValue(strSubstring, "this as java.lang.String…ing(startIndex, endIndex)");
            return strSubstring;
        }
    }

    @Nullable
    public final AppMenuContent getAppMenuContent() {
        return this.appMenuContent;
    }

    public final void setAppMenuContent(@Nullable AppMenuContent appMenuContent) {
        this.appMenuContent = appMenuContent;
    }

    @Nullable
    public final AppMenuContentItem getAppMenuContentItem() {
        return this.appMenuContentItem;
    }

    public final void setAppMenuContentItem(@Nullable AppMenuContentItem appMenuContentItem) {
        this.appMenuContentItem = appMenuContentItem;
    }

    @VisibleForTesting
    public final void setClickHandler() {
        this.binding.outerButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.appmenu.view.adapter.AppMenuContentViewHolder.setClickHandler.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                AppMenuContentItem appMenuContentItem = AppMenuContentViewHolder.this.getAppMenuContentItem();
                if (appMenuContentItem != null) {
                    AppMenuContentViewHolder.this.getAppMenuViewModel().setAppMenuContentItemLaunchIntent(appMenuContentItem);
                }
            }
        });
    }

    public final void bind(@NotNull AppMenuContent content, int i) {
        Intrinsics.checkNotNullParameter(content, "content");
        bindData(content, i);
        bindText();
        bindPlaceholderImage(content.getComponentName(), content.getInstances().get(i).getIconResourceId());
        bindImageUri();
    }

    @VisibleForTesting
    public final void bindData(@NotNull AppMenuContent content, int i) {
        Intrinsics.checkNotNullParameter(content, "content");
        this.appMenuContent = content;
        this.appMenuContentItem = content.getInstances().get(i);
    }

    @VisibleForTesting
    public final void bindText() {
        OCButton oCButton = this.binding.outerButton;
        AppMenuContentItem appMenuContentItem = this.appMenuContentItem;
        oCButton.setText(appMenuContentItem != null ? appMenuContentItem.getContentDisplayName() : null);
    }

    @VisibleForTesting
    public final void bindPlaceholderImage(@Nullable String str, @Nullable Integer num) throws PackageManager.NameNotFoundException {
        this.binding.appIcon.setImageDrawable(getIconPlaceHolderFromResourceId(Companion.getPackageNameFromComponentName(str), num));
        this.binding.appIcon.setScaleType(ImageView.ScaleType.FIT_CENTER);
    }

    @VisibleForTesting
    @Nullable
    public final Drawable getIconPlaceHolderFromResourceId(@Nullable String str, @Nullable Integer num) throws PackageManager.NameNotFoundException {
        String str2 = str;
        if ((str2 == null || str2.length() == 0) || num == null) {
            return null;
        }
        try {
            Resources resourcesForApplication = this.context.getPackageManager().getResourcesForApplication(str);
            Intrinsics.checkNotNullExpressionValue(resourcesForApplication, "context.packageManager.g…rApplication(packageName)");
            return resourcesForApplication.getDrawable(num.intValue(), null);
        } catch (PackageManager.NameNotFoundException unused) {
            return null;
        }
    }

    private final void bindImageUri() {
        ImageSource imageSourceCreate = ImageRequestImageSource.create(getImageRequestFromUri());
        Context context = this.context;
        ImageView imageView = this.binding.appIcon;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.appIcon");
        VitoView.show(imageSourceCreate, context, imageView);
    }

    @VisibleForTesting
    @NotNull
    public final ImageRequest getImageRequestFromUri() throws NumberFormatException {
        AppMenuContentItem appMenuContentItem = this.appMenuContentItem;
        ImageRequest imageRequestBuild = ImageRequestBuilder.newBuilderWithSource(Uri.parse(appMenuContentItem != null ? appMenuContentItem.getIconUri() : null)).disableDiskCache().disableMemoryCache().build();
        Intrinsics.checkNotNullExpressionValue(imageRequestBuild, "newBuilderWithSource(Uri…yCache()\n        .build()");
        return imageRequestBuild;
    }

    @VisibleForTesting
    public final void setDragHandler() {
        DragUtils.setDragStartListener(this.binding.outerButton, new AppMenuItemDragItem(this.context, this.panelApp, new Supplier() { // from class: com.oculus.panelapp.appmenu.view.adapter.AppMenuContentViewHolder$setDragHandler$appMenuItemDragTarget$1
            @Override // java.util.function.Supplier
            @NotNull
            public final Pair<AppMenuContent, AppMenuContentItem> get() {
                return new Pair<>(this.this$0.getAppMenuContent(), this.this$0.getAppMenuContentItem());
            }
        }, this.binding));
    }
}
