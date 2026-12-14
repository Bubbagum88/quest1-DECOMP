package com.oculus.common.socialtablet.suggesteddestinations;

import com.oculus.vrnotifications.properties.NotificationsProperties;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0010\b\n\u0002\b\u0015\n\u0002\u0010\u000b\n\u0002\b\u0004\b\u0086\b\u0018\u00002\u00020\u0001BE\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\u0003\u0012\u0006\u0010\t\u001a\u00020\u0003\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ\t\u0010\u0017\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0018\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0019\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001a\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001c\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001d\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001e\u001a\u00020\u000bHÆ\u0003JY\u0010\u001f\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u00032\b\b\u0002\u0010\u0007\u001a\u00020\u00032\b\b\u0002\u0010\b\u001a\u00020\u00032\b\b\u0002\u0010\t\u001a\u00020\u00032\b\b\u0002\u0010\n\u001a\u00020\u000bHÆ\u0001J\u0013\u0010 \u001a\u00020!2\b\u0010\"\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010#\u001a\u00020\u000bHÖ\u0001J\t\u0010$\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\t\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\b\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u000eR\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000eR\u0011\u0010\u0007\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u000eR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u000eR\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u000eR\u0011\u0010\n\u001a\u00020\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u000e¨\u0006%"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestination;", "", "id", "", "name", NotificationsProperties.IMAGE_URI_KEY, "creatorName", "creatorProfilePicUri", "appName", "appIconUri", "maxGroupLaunchCapacity", "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;I)V", "getAppIconUri", "()Ljava/lang/String;", "getAppName", "getCreatorName", "getCreatorProfilePicUri", "getId", "getImageUri", "getMaxGroupLaunchCapacity", "()I", "getName", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "component8", "copy", "equals", "", "other", "hashCode", "toString", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final /* data */ class GroupDestination {

    @NotNull
    public final String appIconUri;

    @NotNull
    public final String appName;

    @NotNull
    public final String creatorName;

    @NotNull
    public final String creatorProfilePicUri;

    @NotNull
    public final String id;

    @NotNull
    public final String imageUri;
    public final int maxGroupLaunchCapacity;

    @NotNull
    public final String name;

    public static /* synthetic */ GroupDestination copy$default(GroupDestination groupDestination, String str, String str2, String str3, String str4, String str5, String str6, String str7, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            str = groupDestination.id;
        }
        if ((i2 & 2) != 0) {
            str2 = groupDestination.name;
        }
        if ((i2 & 4) != 0) {
            str3 = groupDestination.imageUri;
        }
        if ((i2 & 8) != 0) {
            str4 = groupDestination.creatorName;
        }
        if ((i2 & 16) != 0) {
            str5 = groupDestination.creatorProfilePicUri;
        }
        if ((i2 & 32) != 0) {
            str6 = groupDestination.appName;
        }
        if ((i2 & 64) != 0) {
            str7 = groupDestination.appIconUri;
        }
        if ((i2 & 128) != 0) {
            i = groupDestination.maxGroupLaunchCapacity;
        }
        return groupDestination.copy(str, str2, str3, str4, str5, str6, str7, i);
    }

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final String getId() {
        return this.id;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final String getName() {
        return this.name;
    }

    @NotNull
    /* renamed from: component3, reason: from getter */
    public final String getImageUri() {
        return this.imageUri;
    }

    @NotNull
    /* renamed from: component4, reason: from getter */
    public final String getCreatorName() {
        return this.creatorName;
    }

    @NotNull
    /* renamed from: component5, reason: from getter */
    public final String getCreatorProfilePicUri() {
        return this.creatorProfilePicUri;
    }

    @NotNull
    /* renamed from: component6, reason: from getter */
    public final String getAppName() {
        return this.appName;
    }

    @NotNull
    /* renamed from: component7, reason: from getter */
    public final String getAppIconUri() {
        return this.appIconUri;
    }

    /* renamed from: component8, reason: from getter */
    public final int getMaxGroupLaunchCapacity() {
        return this.maxGroupLaunchCapacity;
    }

    @NotNull
    public final GroupDestination copy(@NotNull String id, @NotNull String name, @NotNull String imageUri, @NotNull String creatorName, @NotNull String creatorProfilePicUri, @NotNull String appName, @NotNull String appIconUri, int maxGroupLaunchCapacity) {
        C2PO.A0K(id, 0);
        C2PO.A0O(name, imageUri);
        C2PO.A0R(creatorName, creatorProfilePicUri, appName, appIconUri);
        return new GroupDestination(id, name, imageUri, creatorName, creatorProfilePicUri, appName, appIconUri, maxGroupLaunchCapacity);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof GroupDestination) {
                GroupDestination groupDestination = (GroupDestination) other;
                if (!C2PO.A0Y(this.id, groupDestination.id) || !C2PO.A0Y(this.name, groupDestination.name) || !C2PO.A0Y(this.imageUri, groupDestination.imageUri) || !C2PO.A0Y(this.creatorName, groupDestination.creatorName) || !C2PO.A0Y(this.creatorProfilePicUri, groupDestination.creatorProfilePicUri) || !C2PO.A0Y(this.appName, groupDestination.appName) || !C2PO.A0Y(this.appIconUri, groupDestination.appIconUri) || this.maxGroupLaunchCapacity != groupDestination.maxGroupLaunchCapacity) {
                }
            }
            return false;
        }
        return true;
    }

    @NotNull
    public final String getAppIconUri() {
        return this.appIconUri;
    }

    @NotNull
    public final String getAppName() {
        return this.appName;
    }

    @NotNull
    public final String getCreatorName() {
        return this.creatorName;
    }

    @NotNull
    public final String getCreatorProfilePicUri() {
        return this.creatorProfilePicUri;
    }

    @NotNull
    public final String getId() {
        return this.id;
    }

    @NotNull
    public final String getImageUri() {
        return this.imageUri;
    }

    public final int getMaxGroupLaunchCapacity() {
        return this.maxGroupLaunchCapacity;
    }

    @NotNull
    public final String getName() {
        return this.name;
    }

    public int hashCode() {
        return C1Gc.A0A(this.appIconUri, C1Gc.A0A(this.appName, C1Gc.A0A(this.creatorProfilePicUri, C1Gc.A0A(this.creatorName, C1Gc.A0A(this.imageUri, C1Gc.A0A(this.name, C1Ge.A04(this.id))))))) + this.maxGroupLaunchCapacity;
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("GroupDestination(id=");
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

    public GroupDestination(@NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull String str4, @NotNull String str5, @NotNull String str6, @NotNull String str7, int i) {
        C2PO.A0O(str, str2);
        C2PO.A0R(str3, str4, str5, str6);
        C2PO.A0K(str7, 7);
        this.id = str;
        this.name = str2;
        this.imageUri = str3;
        this.creatorName = str4;
        this.creatorProfilePicUri = str5;
        this.appName = str6;
        this.appIconUri = str7;
        this.maxGroupLaunchCapacity = i;
    }
}
