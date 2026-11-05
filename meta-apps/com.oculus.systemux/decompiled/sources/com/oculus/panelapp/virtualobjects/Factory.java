package com.oculus.panelapp.virtualobjects;

import android.content.Context;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import java.lang.reflect.InvocationTargetException;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: PortalDoorViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class Factory implements ViewModelProvider.Factory {

    @NotNull
    private final Context context;

    public Factory(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
    }

    @Override // androidx.lifecycle.ViewModelProvider.Factory
    @NotNull
    public <T extends ViewModel> T create(@NotNull Class<T> modelClass) throws IllegalAccessException, InstantiationException, IllegalArgumentException, InvocationTargetException {
        Intrinsics.checkNotNullParameter(modelClass, "modelClass");
        try {
            T tNewInstance = modelClass.getConstructor(Context.class).newInstance(this.context);
            Intrinsics.checkNotNullExpressionValue(tNewInstance, "{\n      modelClass.getCo…ewInstance(context)\n    }");
            return tNewInstance;
        } catch (IllegalAccessException e) {
            throw new RuntimeException("Unable to create viewmodel" + modelClass, e);
        } catch (InstantiationException e2) {
            throw new RuntimeException("Unable to create viewmodel" + modelClass, e2);
        } catch (SecurityException e3) {
            throw new RuntimeException("Unable to create viewmodel" + modelClass, e3);
        } catch (InvocationTargetException e4) {
            throw new RuntimeException("Unable to create viewmodel" + modelClass, e4);
        }
    }
}
