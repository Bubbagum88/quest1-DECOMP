package com.oculus.panelapp.people.peoplehub.widgets.multiplayer;

import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.panelapp.people.peoplehub.ui.data.App;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0013\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B;\u0012\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\u0005\u0012\b\b\u0002\u0010\t\u001a\u00020\u0005¢\u0006\u0002\u0010\nJ\u000b\u0010\u0012\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\t\u0010\u0013\u001a\u00020\u0005HÆ\u0003J\u000b\u0010\u0014\u001a\u0004\u0018\u00010\u0007HÆ\u0003J\t\u0010\u0015\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0016\u001a\u00020\u0005HÆ\u0003J?\u0010\u0017\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00072\b\b\u0002\u0010\b\u001a\u00020\u00052\b\b\u0002\u0010\t\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u0018\u001a\u00020\u00052\b\u0010\u0019\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u001a\u001a\u00020\u001bHÖ\u0001J\t\u0010\u001c\u001a\u00020\u0007HÖ\u0001R\u0013\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\t\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\rR\u0011\u0010\b\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\rR\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\r¨\u0006\u001d"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/MultiplayerUIState;", "", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/panelapp/people/peoplehub/ui/data/App;", "showSectionTitle", "", DestinationGatingView.PACKAGE_NAME_KEY, "", "loading", "isHovering", "(Lcom/oculus/panelapp/people/peoplehub/ui/data/App;ZLjava/lang/String;ZZ)V", "getApp", "()Lcom/oculus/panelapp/people/peoplehub/ui/data/App;", "()Z", "getLoading", "getPackageName", "()Ljava/lang/String;", "getShowSectionTitle", "component1", "component2", "component3", "component4", "component5", "copy", "equals", "other", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.OMIT)
/* loaded from: classes2.dex */
public final /* data */ class MultiplayerUIState {

    @Nullable
    public final App app;
    public final boolean isHovering;
    public final boolean loading;

    @Nullable
    public final String packageName;
    public final boolean showSectionTitle;

    public static /* synthetic */ MultiplayerUIState copy$default(MultiplayerUIState multiplayerUIState, App app, boolean z, String str, boolean z2, boolean z3, int i, Object obj) {
        if ((i & 1) != 0) {
            app = multiplayerUIState.app;
        }
        if ((i & 2) != 0) {
            z = multiplayerUIState.showSectionTitle;
        }
        if ((i & 4) != 0) {
            str = multiplayerUIState.packageName;
        }
        if ((i & 8) != 0) {
            z2 = multiplayerUIState.loading;
        }
        if ((i & 16) != 0) {
            z3 = multiplayerUIState.isHovering;
        }
        return multiplayerUIState.copy(app, z, str, z2, z3);
    }

    @Nullable
    /* renamed from: component1, reason: from getter */
    public final App getApp() {
        return this.app;
    }

    /* renamed from: component2, reason: from getter */
    public final boolean getShowSectionTitle() {
        return this.showSectionTitle;
    }

    @Nullable
    /* renamed from: component3, reason: from getter */
    public final String getPackageName() {
        return this.packageName;
    }

    /* renamed from: component4, reason: from getter */
    public final boolean getLoading() {
        return this.loading;
    }

    /* renamed from: component5, reason: from getter */
    public final boolean getIsHovering() {
        return this.isHovering;
    }

    @NotNull
    public final MultiplayerUIState copy(@Nullable App app, boolean showSectionTitle, @Nullable String packageName, boolean loading, boolean isHovering) {
        return new MultiplayerUIState(app, showSectionTitle, packageName, loading, isHovering);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof MultiplayerUIState) {
                MultiplayerUIState multiplayerUIState = (MultiplayerUIState) other;
                if (!C2PO.A0Y(this.app, multiplayerUIState.app) || this.showSectionTitle != multiplayerUIState.showSectionTitle || !C2PO.A0Y(this.packageName, multiplayerUIState.packageName) || this.loading != multiplayerUIState.loading || this.isHovering != multiplayerUIState.isHovering) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        App app = this.app;
        int hashCode = (app == null ? 0 : app.hashCode()) * 31;
        boolean z = this.showSectionTitle;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int i2 = (hashCode + i) * 31;
        String str = this.packageName;
        int hashCode2 = (i2 + (str != null ? str.hashCode() : 0)) * 31;
        boolean z2 = this.loading;
        int i3 = z2;
        if (z2 != 0) {
            i3 = 1;
        }
        return ((hashCode2 + i3) * 31) + (this.isHovering ? 1 : 0);
    }

    @Nullable
    public final App getApp() {
        return this.app;
    }

    public final boolean getLoading() {
        return this.loading;
    }

    @Nullable
    public final String getPackageName() {
        return this.packageName;
    }

    public final boolean getShowSectionTitle() {
        return this.showSectionTitle;
    }

    public final boolean isHovering() {
        return this.isHovering;
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("MultiplayerUIState(app=");
        A0j.append(this.app);
        A0j.append(", showSectionTitle=");
        A0j.append(this.showSectionTitle);
        A0j.append(", packageName=");
        A0j.append(this.packageName);
        A0j.append(", loading=");
        A0j.append(this.loading);
        A0j.append(", isHovering=");
        A0j.append(this.isHovering);
        return C1Gc.A0x(A0j);
    }

    public MultiplayerUIState(@Nullable App app, boolean z, @Nullable String str, boolean z2, boolean z3) {
        this.app = app;
        this.showSectionTitle = z;
        this.packageName = str;
        this.loading = z2;
        this.isHovering = z3;
    }

    public /* synthetic */ MultiplayerUIState(App app, boolean z, String str, boolean z2, boolean z3, int i, C07961lJ c07961lJ) {
        this((i & 1) != 0 ? null : app, (i & 2) != 0 ? false : z, (i & 4) == 0 ? str : null, (i & 8) != 0 ? true : z2, (i & 16) != 0 ? false : z3);
    }

    public MultiplayerUIState() {
        this(null, false, null, true, false);
    }
}
