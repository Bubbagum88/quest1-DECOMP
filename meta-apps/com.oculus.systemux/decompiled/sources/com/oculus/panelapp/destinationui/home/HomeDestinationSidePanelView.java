package com.oculus.panelapp.destinationui.home;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.drawee.drawable.ScalingUtils;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.options.RoundingOptions;
import com.facebook.fresco.vito.view.VitoView;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.secure.uriparser.SecureUriParser;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.databinding.HomeSidePanelViewBinding;
import com.oculus.panelapp.destinationui.utils.DestinationUIAsyncQueryManager;
import com.oculus.tablet.logging.ClickEventButtonId;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: HomeDestinationSidePanelView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class HomeDestinationSidePanelView extends ConstraintLayout {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(HomeDestinationSidePanelView.class);
    private HomeSidePanelViewBinding binding;
    private DestinationUiPanelApp panelApp;
    private HomeDestinationSidePanelViewModel viewModel;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public HomeDestinationSidePanelView(@NotNull Context context, @NotNull AttributeSet attrs) {
        super(context, attrs);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(attrs, "attrs");
    }

    public final void initialize(@NotNull DestinationUiPanelApp panelApp, @NotNull HomeSidePanelViewBinding binding, @NotNull DestinationUIAsyncQueryManager asyncQueryManager) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Intrinsics.checkNotNullParameter(asyncQueryManager, "asyncQueryManager");
        Log.d(TAG, "Initializing HomeDestinationSidePanelView");
        this.panelApp = panelApp;
        this.binding = binding;
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        Context context = destinationUiPanelApp.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "this.panelApp.context");
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp2 = null;
        }
        this.viewModel = new HomeDestinationSidePanelViewModel(context, destinationUiPanelApp2);
        HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel = this.viewModel;
        if (homeDestinationSidePanelViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            homeDestinationSidePanelViewModel = null;
        }
        binding.setViewModel(homeDestinationSidePanelViewModel);
        initializeGoButton();
        initializeImages(asyncQueryManager);
    }

    private final void initializeGoButton() {
        HomeSidePanelViewBinding homeSidePanelViewBinding = this.binding;
        DestinationUiPanelApp destinationUiPanelApp = null;
        if (homeSidePanelViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            homeSidePanelViewBinding = null;
        }
        OCButton oCButton = homeSidePanelViewBinding.goToHomeButton;
        DestinationUiPanelApp destinationUiPanelApp2 = this.panelApp;
        if (destinationUiPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            destinationUiPanelApp = destinationUiPanelApp2;
        }
        oCButton.setEventHandler(destinationUiPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.destinationui.home.HomeDestinationSidePanelView$initializeGoButton$1$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DestinationUiPanelApp destinationUiPanelApp3 = this.this$0.panelApp;
                if (destinationUiPanelApp3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp3 = null;
                }
                destinationUiPanelApp3.logButtonClick(ClickEventButtonId.AUI_DESTINATION_UI_V2_GO_TO_HW_HOME);
                DestinationUiPanelApp destinationUiPanelApp4 = this.this$0.panelApp;
                if (destinationUiPanelApp4 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("panelApp");
                    destinationUiPanelApp4 = null;
                }
                destinationUiPanelApp4.actionNavigate("com.facebook.horizon", "");
            }
        });
    }

    @VisibleForTesting
    public final void configureImageUriChangeCallbacks() {
        HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel = this.viewModel;
        if (homeDestinationSidePanelViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            homeDestinationSidePanelViewModel = null;
        }
        homeDestinationSidePanelViewModel.setAppIconUriChangeCallback(new Function0<Unit>() { // from class: com.oculus.panelapp.destinationui.home.HomeDestinationSidePanelView.configureImageUriChangeCallbacks.1
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Unit invoke() throws Resources.NotFoundException {
                invoke2();
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2() throws Resources.NotFoundException {
                HomeDestinationSidePanelView.this.loadAppIcon();
            }
        });
        HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel2 = this.viewModel;
        if (homeDestinationSidePanelViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            homeDestinationSidePanelViewModel2 = null;
        }
        homeDestinationSidePanelViewModel2.setHomeImageUriChangeCallback(new Function0<Unit>() { // from class: com.oculus.panelapp.destinationui.home.HomeDestinationSidePanelView.configureImageUriChangeCallbacks.2
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Unit invoke() throws Resources.NotFoundException {
                invoke2();
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2() throws Resources.NotFoundException {
                HomeDestinationSidePanelView.this.loadHomeImage();
            }
        });
    }

    private final void initializeImages(DestinationUIAsyncQueryManager destinationUIAsyncQueryManager) {
        configureImageUriChangeCallbacks();
        HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel = this.viewModel;
        if (homeDestinationSidePanelViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            homeDestinationSidePanelViewModel = null;
        }
        homeDestinationSidePanelViewModel.fetchHorizonHomeWorld(destinationUIAsyncQueryManager);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void loadAppIcon() throws Resources.NotFoundException {
        Log.d(TAG, "loadAppIcon");
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel = null;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        Resources resources = destinationUiPanelApp.getContext().getResources();
        ImageOptions imageOptionsBuild = ImageOptions.Companion.create().resize(ResizeOptions.Companion.forSquareSize(resources.getDimensionPixelSize(R.dimen.home_side_panel_app_icon_size))).round(RoundingOptions.Companion.forCornerRadiusPx(resources.getDimensionPixelSize(R.dimen.home_side_panel_app_icon_radius))).scale(ScalingUtils.ScaleType.CENTER_CROP).build();
        HomeSidePanelViewBinding homeSidePanelViewBinding = this.binding;
        if (homeSidePanelViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            homeSidePanelViewBinding = null;
        }
        ImageView imageView = homeSidePanelViewBinding.appIconImage;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.appIconImage");
        ImageView imageView2 = imageView;
        HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel2 = this.viewModel;
        if (homeDestinationSidePanelViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
        } else {
            homeDestinationSidePanelViewModel = homeDestinationSidePanelViewModel2;
        }
        loadImage(imageView2, homeDestinationSidePanelViewModel.getAppIconUri(), imageOptionsBuild);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void loadHomeImage() throws Resources.NotFoundException {
        Log.d(TAG, "loadHomeImage");
        DestinationUiPanelApp destinationUiPanelApp = this.panelApp;
        HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel = null;
        if (destinationUiPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            destinationUiPanelApp = null;
        }
        Resources resources = destinationUiPanelApp.getContext().getResources();
        ImageOptions imageOptionsBuild = ImageOptions.Companion.create().resize(ResizeOptions.Companion.forDimensions(resources.getDimensionPixelSize(R.dimen.home_side_panel_width), resources.getDimensionPixelSize(R.dimen.home_side_panel_height))).round(RoundingOptions.Companion.forCornerRadiusPx(resources.getDimensionPixelSize(R.dimen.home_side_panel_radius))).scale(ScalingUtils.ScaleType.CENTER_CROP).build();
        HomeSidePanelViewBinding homeSidePanelViewBinding = this.binding;
        if (homeSidePanelViewBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            homeSidePanelViewBinding = null;
        }
        ImageView imageView = homeSidePanelViewBinding.homeBackgroundImage;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.homeBackgroundImage");
        ImageView imageView2 = imageView;
        HomeDestinationSidePanelViewModel homeDestinationSidePanelViewModel2 = this.viewModel;
        if (homeDestinationSidePanelViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
        } else {
            homeDestinationSidePanelViewModel = homeDestinationSidePanelViewModel2;
        }
        loadImage(imageView2, homeDestinationSidePanelViewModel.getHomeImageUri(), imageOptionsBuild);
    }

    @VisibleForTesting
    public final void loadImage(@NotNull View target, @Nullable String str, @NotNull ImageOptions imageOptions) {
        Intrinsics.checkNotNullParameter(target, "target");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        if (str == null) {
            return;
        }
        VitoView.show(SecureUriParser.parseEncodedRFC2396(str), imageOptions, target);
    }

    /* compiled from: HomeDestinationSidePanelView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
