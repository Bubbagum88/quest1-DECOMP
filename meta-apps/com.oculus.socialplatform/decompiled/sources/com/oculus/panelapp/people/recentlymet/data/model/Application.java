package com.oculus.panelapp.people.recentlymet.data.model;

import androidx.core.content.FileProvider;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0003HÆ\u0003J\t\u0010\r\u001a\u00020\u0003HÆ\u0003J'\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\t\u0010\u0014\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\bR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\b¨\u0006\u0015"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/data/model/Application;", "", "id", "", FileProvider.DISPLAYNAME_FIELD, "imageUrl", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getDisplayName", "()Ljava/lang/String;", "getId", "getImageUrl", "component1", "component2", "component3", "copy", "equals", "", "other", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class Application {

    @NotNull
    public final String displayName;

    @NotNull
    public final String id;

    @NotNull
    public final String imageUrl;

    public static /* synthetic */ Application copy$default(Application application, String str, String str2, String str3, int i, Object obj) {
        if ((i & 1) != 0) {
            str = application.id;
        }
        if ((i & 2) != 0) {
            str2 = application.displayName;
        }
        if ((i & 4) != 0) {
            str3 = application.imageUrl;
        }
        return application.copy(str, str2, str3);
    }

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final String getId() {
        return this.id;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final String getDisplayName() {
        return this.displayName;
    }

    @NotNull
    /* renamed from: component3, reason: from getter */
    public final String getImageUrl() {
        return this.imageUrl;
    }

    @NotNull
    public final Application copy(@NotNull String id, @NotNull String displayName, @NotNull String imageUrl) {
        C2PO.A0K(id, 0);
        C2PO.A0O(displayName, imageUrl);
        return new Application(id, displayName, imageUrl);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof Application) {
                Application application = (Application) other;
                if (!C2PO.A0Y(this.id, application.id) || !C2PO.A0Y(this.displayName, application.displayName) || !C2PO.A0Y(this.imageUrl, application.imageUrl)) {
                }
            }
            return false;
        }
        return true;
    }

    @NotNull
    public final String getDisplayName() {
        return this.displayName;
    }

    @NotNull
    public final String getId() {
        return this.id;
    }

    @NotNull
    public final String getImageUrl() {
        return this.imageUrl;
    }

    public int hashCode() {
        return C1Gc.A0A(this.displayName, C1Ge.A04(this.id)) + this.imageUrl.hashCode();
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Application(id=");
        A0j.append(this.id);
        A0j.append(", displayName=");
        A0j.append(this.displayName);
        A0j.append(", imageUrl=");
        A0j.append(this.imageUrl);
        return C1Gc.A0x(A0j);
    }

    public Application(@NotNull String str, @NotNull String str2, @NotNull String str3) {
        C2PO.A0O(str, str2);
        C2PO.A0K(str3, 3);
        this.id = str;
        this.displayName = str2;
        this.imageUrl = str3;
    }
}
