package com.oculus.panelapp.anytimeui.bar.apps;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AppPanelData.kt */
@Metadata
@DataClassGenerate(equalsHashCode = Mode.KEEP, toString_uniqueJvmName = Mode.OMIT)
/* loaded from: classes.dex */
public final class AppPanelData {
    private boolean hasBackgroundedPanels;
    private boolean hasFocusedPanels;
    private boolean hasForegroundedPanels;
    private boolean hasImmersivePanels;
    private boolean hasTheaterScreenPanels;

    @NotNull
    private List<Integer> panelIds;

    @NotNull
    private String uri;

    public static /* synthetic */ AppPanelData copy$default(AppPanelData appPanelData, List list, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, String str, int i, Object obj) {
        if ((i & 1) != 0) {
            list = appPanelData.panelIds;
        }
        if ((i & 2) != 0) {
            z = appPanelData.hasBackgroundedPanels;
        }
        boolean z6 = z;
        if ((i & 4) != 0) {
            z2 = appPanelData.hasForegroundedPanels;
        }
        boolean z7 = z2;
        if ((i & 8) != 0) {
            z3 = appPanelData.hasFocusedPanels;
        }
        boolean z8 = z3;
        if ((i & 16) != 0) {
            z4 = appPanelData.hasImmersivePanels;
        }
        boolean z9 = z4;
        if ((i & 32) != 0) {
            z5 = appPanelData.hasTheaterScreenPanels;
        }
        boolean z10 = z5;
        if ((i & 64) != 0) {
            str = appPanelData.uri;
        }
        return appPanelData.copy(list, z6, z7, z8, z9, z10, str);
    }

    @NotNull
    public final List<Integer> component1() {
        return this.panelIds;
    }

    public final boolean component2() {
        return this.hasBackgroundedPanels;
    }

    public final boolean component3() {
        return this.hasForegroundedPanels;
    }

    public final boolean component4() {
        return this.hasFocusedPanels;
    }

    public final boolean component5() {
        return this.hasImmersivePanels;
    }

    public final boolean component6() {
        return this.hasTheaterScreenPanels;
    }

    @NotNull
    public final String component7() {
        return this.uri;
    }

    @NotNull
    public final AppPanelData copy(@NotNull List<Integer> panelIds, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, @NotNull String uri) {
        Intrinsics.checkNotNullParameter(panelIds, "panelIds");
        Intrinsics.checkNotNullParameter(uri, "uri");
        return new AppPanelData(panelIds, z, z2, z3, z4, z5, uri);
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof AppPanelData)) {
            return false;
        }
        AppPanelData appPanelData = (AppPanelData) obj;
        return Intrinsics.areEqual(this.panelIds, appPanelData.panelIds) && this.hasBackgroundedPanels == appPanelData.hasBackgroundedPanels && this.hasForegroundedPanels == appPanelData.hasForegroundedPanels && this.hasFocusedPanels == appPanelData.hasFocusedPanels && this.hasImmersivePanels == appPanelData.hasImmersivePanels && this.hasTheaterScreenPanels == appPanelData.hasTheaterScreenPanels && Intrinsics.areEqual(this.uri, appPanelData.uri);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int iHashCode = this.panelIds.hashCode() * 31;
        boolean z = this.hasBackgroundedPanels;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int i2 = (iHashCode + i) * 31;
        boolean z2 = this.hasForegroundedPanels;
        int i3 = z2;
        if (z2 != 0) {
            i3 = 1;
        }
        int i4 = (i2 + i3) * 31;
        boolean z3 = this.hasFocusedPanels;
        int i5 = z3;
        if (z3 != 0) {
            i5 = 1;
        }
        int i6 = (i4 + i5) * 31;
        boolean z4 = this.hasImmersivePanels;
        int i7 = z4;
        if (z4 != 0) {
            i7 = 1;
        }
        int i8 = (i6 + i7) * 31;
        boolean z5 = this.hasTheaterScreenPanels;
        int i9 = z5;
        if (z5 != 0) {
            i9 = 1;
        }
        return ((i8 + i9) * 31) + this.uri.hashCode();
    }

    public AppPanelData(@NotNull List<Integer> panelIds, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, @NotNull String uri) {
        Intrinsics.checkNotNullParameter(panelIds, "panelIds");
        Intrinsics.checkNotNullParameter(uri, "uri");
        this.panelIds = panelIds;
        this.hasBackgroundedPanels = z;
        this.hasForegroundedPanels = z2;
        this.hasFocusedPanels = z3;
        this.hasImmersivePanels = z4;
        this.hasTheaterScreenPanels = z5;
        this.uri = uri;
    }

    public /* synthetic */ AppPanelData(List list, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, String str, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(list, (i & 2) != 0 ? false : z, (i & 4) != 0 ? false : z2, (i & 8) != 0 ? false : z3, (i & 16) != 0 ? false : z4, (i & 32) == 0 ? z5 : false, (i & 64) != 0 ? "" : str);
    }

    @NotNull
    public final List<Integer> getPanelIds() {
        return this.panelIds;
    }

    public final void setPanelIds(@NotNull List<Integer> list) {
        Intrinsics.checkNotNullParameter(list, "<set-?>");
        this.panelIds = list;
    }

    public final boolean getHasBackgroundedPanels() {
        return this.hasBackgroundedPanels;
    }

    public final void setHasBackgroundedPanels(boolean z) {
        this.hasBackgroundedPanels = z;
    }

    public final boolean getHasForegroundedPanels() {
        return this.hasForegroundedPanels;
    }

    public final void setHasForegroundedPanels(boolean z) {
        this.hasForegroundedPanels = z;
    }

    public final boolean getHasFocusedPanels() {
        return this.hasFocusedPanels;
    }

    public final void setHasFocusedPanels(boolean z) {
        this.hasFocusedPanels = z;
    }

    public final boolean getHasImmersivePanels() {
        return this.hasImmersivePanels;
    }

    public final void setHasImmersivePanels(boolean z) {
        this.hasImmersivePanels = z;
    }

    public final boolean getHasTheaterScreenPanels() {
        return this.hasTheaterScreenPanels;
    }

    public final void setHasTheaterScreenPanels(boolean z) {
        this.hasTheaterScreenPanels = z;
    }

    @NotNull
    public final String getUri() {
        return this.uri;
    }

    public final void setUri(@NotNull String str) {
        Intrinsics.checkNotNullParameter(str, "<set-?>");
        this.uri = str;
    }

    public final void updateAppPanels(@Nullable AppPanelData appPanelData) {
        if (appPanelData != null) {
            this.panelIds = appPanelData.panelIds;
            this.hasBackgroundedPanels = appPanelData.hasBackgroundedPanels;
            this.hasForegroundedPanels = appPanelData.hasForegroundedPanels;
            this.hasFocusedPanels = appPanelData.hasFocusedPanels;
            this.hasImmersivePanels = appPanelData.hasImmersivePanels;
            this.hasTheaterScreenPanels = appPanelData.hasTheaterScreenPanels;
            this.uri = appPanelData.uri;
            return;
        }
        clearPanelIds();
    }

    public final boolean isMultiInstance() {
        return this.panelIds.size() > 1;
    }

    private final void clearPanelIds() {
        this.panelIds.clear();
        this.hasBackgroundedPanels = false;
        this.hasForegroundedPanels = false;
        this.hasFocusedPanels = false;
        this.hasImmersivePanels = false;
        this.hasTheaterScreenPanels = false;
    }

    @NotNull
    public String toString() {
        return "BarAppBase{mHasBackgroundedPanels=" + this.hasBackgroundedPanels + ", mHasForegroundedPanels='" + this.hasForegroundedPanels + ", mHasFocusedPanels=" + this.hasFocusedPanels + ", mHasImmersivePanels=" + this.hasImmersivePanels + ", mHasTheaterScreenPanels=" + this.hasTheaterScreenPanels + ", mPanelIds=" + this.panelIds + '}';
    }

    /* compiled from: AppPanelData.kt */
    @Metadata
    public static final class Builder {
        private boolean hasBackgroundedPanels;
        private boolean hasFocusedPanels;
        private boolean hasForegroundedPanels;
        private boolean hasImmersivePanels;
        private boolean hasTheaterScreenPanels;

        @NotNull
        private List<Integer> panelIds;

        @NotNull
        private String uri;

        public Builder() {
            this(null, false, false, false, false, false, null, 127, null);
        }

        public Builder(@NotNull List<Integer> panelIds, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, @NotNull String uri) {
            Intrinsics.checkNotNullParameter(panelIds, "panelIds");
            Intrinsics.checkNotNullParameter(uri, "uri");
            this.panelIds = panelIds;
            this.hasBackgroundedPanels = z;
            this.hasForegroundedPanels = z2;
            this.hasFocusedPanels = z3;
            this.hasImmersivePanels = z4;
            this.hasTheaterScreenPanels = z5;
            this.uri = uri;
        }

        public /* synthetic */ Builder(ArrayList arrayList, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, String str, int i, DefaultConstructorMarker defaultConstructorMarker) {
            this((i & 1) != 0 ? new ArrayList() : arrayList, (i & 2) != 0 ? false : z, (i & 4) != 0 ? false : z2, (i & 8) != 0 ? false : z3, (i & 16) != 0 ? false : z4, (i & 32) == 0 ? z5 : false, (i & 64) != 0 ? "" : str);
        }

        @NotNull
        public final List<Integer> getPanelIds() {
            return this.panelIds;
        }

        public final void setPanelIds(@NotNull List<Integer> list) {
            Intrinsics.checkNotNullParameter(list, "<set-?>");
            this.panelIds = list;
        }

        public final boolean getHasBackgroundedPanels() {
            return this.hasBackgroundedPanels;
        }

        public final void setHasBackgroundedPanels(boolean z) {
            this.hasBackgroundedPanels = z;
        }

        public final boolean getHasForegroundedPanels() {
            return this.hasForegroundedPanels;
        }

        public final void setHasForegroundedPanels(boolean z) {
            this.hasForegroundedPanels = z;
        }

        public final boolean getHasFocusedPanels() {
            return this.hasFocusedPanels;
        }

        public final void setHasFocusedPanels(boolean z) {
            this.hasFocusedPanels = z;
        }

        public final boolean getHasImmersivePanels() {
            return this.hasImmersivePanels;
        }

        public final void setHasImmersivePanels(boolean z) {
            this.hasImmersivePanels = z;
        }

        public final boolean getHasTheaterScreenPanels() {
            return this.hasTheaterScreenPanels;
        }

        public final void setHasTheaterScreenPanels(boolean z) {
            this.hasTheaterScreenPanels = z;
        }

        @NotNull
        public final String getUri() {
            return this.uri;
        }

        public final void setUri(@NotNull String str) {
            Intrinsics.checkNotNullParameter(str, "<set-?>");
            this.uri = str;
        }

        @NotNull
        public final Builder panelIds(@NotNull List<Integer> panelIds) {
            Intrinsics.checkNotNullParameter(panelIds, "panelIds");
            Builder builder = this;
            builder.panelIds = panelIds;
            return builder;
        }

        @NotNull
        public final Builder hasBackgroundedPanels(boolean z) {
            Builder builder = this;
            builder.hasBackgroundedPanels = z;
            return builder;
        }

        @NotNull
        public final Builder hasForegroundedPanels(boolean z) {
            Builder builder = this;
            builder.hasForegroundedPanels = z;
            return builder;
        }

        @NotNull
        public final Builder hasFocusedPanels(boolean z) {
            Builder builder = this;
            builder.hasFocusedPanels = z;
            return builder;
        }

        @NotNull
        public final Builder hasImmersivePanels(boolean z) {
            Builder builder = this;
            builder.hasImmersivePanels = z;
            return builder;
        }

        @NotNull
        public final Builder hasTheaterScreenPanels(boolean z) {
            Builder builder = this;
            builder.hasTheaterScreenPanels = z;
            return builder;
        }

        @NotNull
        public final Builder uri(@NotNull String uri) {
            Intrinsics.checkNotNullParameter(uri, "uri");
            Builder builder = this;
            builder.uri = uri;
            return builder;
        }

        @NotNull
        public final AppPanelData build() {
            return new AppPanelData(this.panelIds, this.hasBackgroundedPanels, this.hasForegroundedPanels, this.hasFocusedPanels, this.hasImmersivePanels, this.hasTheaterScreenPanels, this.uri);
        }
    }
}
