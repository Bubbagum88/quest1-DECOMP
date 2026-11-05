package com.oculus.panelapp.settings.service;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.BaseSettingsItem;
import com.oculus.common.settings.SettingsItemMetaData;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RawSettingsItem<T> {
    private static final String TAG = LoggingUtil.tag(RawSettingsItem.class);

    @Nullable
    private String mDeepLink;
    private String mId;
    private String mSubtitle;
    private String mTitle;

    @Nullable
    private Supplier<T> mValueFetcher;

    @Nullable
    private ValueSetHandler<T> mValueSetHandler;

    @Nullable
    private Supplier<Boolean> mVisibilityFetcher;

    public interface ValueSetHandler<T> {
        void set(T t);
    }

    public RawSettingsItem(SettingsItemMetaData settingsItemMetaData, Context context) {
        this.mId = settingsItemMetaData.getId();
        this.mTitle = settingsItemMetaData.getTitleText(context);
        this.mSubtitle = settingsItemMetaData.getSubtitleText(context);
        this.mDeepLink = settingsItemMetaData.getSectionUri() + "?setting=" + this.mId;
    }

    public RawSettingsItem<T> withSubtitle(String str) {
        this.mSubtitle = str;
        return this;
    }

    public RawSettingsItem<T> withDeepLink(String str) {
        this.mDeepLink = str;
        return this;
    }

    public RawSettingsItem<T> withVisibilityFetcher(Supplier<Boolean> supplier) {
        this.mVisibilityFetcher = supplier;
        return this;
    }

    public RawSettingsItem<T> withValueFetcher(Supplier<T> supplier) {
        this.mValueFetcher = supplier;
        return this;
    }

    public RawSettingsItem<T> withValueSetHandler(ValueSetHandler<T> valueSetHandler) {
        this.mValueSetHandler = valueSetHandler;
        return this;
    }

    public void setValue(T t) {
        ValueSetHandler<T> valueSetHandler = this.mValueSetHandler;
        if (valueSetHandler != null) {
            valueSetHandler.set(t);
            return;
        }
        Log.v(TAG, "valueSetHandler is empty for id: " + this.mId);
    }

    @Nullable
    public T getValue() {
        Supplier<T> supplier = this.mValueFetcher;
        if (supplier != null) {
            return supplier.get();
        }
        Log.v(TAG, "valueFetcher is empty for id: " + this.mId);
        return null;
    }

    public boolean isVisible() {
        Supplier<Boolean> supplier = this.mVisibilityFetcher;
        if (supplier != null) {
            Boolean bool = supplier.get();
            return bool == null || bool.booleanValue();
        }
        Log.v(TAG, "visibilityFetcher is empty for id: " + this.mId);
        return true;
    }

    public BaseSettingsItem buildBaseSettingsItem() {
        boolean zIsVisible = isVisible();
        T value = getValue();
        return new BaseSettingsItem(this.mId, this.mTitle, this.mSubtitle, zIsVisible, (!zIsVisible || value == null) ? null : value, (!zIsVisible || value == null) ? null : value.getClass(), this.mDeepLink);
    }
}
