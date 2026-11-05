package com.oculus.panelapp.anytimeui.bar.apps;

import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: BarItem.kt */
@Metadata
/* loaded from: classes.dex */
public class BarItem {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final Type barItemType;

    /* compiled from: BarItem.kt */
    @Metadata
    public enum Type {
        APP,
        LIBRARY,
        DIVIDER
    }

    public BarItem(@NotNull Type barItemType) {
        Intrinsics.checkNotNullParameter(barItemType, "barItemType");
        this.barItemType = barItemType;
    }

    @NotNull
    public final Type getBarItemType() {
        return this.barItemType;
    }

    /* compiled from: BarItem.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @NotNull
        public final BarItem getDeepCopy(@NotNull BarItem item) {
            Intrinsics.checkNotNullParameter(item, "item");
            return new BarItem(item.getBarItemType());
        }
    }
}
