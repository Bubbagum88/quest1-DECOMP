package com.oculus.panelapp.notifications;

import android.annotation.SuppressLint;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationsViewModelFactory implements ViewModelProvider.Factory {
    private static final String TAG = "NotificationsViewModelFactory";
    private final NotificationsPanelApp mPanelApp;

    public NotificationsViewModelFactory(NotificationsPanelApp notificationsPanelApp) {
        this.mPanelApp = notificationsPanelApp;
    }

    @Override // androidx.lifecycle.ViewModelProvider.Factory
    @NonNull
    @SuppressLint({"NonNullAnnotationDetector"})
    public <T extends ViewModel> T create(@NonNull Class<T> cls) {
        Log.v(TAG, "Attempting to acquire NotificationsViewModel");
        try {
            return cls.getConstructor(NotificationsPanelApp.class).newInstance(this.mPanelApp);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | SecurityException | InvocationTargetException e) {
            throw new RuntimeException("Unable to create viewmodel" + cls, e);
        }
    }
}
