package com.oculus.panelapp.appmenu.data;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.google.gson.annotations.SerializedName;
import com.oculus.common.dragdrop.DragData;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AppMenuContentItem.kt */
@Metadata
@DataClassGenerate(equalsHashCode = Mode.KEEP, toString_uniqueJvmName = Mode.OMIT)
/* loaded from: classes.dex */
public final class AppMenuContentItem {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @SerializedName("contentDisplayName")
    @Nullable
    private String contentDisplayName;

    @SerializedName("iconResourceId")
    @Nullable
    private Integer iconResourceId;

    @SerializedName("iconUri")
    @Nullable
    private String iconUri;

    @SerializedName(DragData.DRAG_DATA_PANEL_ID)
    private int panelId;

    @SerializedName("state")
    @Nullable
    private String state;

    public static /* synthetic */ AppMenuContentItem copy$default(AppMenuContentItem appMenuContentItem, int i, String str, String str2, Integer num, String str3, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            i = appMenuContentItem.panelId;
        }
        if ((i2 & 2) != 0) {
            str = appMenuContentItem.contentDisplayName;
        }
        String str4 = str;
        if ((i2 & 4) != 0) {
            str2 = appMenuContentItem.iconUri;
        }
        String str5 = str2;
        if ((i2 & 8) != 0) {
            num = appMenuContentItem.iconResourceId;
        }
        Integer num2 = num;
        if ((i2 & 16) != 0) {
            str3 = appMenuContentItem.state;
        }
        return appMenuContentItem.copy(i, str4, str5, num2, str3);
    }

    public final int component1() {
        return this.panelId;
    }

    @Nullable
    public final String component2() {
        return this.contentDisplayName;
    }

    @Nullable
    public final String component3() {
        return this.iconUri;
    }

    @Nullable
    public final Integer component4() {
        return this.iconResourceId;
    }

    @Nullable
    public final String component5() {
        return this.state;
    }

    @NotNull
    public final AppMenuContentItem copy(int i, @Nullable String str, @Nullable String str2, @Nullable Integer num, @Nullable String str3) {
        return new AppMenuContentItem(i, str, str2, num, str3);
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof AppMenuContentItem)) {
            return false;
        }
        AppMenuContentItem appMenuContentItem = (AppMenuContentItem) obj;
        return this.panelId == appMenuContentItem.panelId && Intrinsics.areEqual(this.contentDisplayName, appMenuContentItem.contentDisplayName) && Intrinsics.areEqual(this.iconUri, appMenuContentItem.iconUri) && Intrinsics.areEqual(this.iconResourceId, appMenuContentItem.iconResourceId) && Intrinsics.areEqual(this.state, appMenuContentItem.state);
    }

    public int hashCode() {
        int iHashCode = Integer.valueOf(this.panelId).hashCode() * 31;
        String str = this.contentDisplayName;
        int iHashCode2 = (iHashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.iconUri;
        int iHashCode3 = (iHashCode2 + (str2 == null ? 0 : str2.hashCode())) * 31;
        Integer num = this.iconResourceId;
        int iHashCode4 = (iHashCode3 + (num == null ? 0 : num.hashCode())) * 31;
        String str3 = this.state;
        return iHashCode4 + (str3 != null ? str3.hashCode() : 0);
    }

    @NotNull
    public String toString() {
        return "AppMenuContentItem(panelId=" + this.panelId + ", contentDisplayName=" + this.contentDisplayName + ", iconUri=" + this.iconUri + ", iconResourceId=" + this.iconResourceId + ", state=" + this.state + ')';
    }

    public AppMenuContentItem(int i, @Nullable String str, @Nullable String str2, @Nullable Integer num, @Nullable String str3) {
        this.panelId = i;
        this.contentDisplayName = str;
        this.iconUri = str2;
        this.iconResourceId = num;
        this.state = str3;
    }

    public final int getPanelId() {
        return this.panelId;
    }

    public final void setPanelId(int i) {
        this.panelId = i;
    }

    @Nullable
    public final String getContentDisplayName() {
        return this.contentDisplayName;
    }

    public final void setContentDisplayName(@Nullable String str) {
        this.contentDisplayName = str;
    }

    @Nullable
    public final String getIconUri() {
        return this.iconUri;
    }

    public final void setIconUri(@Nullable String str) {
        this.iconUri = str;
    }

    @Nullable
    public final Integer getIconResourceId() {
        return this.iconResourceId;
    }

    public final void setIconResourceId(@Nullable Integer num) {
        this.iconResourceId = num;
    }

    @Nullable
    public final String getState() {
        return this.state;
    }

    public final void setState(@Nullable String str) {
        this.state = str;
    }

    public final boolean isBackgrounded() {
        return StringsKt.equals$default(this.state, "Background", false, 2, null);
    }

    /* compiled from: AppMenuContentItem.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        @NotNull
        public final String getBackgroundText() {
            return "Background";
        }

        @NotNull
        public final String getForeGroundText() {
            return "Foreground";
        }

        private Companion() {
        }
    }
}
