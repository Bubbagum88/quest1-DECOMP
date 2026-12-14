package com.oculus.common.socialtablet.suggesteddestinations;

import com.oculus.graphql.oculus.enums.GraphQLXOCSuggestedDestinationType;
import com.oculus.identitymanagement.capabilities.database.Capability;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0006\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0013\u0018\u00002\u00020\u0001Ba\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\u0003\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\b\u0010\r\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u000e\u001a\u00020\n\u0012\b\u0010\u000f\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0010R\u0011\u0010\b\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0012R\u0011\u0010\u0007\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0012R\u0013\u0010\u000f\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0012R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0012R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0017\u0010\u0012R\u0011\u0010\t\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0019R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u0012R\u0011\u0010\u000e\u001a\u00020\n¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u0019R\u0011\u0010\u000b\u001a\u00020\f¢\u0006\b\n\u0000\u001a\u0004\b\u001c\u0010\u001dR\u0013\u0010\r\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u0012¨\u0006\u001f"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestination;", "", "id", "", "name", NotificationsProperties.IMAGE_URI_KEY, "appId", "appName", "appIconUri", "maxGroupLaunchCapacity", "", "suggestionType", "Lcom/oculus/graphql/oculus/enums/GraphQLXOCSuggestedDestinationType;", "suggestionTypeLabel", "partyEntitlementCount", Capability.COLUMN_DESCRIPTION, "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILcom/oculus/graphql/oculus/enums/GraphQLXOCSuggestedDestinationType;Ljava/lang/String;ILjava/lang/String;)V", "getAppIconUri", "()Ljava/lang/String;", "getAppId", "getAppName", "getDescription", "getId", "getImageUri", "getMaxGroupLaunchCapacity", "()I", "getName", "getPartyEntitlementCount", "getSuggestionType", "()Lcom/oculus/graphql/oculus/enums/GraphQLXOCSuggestedDestinationType;", "getSuggestionTypeLabel", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestination {

    @NotNull
    public final String appIconUri;

    @NotNull
    public final String appId;

    @NotNull
    public final String appName;

    @Nullable
    public final String description;

    @NotNull
    public final String id;

    @NotNull
    public final String imageUri;
    public final int maxGroupLaunchCapacity;

    @NotNull
    public final String name;
    public final int partyEntitlementCount;

    @NotNull
    public final GraphQLXOCSuggestedDestinationType suggestionType;

    @Nullable
    public final String suggestionTypeLabel;

    @NotNull
    public final String getAppIconUri() {
        return this.appIconUri;
    }

    @NotNull
    public final String getAppId() {
        return this.appId;
    }

    @NotNull
    public final String getAppName() {
        return this.appName;
    }

    @Nullable
    public final String getDescription() {
        return this.description;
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

    public final int getPartyEntitlementCount() {
        return this.partyEntitlementCount;
    }

    @NotNull
    public final GraphQLXOCSuggestedDestinationType getSuggestionType() {
        return this.suggestionType;
    }

    @Nullable
    public final String getSuggestionTypeLabel() {
        return this.suggestionTypeLabel;
    }

    public SuggestedDestination(@NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull String str4, @NotNull String str5, @NotNull String str6, int i, @NotNull GraphQLXOCSuggestedDestinationType graphQLXOCSuggestedDestinationType, @Nullable String str7, int i2, @Nullable String str8) {
        C2PO.A0O(str, str2);
        C2PO.A0R(str3, str4, str5, str6);
        C2PO.A0K(graphQLXOCSuggestedDestinationType, 8);
        this.id = str;
        this.name = str2;
        this.imageUri = str3;
        this.appId = str4;
        this.appName = str5;
        this.appIconUri = str6;
        this.maxGroupLaunchCapacity = i;
        this.suggestionType = graphQLXOCSuggestedDestinationType;
        this.suggestionTypeLabel = str7;
        this.partyEntitlementCount = i2;
        this.description = str8;
    }
}
