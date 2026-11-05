package com.oculus.panelapp.settings.sections.storage;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.settings.ui.SettingsStorageFilterSorter;
import com.oculus.panelapp.settings.util.StorageUtils;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsStorageEventHelper {
    private static final String ACTION = "action";
    private static final String AVAILABLE_STORAGE_SIZE = "available_storage_size";
    private static final String CATEGORY = "category";
    private static final String ITEMS = "items";
    private static final String LOG_EVENT_ID = "oculus_settings_storage_manager";
    private static final String SORTER = "sorter";
    private static final String TOTAL_STORAGE_SIZE = "total_storage_size";

    public enum EventActionType {
        FILTER,
        SORTER,
        DELETE,
        CLEAR_APP,
        DELETE_BATCH,
        CANCEL_BATCH,
        SELECT,
        DESELECT,
        DIALOG_CANCEL,
        DIALOG_DELETE,
        DIALOG_DELETE_BATCH,
        DIALOG_CLEAR,
        DIALOG_CANCEL_CLEAR
    }

    public static void log(@NonNull Context context, @NonNull EventActionType eventActionType, @Nullable SettingsStorageCategoryType settingsStorageCategoryType, @Nullable SettingsStorageFilterSorter.SorterType sorterType, @Nullable List<String> list) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LOG_EVENT_ID);
        analyticsEvent.setExtra(TOTAL_STORAGE_SIZE, Long.valueOf(StorageUtils.getHeadsetSize()));
        analyticsEvent.setExtra(AVAILABLE_STORAGE_SIZE, Long.valueOf(StorageUtils.getAvailableBytes()));
        analyticsEvent.setExtra("action", eventActionType.name());
        if (settingsStorageCategoryType != null) {
            analyticsEvent.setExtra("category", settingsStorageCategoryType.name());
        }
        if (sorterType != null) {
            analyticsEvent.setExtra("sorter", sorterType.name());
        }
        if (list != null && (SettingsStorageCategoryType.APP.equals(settingsStorageCategoryType) || SettingsStorageCategoryType.ENVIRONMENT.equals(settingsStorageCategoryType))) {
            analyticsEvent.setExtra("items", TextUtils.join(",", list));
        }
        UnifiedTelemetryLogger.getInstance(context).reportEvent(analyticsEvent, false);
    }
}
