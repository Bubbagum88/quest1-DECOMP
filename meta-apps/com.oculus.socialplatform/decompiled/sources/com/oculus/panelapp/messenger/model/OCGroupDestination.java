package com.oculus.panelapp.messenger.model;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0010\b\n\u0002\b\u0017\n\u0002\u0010\u000b\n\u0002\b\u0004\b\u0087\b\u0018\u00002\u00020\u0001BS\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\b\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\t\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\n\u001a\u0004\u0018\u00010\u000b¢\u0006\u0002\u0010\fJ\t\u0010\u0018\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u0019\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u001a\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u001b\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u001c\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u001d\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u001e\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u0010\u0010\u001f\u001a\u0004\u0018\u00010\u000bHÆ\u0003¢\u0006\u0002\u0010\u0015Jl\u0010 \u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000bHÆ\u0001¢\u0006\u0002\u0010!J\u0013\u0010\"\u001a\u00020#2\b\u0010$\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010%\u001a\u00020\u000bHÖ\u0001J\t\u0010&\u001a\u00020\u0003HÖ\u0001R\u0013\u0010\t\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0013\u0010\b\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u000eR\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000eR\u0013\u0010\u0007\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u000eR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u000eR\u0013\u0010\u0005\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u000eR\u0015\u0010\n\u001a\u0004\u0018\u00010\u000b¢\u0006\n\n\u0002\u0010\u0016\u001a\u0004\b\u0014\u0010\u0015R\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u000e¨\u0006'"}, d2 = {"Lcom/oculus/panelapp/messenger/model/OCGroupDestination;", "", "id", "", "name", NotificationsProperties.IMAGE_URI_KEY, "creatorName", "creatorProfilePicUri", "appName", "appIconUri", "maxGroupLaunchCapacity", "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Integer;)V", "getAppIconUri", "()Ljava/lang/String;", "getAppName", "getCreatorName", "getCreatorProfilePicUri", "getId", "getImageUri", "getMaxGroupLaunchCapacity", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "getName", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "component8", "copy", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Integer;)Lcom/oculus/panelapp/messenger/model/OCGroupDestination;", "equals", "", "other", "hashCode", "toString", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class OCGroupDestination {

    @Nullable
    public final String appIconUri;

    @Nullable
    public final String appName;

    @Nullable
    public final String creatorName;

    @Nullable
    public final String creatorProfilePicUri;

    @NotNull
    public final String id;

    @Nullable
    public final String imageUri;

    @Nullable
    public final Integer maxGroupLaunchCapacity;

    @Nullable
    public final String name;

    public OCGroupDestination(@NotNull String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7, @Nullable Integer num) {
        C2PO.A0K(str, 1);
        this.id = str;
        this.name = str2;
        this.imageUri = str3;
        this.creatorName = str4;
        this.creatorProfilePicUri = str5;
        this.appName = str6;
        this.appIconUri = str7;
        this.maxGroupLaunchCapacity = num;
    }

    public static /* synthetic */ OCGroupDestination copy$default(OCGroupDestination oCGroupDestination, String str, String str2, String str3, String str4, String str5, String str6, String str7, Integer num, int i, Object obj) {
        if ((i & 1) != 0) {
            str = oCGroupDestination.id;
        }
        if ((i & 2) != 0) {
            str2 = oCGroupDestination.name;
        }
        if ((i & 4) != 0) {
            str3 = oCGroupDestination.imageUri;
        }
        if ((i & 8) != 0) {
            str4 = oCGroupDestination.creatorName;
        }
        if ((i & 16) != 0) {
            str5 = oCGroupDestination.creatorProfilePicUri;
        }
        if ((i & 32) != 0) {
            str6 = oCGroupDestination.appName;
        }
        if ((i & 64) != 0) {
            str7 = oCGroupDestination.appIconUri;
        }
        if ((i & 128) != 0) {
            num = oCGroupDestination.maxGroupLaunchCapacity;
        }
        return oCGroupDestination.copy(str, str2, str3, str4, str5, str6, str7, num);
    }

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final String getId() {
        return this.id;
    }

    @Nullable
    /* renamed from: component2, reason: from getter */
    public final String getName() {
        return this.name;
    }

    @Nullable
    /* renamed from: component3, reason: from getter */
    public final String getImageUri() {
        return this.imageUri;
    }

    @Nullable
    /* renamed from: component4, reason: from getter */
    public final String getCreatorName() {
        return this.creatorName;
    }

    @Nullable
    /* renamed from: component5, reason: from getter */
    public final String getCreatorProfilePicUri() {
        return this.creatorProfilePicUri;
    }

    @Nullable
    /* renamed from: component6, reason: from getter */
    public final String getAppName() {
        return this.appName;
    }

    @Nullable
    /* renamed from: component7, reason: from getter */
    public final String getAppIconUri() {
        return this.appIconUri;
    }

    @Nullable
    /* renamed from: component8, reason: from getter */
    public final Integer getMaxGroupLaunchCapacity() {
        return this.maxGroupLaunchCapacity;
    }

    @NotNull
    public final OCGroupDestination copy(@NotNull String id, @Nullable String name, @Nullable String imageUri, @Nullable String creatorName, @Nullable String creatorProfilePicUri, @Nullable String appName, @Nullable String appIconUri, @Nullable Integer maxGroupLaunchCapacity) {
        C2PO.A0K(id, 0);
        return new OCGroupDestination(id, name, imageUri, creatorName, creatorProfilePicUri, appName, appIconUri, maxGroupLaunchCapacity);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof OCGroupDestination) {
                OCGroupDestination oCGroupDestination = (OCGroupDestination) other;
                if (!C2PO.A0Y(this.id, oCGroupDestination.id) || !C2PO.A0Y(this.name, oCGroupDestination.name) || !C2PO.A0Y(this.imageUri, oCGroupDestination.imageUri) || !C2PO.A0Y(this.creatorName, oCGroupDestination.creatorName) || !C2PO.A0Y(this.creatorProfilePicUri, oCGroupDestination.creatorProfilePicUri) || !C2PO.A0Y(this.appName, oCGroupDestination.appName) || !C2PO.A0Y(this.appIconUri, oCGroupDestination.appIconUri) || !C2PO.A0Y(this.maxGroupLaunchCapacity, oCGroupDestination.maxGroupLaunchCapacity)) {
                }
            }
            return false;
        }
        return true;
    }

    @Nullable
    public final String getAppIconUri() {
        return this.appIconUri;
    }

    @Nullable
    public final String getAppName() {
        return this.appName;
    }

    @Nullable
    public final String getCreatorName() {
        return this.creatorName;
    }

    @Nullable
    public final String getCreatorProfilePicUri() {
        return this.creatorProfilePicUri;
    }

    @NotNull
    public final String getId() {
        return this.id;
    }

    @Nullable
    public final String getImageUri() {
        return this.imageUri;
    }

    @Nullable
    public final Integer getMaxGroupLaunchCapacity() {
        return this.maxGroupLaunchCapacity;
    }

    @Nullable
    public final String getName() {
        return this.name;
    }

    public int hashCode() {
        int A04 = (((((((((((C1Ge.A04(this.id) + C1Gc.A08(this.name)) * 31) + C1Gc.A08(this.imageUri)) * 31) + C1Gc.A08(this.creatorName)) * 31) + C1Gc.A08(this.creatorProfilePicUri)) * 31) + C1Gc.A08(this.appName)) * 31) + C1Gc.A08(this.appIconUri)) * 31;
        Integer num = this.maxGroupLaunchCapacity;
        return A04 + (num != null ? num.hashCode() : 0);
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("OCGroupDestination(id=");
        A0j.append(this.id);
        A0j.append(", name=");
        A0j.append(this.name);
        A0j.append(", imageUri=");
        A0j.append(this.imageUri);
        A0j.append(", creatorName=");
        A0j.append(this.creatorName);
        A0j.append(", creatorProfilePicUri=");
        A0j.append(this.creatorProfilePicUri);
        A0j.append(", appName=");
        A0j.append(this.appName);
        A0j.append(", appIconUri=");
        A0j.append(this.appIconUri);
        A0j.append(", maxGroupLaunchCapacity=");
        A0j.append(this.maxGroupLaunchCapacity);
        return C1Gc.A0x(A0j);
    }
}
