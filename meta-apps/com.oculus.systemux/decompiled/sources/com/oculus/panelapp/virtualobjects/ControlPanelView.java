package com.oculus.panelapp.virtualobjects;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.ViewModel;
import com.oculus.lifecycleaware.view.LifecycleAwareBaseView;
import com.oculus.ocui.OCButton;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.virtualobjects.databinding.ControlPanelViewBinding;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ControlPanelView.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ControlPanelView extends LifecycleAwareBaseView {
    public ControlPanelViewBinding binding;
    private VirtualObjectsPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;
    private ControlPanelViewModel viewModel;

    @VisibleForTesting
    public static /* synthetic */ void getBinding$annotations() {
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

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ControlPanelView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        this.preferencesManager = new PreferencesManager();
    }

    @NotNull
    public final ControlPanelViewBinding getBinding() {
        ControlPanelViewBinding controlPanelViewBinding = this.binding;
        if (controlPanelViewBinding != null) {
            return controlPanelViewBinding;
        }
        Intrinsics.throwUninitializedPropertyAccessException("binding");
        return null;
    }

    public final void setBinding(@NotNull ControlPanelViewBinding controlPanelViewBinding) {
        Intrinsics.checkNotNullParameter(controlPanelViewBinding, "<set-?>");
        this.binding = controlPanelViewBinding;
    }

    @Override // com.oculus.lifecycleaware.view.LifecycleAwareBaseView
    protected void onCreateView(@NotNull AndroidPanelApp androidPanelApp, @NotNull ViewDataBinding viewBinding) {
        Intrinsics.checkNotNullParameter(androidPanelApp, "androidPanelApp");
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        this.panelApp = (VirtualObjectsPanelApp) androidPanelApp;
        setBinding((ControlPanelViewBinding) viewBinding);
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        PreferencesManager preferencesManager = this.preferencesManager;
        VirtualObjectsPanelApp virtualObjectsPanelApp = this.panelApp;
        if (virtualObjectsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp = null;
        }
        ViewModel viewModelAcquireViewModel = acquireViewModel(ControlPanelViewModel.class, new ControlPanelViewModelFactory(context, preferencesManager, virtualObjectsPanelApp));
        Intrinsics.checkNotNullExpressionValue(viewModelAcquireViewModel, "acquireViewModel(\n      …rencesManager, panelApp))");
        this.viewModel = (ControlPanelViewModel) viewModelAcquireViewModel;
        getBinding().setLifecycleOwner(this);
        ControlPanelViewBinding binding = getBinding();
        ControlPanelViewModel controlPanelViewModel = this.viewModel;
        if (controlPanelViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewModel");
            controlPanelViewModel = null;
        }
        binding.setViewModel(controlPanelViewModel);
        setupView();
    }

    private final void setupView() {
        OCButton oCButton = getBinding().showHidePortalBtn;
        VirtualObjectsPanelApp virtualObjectsPanelApp = this.panelApp;
        if (virtualObjectsPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp = null;
        }
        oCButton.setEventHandler(virtualObjectsPanelApp.getOcEventHandler());
        getBinding().showHidePortalBtn.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.virtualobjects.ControlPanelView.setupView.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ControlPanelViewModel controlPanelViewModel = ControlPanelView.this.viewModel;
                if (controlPanelViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    controlPanelViewModel = null;
                }
                controlPanelViewModel.togglePortal();
            }
        });
        OCButton oCButton2 = getBinding().showHideMirrorBtn;
        VirtualObjectsPanelApp virtualObjectsPanelApp2 = this.panelApp;
        if (virtualObjectsPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            virtualObjectsPanelApp2 = null;
        }
        oCButton2.setEventHandler(virtualObjectsPanelApp2.getOcEventHandler());
        getBinding().showHideMirrorBtn.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.virtualobjects.ControlPanelView.setupView.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ControlPanelViewModel controlPanelViewModel = ControlPanelView.this.viewModel;
                if (controlPanelViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("viewModel");
                    controlPanelViewModel = null;
                }
                controlPanelViewModel.toggleMirror();
            }
        });
    }
}
