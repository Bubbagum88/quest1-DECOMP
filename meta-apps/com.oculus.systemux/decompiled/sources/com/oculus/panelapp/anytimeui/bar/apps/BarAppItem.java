package com.oculus.panelapp.anytimeui.bar.apps;

import com.oculus.library.model.App;
import com.oculus.panelapp.anytimeui.bar.apps.AppPanelData;
import com.oculus.panelapp.anytimeui.bar.apps.BarItem;
import com.oculus.tablet.logging.ClickEventButtonId;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BarAppItem.kt */
@Metadata
/* loaded from: classes.dex */
public final class BarAppItem extends BarItem {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final int MAX_BADGE_NUMBER = 99;

    @NotNull
    private App app;

    @NotNull
    private AppPanelData appPanelData;
    private final boolean appRequiresLogin;
    private boolean badged;
    private int numericBadge;

    @NotNull
    private String route;
    private boolean selected;
    private boolean staticHighlighted;

    @NotNull
    private final ClickEventButtonId systemAppClickId;
    private boolean tutorialHighlighted;

    public /* synthetic */ BarAppItem(BarItem.Type type, App app, ClickEventButtonId clickEventButtonId, boolean z, String str, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(type, app, clickEventButtonId, (i & 8) != 0 ? false : z, (i & 16) != 0 ? "" : str);
    }

    @NotNull
    public final App getApp() {
        return this.app;
    }

    public final void setApp(@NotNull App app) {
        Intrinsics.checkNotNullParameter(app, "<set-?>");
        this.app = app;
    }

    @NotNull
    public final ClickEventButtonId getSystemAppClickId() {
        return this.systemAppClickId;
    }

    public final boolean getAppRequiresLogin() {
        return this.appRequiresLogin;
    }

    @NotNull
    public final String getRoute() {
        return this.route;
    }

    public final void setRoute(@NotNull String str) {
        Intrinsics.checkNotNullParameter(str, "<set-?>");
        this.route = str;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BarAppItem(@NotNull BarItem.Type barItemType, @NotNull App app, @NotNull ClickEventButtonId systemAppClickId, boolean z, @NotNull String route) {
        super(barItemType);
        Intrinsics.checkNotNullParameter(barItemType, "barItemType");
        Intrinsics.checkNotNullParameter(app, "app");
        Intrinsics.checkNotNullParameter(systemAppClickId, "systemAppClickId");
        Intrinsics.checkNotNullParameter(route, "route");
        this.app = app;
        this.systemAppClickId = systemAppClickId;
        this.appRequiresLogin = z;
        this.route = route;
        this.appPanelData = new AppPanelData.Builder(null, false, false, false, false, false, null, 127, null).panelIds(new ArrayList()).build();
    }

    public final boolean getBadged() {
        return this.badged;
    }

    public final void setBadged(boolean z) {
        this.badged = z;
    }

    public final int getNumericBadge() {
        return this.numericBadge;
    }

    public final void setNumericBadge(int i) {
        this.numericBadge = i;
    }

    @NotNull
    public final String getNumericBadgeText() {
        return String.valueOf(Math.min(this.numericBadge, 99));
    }

    public final boolean getSelected() {
        return this.selected;
    }

    public final void setSelected(boolean z) {
        this.selected = z;
    }

    public final boolean getStaticHighlighted() {
        return this.staticHighlighted;
    }

    public final void setStaticHighlighted(boolean z) {
        this.staticHighlighted = z;
    }

    public final boolean getTutorialHighlighted() {
        return this.tutorialHighlighted;
    }

    public final void setTutorialHighlighted(boolean z) {
        this.tutorialHighlighted = z;
    }

    @NotNull
    public final AppPanelData getAppPanelData() {
        return this.appPanelData;
    }

    @NotNull
    public String toString() {
        return "BarAppItem(app=" + this.app + ", systemAppClickId=" + this.systemAppClickId + ", appRequiresLogin=" + this.appRequiresLogin + ", badged=" + this.badged + ", numericBadge=" + this.numericBadge + ", selected=" + this.selected + ", staticHighlighted=" + this.staticHighlighted + ", tutorialHighlighted=" + this.tutorialHighlighted + ", appPanelData=" + this.appPanelData + ", route='" + this.route + "')";
    }

    public final boolean packageAndRouteAreEquals(@Nullable Object obj) {
        if (!(obj instanceof BarAppItem)) {
            return false;
        }
        BarAppItem barAppItem = (BarAppItem) obj;
        return Intrinsics.areEqual(this.app.packageName, barAppItem.app.packageName) && Intrinsics.areEqual(this.appPanelData.getUri(), barAppItem.appPanelData.getUri()) && Intrinsics.areEqual(this.route, barAppItem.route);
    }

    /* compiled from: BarAppItem.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @NotNull
        public final BarItem getDeepCopy(@NotNull BarAppItem item) {
            Intrinsics.checkNotNullParameter(item, "item");
            BarAppItem barAppItem = new BarAppItem(item.getBarItemType(), item.getApp(), item.getSystemAppClickId(), item.getAppRequiresLogin(), item.getRoute());
            barAppItem.getAppPanelData().updateAppPanels(item.getAppPanelData());
            barAppItem.setSelected(item.getSelected());
            barAppItem.setStaticHighlighted(item.getStaticHighlighted());
            barAppItem.setTutorialHighlighted(item.getTutorialHighlighted());
            barAppItem.setBadged(item.getBadged());
            barAppItem.setNumericBadge(item.getNumericBadge());
            return barAppItem;
        }
    }
}
