package com.oculus.panelapp.fileviewer.model;

import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.fileviewer.FileViewerPanelApp;
import java.lang.reflect.InvocationTargetException;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: FileViewerViewModelFactory.kt */
@Metadata
/* loaded from: classes2.dex */
public final class FileViewerViewModelFactory implements ViewModelProvider.Factory {
    private final boolean isEmployee;

    @NotNull
    private final FileViewerPanelApp panelApp;

    @NotNull
    private final PreferencesManager preferencesManager;

    public FileViewerViewModelFactory(@NotNull FileViewerPanelApp panelApp, @NotNull PreferencesManager preferencesManager, boolean z) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(preferencesManager, "preferencesManager");
        this.panelApp = panelApp;
        this.preferencesManager = preferencesManager;
        this.isEmployee = z;
    }

    @Override // androidx.lifecycle.ViewModelProvider.Factory
    @NotNull
    public <T extends ViewModel> T create(@NotNull Class<T> modelClass) throws IllegalAccessException, InstantiationException, IllegalArgumentException, InvocationTargetException {
        Intrinsics.checkNotNullParameter(modelClass, "modelClass");
        try {
            T tNewInstance = modelClass.getConstructor(FileViewerPanelApp.class, PreferencesManager.class, Boolean.TYPE).newInstance(this.panelApp, this.preferencesManager, Boolean.valueOf(this.isEmployee));
            Intrinsics.checkNotNullExpressionValue(tNewInstance, "{\n\n      modelClass\n    …anager, isEmployee)\n    }");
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
