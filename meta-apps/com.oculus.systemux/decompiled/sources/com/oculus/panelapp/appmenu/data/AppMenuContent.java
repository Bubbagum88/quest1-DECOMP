package com.oculus.panelapp.appmenu.data;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.google.gson.annotations.Expose;
import com.google.gson.annotations.SerializedName;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: AppMenuContent.kt */
@Metadata
@DataClassGenerate(equalsHashCode = Mode.KEEP, toString_uniqueJvmName = Mode.OMIT)
/* loaded from: classes.dex */
public final class AppMenuContent {

    @SerializedName("componentName")
    @Expose
    @NotNull
    private String componentName;

    @SerializedName("instances")
    @Expose
    @NotNull
    private List<AppMenuContentItem> instances;

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ AppMenuContent copy$default(AppMenuContent appMenuContent, String str, List list, int i, Object obj) {
        if ((i & 1) != 0) {
            str = appMenuContent.componentName;
        }
        if ((i & 2) != 0) {
            list = appMenuContent.instances;
        }
        return appMenuContent.copy(str, list);
    }

    @NotNull
    public final String component1() {
        return this.componentName;
    }

    @NotNull
    public final List<AppMenuContentItem> component2() {
        return this.instances;
    }

    @NotNull
    public final AppMenuContent copy(@NotNull String componentName, @NotNull List<AppMenuContentItem> instances) {
        Intrinsics.checkNotNullParameter(componentName, "componentName");
        Intrinsics.checkNotNullParameter(instances, "instances");
        return new AppMenuContent(componentName, instances);
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof AppMenuContent)) {
            return false;
        }
        AppMenuContent appMenuContent = (AppMenuContent) obj;
        return Intrinsics.areEqual(this.componentName, appMenuContent.componentName) && Intrinsics.areEqual(this.instances, appMenuContent.instances);
    }

    public int hashCode() {
        return (this.componentName.hashCode() * 31) + this.instances.hashCode();
    }

    @NotNull
    public String toString() {
        return "AppMenuContent(componentName=" + this.componentName + ", instances=" + this.instances + ')';
    }

    public AppMenuContent(@NotNull String componentName, @NotNull List<AppMenuContentItem> instances) {
        Intrinsics.checkNotNullParameter(componentName, "componentName");
        Intrinsics.checkNotNullParameter(instances, "instances");
        this.componentName = componentName;
        this.instances = instances;
    }

    @NotNull
    public final String getComponentName() {
        return this.componentName;
    }

    public final void setComponentName(@NotNull String str) {
        Intrinsics.checkNotNullParameter(str, "<set-?>");
        this.componentName = str;
    }

    @NotNull
    public final List<AppMenuContentItem> getInstances() {
        return this.instances;
    }

    public final void setInstances(@NotNull List<AppMenuContentItem> list) {
        Intrinsics.checkNotNullParameter(list, "<set-?>");
        this.instances = list;
    }
}
