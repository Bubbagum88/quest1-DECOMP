package com.oculus.panelapp.virtualobjects;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.ViewModel;
import com.oculus.lifecycleaware.view.LifecycleAwareBaseView;
import com.oculus.panelapp.virtualobjects.databinding.MirrorObjectsViewBinding;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: MirrorView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class MirrorView extends LifecycleAwareBaseView {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final String TAG;
    public MirrorObjectsViewBinding binding;
    private VirtualObjectsPanelApp panelApp;
    private MirrorViewModel viewModel;

    @VisibleForTesting
    public static /* synthetic */ void getBinding$annotations() {
    }

    public final void onBackground() {
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onDestroyView() {
    }

    public final void onForeground() {
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onHideView() {
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onShowView(@NotNull String uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
    }

    /* compiled from: MirrorView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MirrorView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        Log.i(TAG, "VirtualObjectsView created");
    }

    static {
        String simpleName = PortalDoorView.class.getSimpleName();
        Intrinsics.checkNotNullExpressionValue(simpleName, "PortalDoorView::class.java.simpleName");
        TAG = simpleName;
    }

    @NotNull
    public final MirrorObjectsViewBinding getBinding() {
        MirrorObjectsViewBinding mirrorObjectsViewBinding = this.binding;
        if (mirrorObjectsViewBinding != null) {
            return mirrorObjectsViewBinding;
        }
        Intrinsics.throwUninitializedPropertyAccessException("binding");
        return null;
    }

    public final void setBinding(@NotNull MirrorObjectsViewBinding mirrorObjectsViewBinding) {
        Intrinsics.checkNotNullParameter(mirrorObjectsViewBinding, "<set-?>");
        this.binding = mirrorObjectsViewBinding;
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onCreateView(@NotNull AndroidPanelApp androidPanelApp, @NotNull ViewDataBinding viewBinding) {
        Intrinsics.checkNotNullParameter(androidPanelApp, "androidPanelApp");
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        this.panelApp = (VirtualObjectsPanelApp) androidPanelApp;
        setBinding((MirrorObjectsViewBinding) viewBinding);
        VirtualObjectsPanelApp virtualObjectsPanelApp = this.panelApp;
        if (virtualObjectsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp = null;
        }
        Context context = virtualObjectsPanelApp.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "panelApp.context");
        ViewModel viewModelAcquireViewModel = acquireViewModel(MirrorViewModel.class, new Factory(context));
        Intrinsics.checkNotNullExpressionValue(viewModelAcquireViewModel, "acquireViewModel(MirrorV…actory(panelApp.context))");
        this.viewModel = (MirrorViewModel) viewModelAcquireViewModel;
        getBinding().setLifecycleOwner(this);
        MirrorObjectsViewBinding binding = getBinding();
        MirrorViewModel mirrorViewModel = this.viewModel;
        if (mirrorViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            mirrorViewModel = null;
        }
        binding.setViewModel(mirrorViewModel);
        getBinding().actionButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.virtualobjects.MirrorView.onCreateView.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MirrorView.this.openEditAvatar();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void openEditAvatar() {
        VirtualObjectsPanelApp virtualObjectsPanelApp = this.panelApp;
        if (virtualObjectsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp = null;
        }
        virtualObjectsPanelApp.actionNavigate("systemux://avatareditor", "/");
    }
}
