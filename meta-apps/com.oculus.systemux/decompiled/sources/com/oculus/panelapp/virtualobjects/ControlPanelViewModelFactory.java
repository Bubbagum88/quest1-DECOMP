package com.oculus.panelapp.virtualobjects;

import android.content.Context;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import com.oculus.os.PreferencesManager;
import java.lang.reflect.InvocationTargetException;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: ControlPanelViewModelFactory.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ControlPanelViewModelFactory implements ViewModelProvider.Factory {

    @NotNull
    private final Context context;

    @NotNull
    private final PreferencesManager preferencesManager;

    @NotNull
    private final VirtualObjectsPanelApp virtualObjectsPanelApp;

    public ControlPanelViewModelFactory(@NotNull Context context, @NotNull PreferencesManager preferencesManager, @NotNull VirtualObjectsPanelApp virtualObjectsPanelApp) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(preferencesManager, "preferencesManager");
        Intrinsics.checkNotNullParameter(virtualObjectsPanelApp, "virtualObjectsPanelApp");
        this.context = context;
        this.preferencesManager = preferencesManager;
        this.virtualObjectsPanelApp = virtualObjectsPanelApp;
    }

    @Override // androidx.lifecycle.ViewModelProvider.Factory
    @NotNull
    public <T extends ViewModel> T create(@NotNull Class<T> modelClass) throws IllegalAccessException, InstantiationException, IllegalArgumentException, InvocationTargetException {
        Intrinsics.checkNotNullParameter(modelClass, "modelClass");
        try {
            T tNewInstance = modelClass.getConstructor(Context.class, PreferencesManager.class, VirtualObjectsPanelApp.class).newInstance(this.context, this.preferencesManager, this.virtualObjectsPanelApp);
            Intrinsics.checkNotNullExpressionValue(tNewInstance, "{\n      modelClass\n     …ualObjectsPanelApp)\n    }");
            return tNewInstance;
        } catch (IllegalAccessException e) {
            throw new RuntimeException("Unable to create viewmodel" + modelClass, e);
        } catch (InstantiationException e2) {
            throw new RuntimeException("Unable to create viewmodel" + modelClass, e2);
        } catch (NoSuchMethodException e3) {
            throw new RuntimeException("Unable to create viewmodel" + modelClass, e3);
        } catch (SecurityException e4) {
            throw new RuntimeException("Unable to create viewmodel" + modelClass, e4);
        } catch (InvocationTargetException e5) {
            throw new RuntimeException("Unable to create viewmodel" + modelClass, e5);
        }
    }
}
