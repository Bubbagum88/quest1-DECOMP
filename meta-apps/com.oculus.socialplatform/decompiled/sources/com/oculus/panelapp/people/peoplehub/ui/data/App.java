package com.oculus.panelapp.people.peoplehub.ui.data;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u001a\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001BU\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\u0003\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\n\u0012\u0006\u0010\f\u001a\u00020\n\u0012\u0006\u0010\r\u001a\u00020\n¢\u0006\u0002\u0010\u000eJ\t\u0010\u0017\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0018\u001a\u00020\nHÆ\u0003J\t\u0010\u0019\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001a\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001c\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001d\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001e\u001a\u00020\nHÆ\u0003J\t\u0010\u001f\u001a\u00020\nHÆ\u0003J\t\u0010 \u001a\u00020\nHÆ\u0003Jm\u0010!\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u00032\b\b\u0002\u0010\u0007\u001a\u00020\u00032\b\b\u0002\u0010\b\u001a\u00020\u00032\b\b\u0002\u0010\t\u001a\u00020\n2\b\b\u0002\u0010\u000b\u001a\u00020\n2\b\b\u0002\u0010\f\u001a\u00020\n2\b\b\u0002\u0010\r\u001a\u00020\nHÆ\u0001J\u0013\u0010\"\u001a\u00020\n2\b\u0010#\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010$\u001a\u00020%HÖ\u0001J\t\u0010&\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0010R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0010R\u0011\u0010\f\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\u0013R\u0011\u0010\r\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u0013R\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\u0013R\u0011\u0010\u000b\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\u0013R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0010R\u0011\u0010\b\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0010R\u0011\u0010\u0007\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0010¨\u0006'"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/ui/data/App;", "", "name", "", "id", "coverPortraitImage", "iconImage", "video", DestinationGatingView.PACKAGE_NAME_KEY, "isInstalled", "", "isPurchased", "isDownloading", "isFree", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZZZZ)V", "getCoverPortraitImage", "()Ljava/lang/String;", "getIconImage", "getId", "()Z", "getName", "getPackageName", "getVideo", "component1", "component10", "component2", "component3", "component4", "component5", "component6", "component7", "component8", "component9", "copy", "equals", "other", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class App {

    @NotNull
    public final String coverPortraitImage;

    @NotNull
    public final String iconImage;

    @NotNull
    public final String id;
    public final boolean isDownloading;
    public final boolean isFree;
    public final boolean isInstalled;
    public final boolean isPurchased;

    @NotNull
    public final String name;

    @NotNull
    public final String packageName;

    @NotNull
    public final String video;

    public static /* synthetic */ App copy$default(App app, String str, String str2, String str3, String str4, String str5, String str6, boolean z, boolean z2, boolean z3, boolean z4, int i, Object obj) {
        if ((i & 1) != 0) {
            str = app.name;
        }
        if ((i & 2) != 0) {
            str2 = app.id;
        }
        if ((i & 4) != 0) {
            str3 = app.coverPortraitImage;
        }
        if ((i & 8) != 0) {
            str4 = app.iconImage;
        }
        if ((i & 16) != 0) {
            str5 = app.video;
        }
        if ((i & 32) != 0) {
            str6 = app.packageName;
        }
        if ((i & 64) != 0) {
            z = app.isInstalled;
        }
        if ((i & 128) != 0) {
            z2 = app.isPurchased;
        }
        if ((i & 256) != 0) {
            z3 = app.isDownloading;
        }
        if ((i & 512) != 0) {
            z4 = app.isFree;
        }
        return app.copy(str, str2, str3, str4, str5, str6, z, z2, z3, z4);
    }

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final String getName() {
        return this.name;
    }

    /* renamed from: component10, reason: from getter */
    public final boolean getIsFree() {
        return this.isFree;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final String getId() {
        return this.id;
    }

    @NotNull
    /* renamed from: component3, reason: from getter */
    public final String getCoverPortraitImage() {
        return this.coverPortraitImage;
    }

    @NotNull
    /* renamed from: component4, reason: from getter */
    public final String getIconImage() {
        return this.iconImage;
    }

    @NotNull
    /* renamed from: component5, reason: from getter */
    public final String getVideo() {
        return this.video;
    }

    @NotNull
    /* renamed from: component6, reason: from getter */
    public final String getPackageName() {
        return this.packageName;
    }

    /* renamed from: component7, reason: from getter */
    public final boolean getIsInstalled() {
        return this.isInstalled;
    }

    /* renamed from: component8, reason: from getter */
    public final boolean getIsPurchased() {
        return this.isPurchased;
    }

    /* renamed from: component9, reason: from getter */
    public final boolean getIsDownloading() {
        return this.isDownloading;
    }

    @NotNull
    public final App copy(@NotNull String name, @NotNull String id, @NotNull String coverPortraitImage, @NotNull String iconImage, @NotNull String video, @NotNull String packageName, boolean isInstalled, boolean isPurchased, boolean isDownloading, boolean isFree) {
        C2PO.A0K(name, 0);
        C2PO.A0O(id, coverPortraitImage);
        C2PO.A0P(iconImage, video);
        C2PO.A0K(packageName, 5);
        return new App(name, id, coverPortraitImage, iconImage, video, packageName, isInstalled, isPurchased, isDownloading, isFree);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof App) {
                App app = (App) other;
                if (!C2PO.A0Y(this.name, app.name) || !C2PO.A0Y(this.id, app.id) || !C2PO.A0Y(this.coverPortraitImage, app.coverPortraitImage) || !C2PO.A0Y(this.iconImage, app.iconImage) || !C2PO.A0Y(this.video, app.video) || !C2PO.A0Y(this.packageName, app.packageName) || this.isInstalled != app.isInstalled || this.isPurchased != app.isPurchased || this.isDownloading != app.isDownloading || this.isFree != app.isFree) {
                }
            }
            return false;
        }
        return true;
    }

    @NotNull
    public final String getCoverPortraitImage() {
        return this.coverPortraitImage;
    }

    @NotNull
    public final String getIconImage() {
        return this.iconImage;
    }

    @NotNull
    public final String getId() {
        return this.id;
    }

    @NotNull
    public final String getName() {
        return this.name;
    }

    @NotNull
    public final String getPackageName() {
        return this.packageName;
    }

    @NotNull
    public final String getVideo() {
        return this.video;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int A0A = C1Gc.A0A(this.packageName, C1Gc.A0A(this.video, C1Gc.A0A(this.iconImage, C1Gc.A0A(this.coverPortraitImage, C1Gc.A0A(this.id, C1Ge.A04(this.name))))));
        boolean z = this.isInstalled;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int i2 = (A0A + i) * 31;
        boolean z2 = this.isPurchased;
        int i3 = z2;
        if (z2 != 0) {
            i3 = 1;
        }
        int i4 = (i2 + i3) * 31;
        boolean z3 = this.isDownloading;
        int i5 = z3;
        if (z3 != 0) {
            i5 = 1;
        }
        return ((i4 + i5) * 31) + (this.isFree ? 1 : 0);
    }

    public final boolean isDownloading() {
        return this.isDownloading;
    }

    public final boolean isFree() {
        return this.isFree;
    }

    public final boolean isInstalled() {
        return this.isInstalled;
    }

    public final boolean isPurchased() {
        return this.isPurchased;
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("App(name=");
        A0j.append(this.name);
        A0j.append(", id=");
        A0j.append(this.id);
        A0j.append(", coverPortraitImage=");
        A0j.append(this.coverPortraitImage);
        A0j.append(", iconImage=");
        A0j.append(this.iconImage);
        A0j.append(", video=");
        A0j.append(this.video);
        A0j.append(", packageName=");
        A0j.append(this.packageName);
        A0j.append(", isInstalled=");
        A0j.append(this.isInstalled);
        A0j.append(", isPurchased=");
        A0j.append(this.isPurchased);
        A0j.append(", isDownloading=");
        A0j.append(this.isDownloading);
        A0j.append(", isFree=");
        A0j.append(this.isFree);
        return C1Gc.A0x(A0j);
    }

    public App(@NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull String str4, @NotNull String str5, @NotNull String str6, boolean z, boolean z2, boolean z3, boolean z4) {
        C2PO.A0O(str, str2);
        C2PO.A0R(str3, str4, str5, str6);
        this.name = str;
        this.id = str2;
        this.coverPortraitImage = str3;
        this.iconImage = str4;
        this.video = str5;
        this.packageName = str6;
        this.isInstalled = z;
        this.isPurchased = z2;
        this.isDownloading = z3;
        this.isFree = z4;
    }
}
