package com.oculus.panelapp.appmenu.view;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.Observer;
import androidx.lifecycle.ViewModel;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.lifecycleaware.view.LifecycleAwareBaseView;
import com.oculus.panelapp.appmenu.AppMenuPanelApp;
import com.oculus.panelapp.appmenu.data.AppMenuContent;
import com.oculus.panelapp.appmenu.data.AppMenuContentItem;
import com.oculus.panelapp.appmenu.databinding.AppMenuViewBinding;
import com.oculus.panelapp.appmenu.view.adapter.AppMenuContentAdapter;
import com.oculus.panelapp.appmenu.viewmodel.AppMenuViewModel;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AppMenuView.kt */
@Metadata
/* loaded from: classes.dex */
public final class AppMenuView extends LifecycleAwareBaseView {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final String TAG;
    public AppMenuContentAdapter adapter;
    public AppMenuViewBinding binding;
    public AppMenuPanelApp panelApp;
    public AppMenuViewModel viewModel;

    @VisibleForTesting
    public static /* synthetic */ void getAdapter$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getBinding$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getPanelApp$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getViewModel$annotations() {
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onDestroyView() {
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onHideView() {
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onShowView(@NotNull String uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
    }

    public AppMenuView(@Nullable Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Log.i(TAG, "AppMenuView created");
    }

    @NotNull
    public final AppMenuViewBinding getBinding() {
        AppMenuViewBinding appMenuViewBinding = this.binding;
        if (appMenuViewBinding != null) {
            return appMenuViewBinding;
        }
        Intrinsics.throwUninitializedPropertyAccessException("binding");
        return null;
    }

    public final void setBinding(@NotNull AppMenuViewBinding appMenuViewBinding) {
        Intrinsics.checkNotNullParameter(appMenuViewBinding, "<set-?>");
        this.binding = appMenuViewBinding;
    }

    @NotNull
    public final AppMenuPanelApp getPanelApp() {
        AppMenuPanelApp appMenuPanelApp = this.panelApp;
        if (appMenuPanelApp != null) {
            return appMenuPanelApp;
        }
        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        return null;
    }

    public final void setPanelApp(@NotNull AppMenuPanelApp appMenuPanelApp) {
        Intrinsics.checkNotNullParameter(appMenuPanelApp, "<set-?>");
        this.panelApp = appMenuPanelApp;
    }

    @NotNull
    public final AppMenuViewModel getViewModel() {
        AppMenuViewModel appMenuViewModel = this.viewModel;
        if (appMenuViewModel != null) {
            return appMenuViewModel;
        }
        Intrinsics.throwUninitializedPropertyAccessException("viewModel");
        return null;
    }

    public final void setViewModel(@NotNull AppMenuViewModel appMenuViewModel) {
        Intrinsics.checkNotNullParameter(appMenuViewModel, "<set-?>");
        this.viewModel = appMenuViewModel;
    }

    @NotNull
    public final AppMenuContentAdapter getAdapter() {
        AppMenuContentAdapter appMenuContentAdapter = this.adapter;
        if (appMenuContentAdapter != null) {
            return appMenuContentAdapter;
        }
        Intrinsics.throwUninitializedPropertyAccessException("adapter");
        return null;
    }

    public final void setAdapter(@NotNull AppMenuContentAdapter appMenuContentAdapter) {
        Intrinsics.checkNotNullParameter(appMenuContentAdapter, "<set-?>");
        this.adapter = appMenuContentAdapter;
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onCreateView(@NotNull AndroidPanelApp androidPanelApp, @NotNull ViewDataBinding viewBinding) {
        Intrinsics.checkNotNullParameter(androidPanelApp, "androidPanelApp");
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        setPanelApp((AppMenuPanelApp) androidPanelApp);
        setBinding((AppMenuViewBinding) viewBinding);
        ViewModel viewModelAcquireViewModel = acquireViewModel(AppMenuViewModel.class, getPanelApp().getViewModelFactory());
        Intrinsics.checkNotNullExpressionValue(viewModelAcquireViewModel, "acquireViewModel(AppMenu…anelApp.viewModelFactory)");
        setViewModel((AppMenuViewModel) viewModelAcquireViewModel);
        setClipToOutline(true);
        getBinding().setLifecycleOwner(this);
        setAdapter(new AppMenuContentAdapter(getPanelApp(), getViewModel()));
        setupView();
    }

    private final void setupView() {
        getBinding().recyclerView.setLayoutManager(new LinearLayoutManager(getContext()) { // from class: com.oculus.panelapp.appmenu.view.AppMenuView.setupView.1
            @Override // androidx.recyclerview.widget.LinearLayoutManager, androidx.recyclerview.widget.RecyclerView.LayoutManager
            public boolean canScrollVertically() {
                return false;
            }
        });
        getBinding().recyclerView.setAdapter(getAdapter());
        AppMenuView appMenuView = this;
        getViewModel().getAppMenuContentLiveData().observe(appMenuView, new Observer() { // from class: com.oculus.panelapp.appmenu.view.AppMenuView.setupView.2
            @Override // androidx.lifecycle.Observer
            public final void onChanged(AppMenuContent content) {
                AppMenuContentAdapter adapter = AppMenuView.this.getAdapter();
                Intrinsics.checkNotNullExpressionValue(content, "content");
                adapter.updateContents(content);
            }
        });
        getViewModel().getAppContentItemLaunchIntent().observe(appMenuView, new Observer() { // from class: com.oculus.panelapp.appmenu.view.AppMenuView.setupView.3
            @Override // androidx.lifecycle.Observer
            public final void onChanged(AppMenuContentItem it) {
                AppMenuViewModel viewModel = AppMenuView.this.getViewModel();
                AppMenuPanelApp panelApp = AppMenuView.this.getPanelApp();
                Intrinsics.checkNotNullExpressionValue(it, "it");
                viewModel.handleLaunchRequest(panelApp, it);
                AppMenuView.this.getPanelApp().quit();
            }
        });
    }

    /* compiled from: AppMenuView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    static {
        String strTag = LoggingUtil.tag(AppMenuView.class);
        Intrinsics.checkNotNullExpressionValue(strTag, "tag(AppMenuView::class.java)");
        TAG = strTag;
    }
}
