package com.oculus.panelapp.androiddialog.dialogs.livestreamsetting;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: LivestreamSettingDialogSelectorItem.kt */
@Metadata
@DataClassGenerate(equalsHashCode = Mode.KEEP, toString_uniqueJvmName = Mode.KEEP)
/* loaded from: classes.dex */
public final class LivestreamSettingDialogSelectorItem {
    private final int iconId;

    @NotNull
    private final String key;

    @Nullable
    private final String subtitle;

    @NotNull
    private final String title;

    public static /* synthetic */ LivestreamSettingDialogSelectorItem copy$default(LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem, String str, String str2, String str3, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            str = livestreamSettingDialogSelectorItem.key;
        }
        if ((i2 & 2) != 0) {
            str2 = livestreamSettingDialogSelectorItem.title;
        }
        if ((i2 & 4) != 0) {
            str3 = livestreamSettingDialogSelectorItem.subtitle;
        }
        if ((i2 & 8) != 0) {
            i = livestreamSettingDialogSelectorItem.iconId;
        }
        return livestreamSettingDialogSelectorItem.copy(str, str2, str3, i);
    }

    @NotNull
    public final String component1() {
        return this.key;
    }

    @NotNull
    public final String component2() {
        return this.title;
    }

    @Nullable
    public final String component3() {
        return this.subtitle;
    }

    public final int component4() {
        return this.iconId;
    }

    @NotNull
    public final LivestreamSettingDialogSelectorItem copy(@NotNull String key, @NotNull String title, @Nullable String str, int i) {
        Intrinsics.checkNotNullParameter(key, "key");
        Intrinsics.checkNotNullParameter(title, "title");
        return new LivestreamSettingDialogSelectorItem(key, title, str, i);
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof LivestreamSettingDialogSelectorItem)) {
            return false;
        }
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem = (LivestreamSettingDialogSelectorItem) obj;
        return Intrinsics.areEqual(this.key, livestreamSettingDialogSelectorItem.key) && Intrinsics.areEqual(this.title, livestreamSettingDialogSelectorItem.title) && Intrinsics.areEqual(this.subtitle, livestreamSettingDialogSelectorItem.subtitle) && this.iconId == livestreamSettingDialogSelectorItem.iconId;
    }

    public int hashCode() {
        int iHashCode = ((this.key.hashCode() * 31) + this.title.hashCode()) * 31;
        String str = this.subtitle;
        return ((iHashCode + (str == null ? 0 : str.hashCode())) * 31) + Integer.valueOf(this.iconId).hashCode();
    }

    @NotNull
    public String toString() {
        return "LivestreamSettingDialogSelectorItem(key=" + this.key + ", title=" + this.title + ", subtitle=" + this.subtitle + ", iconId=" + this.iconId + ')';
    }

    public LivestreamSettingDialogSelectorItem(@NotNull String key, @NotNull String title, @Nullable String str, int i) {
        Intrinsics.checkNotNullParameter(key, "key");
        Intrinsics.checkNotNullParameter(title, "title");
        this.key = key;
        this.title = title;
        this.subtitle = str;
        this.iconId = i;
    }

    public /* synthetic */ LivestreamSettingDialogSelectorItem(String str, String str2, String str3, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, str2, str3, (i2 & 8) != 0 ? 0 : i);
    }

    @NotNull
    public final String getKey() {
        return this.key;
    }

    @NotNull
    public final String getTitle() {
        return this.title;
    }

    @Nullable
    public final String getSubtitle() {
        return this.subtitle;
    }

    public final int getIconId() {
        return this.iconId;
    }
}
