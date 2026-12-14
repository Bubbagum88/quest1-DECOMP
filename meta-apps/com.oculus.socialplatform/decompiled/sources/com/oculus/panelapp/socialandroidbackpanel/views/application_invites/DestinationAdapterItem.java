package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import androidx.annotation.Nullable;
import com.oculus.panelapp.socialandroidbackpanel.graphql.DeeplinkTarget;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Presence;
import com.oculus.panelapp.socialandroidbackpanel.graphql.User;

/* loaded from: classes2.dex */
public class DestinationAdapterItem implements BaseUserAdapterItem {

    @Nullable
    public String mApplicationIconURI;

    @Nullable
    public final String mApplicationName;

    @Nullable
    public final String mDestinationImageUri;

    @Nullable
    public final String mDestinationName;
    public boolean mJoinable;
    public final int mMaxGroupLaunchCapacity;

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public String getID() {
        return "Destination";
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public User getUser() {
        return null;
    }

    @Nullable
    public String getApplicationIconURI() {
        return this.mApplicationIconURI;
    }

    @Nullable
    public String getApplicationName() {
        return this.mApplicationName;
    }

    @Nullable
    public String getDestinationImageUri() {
        return this.mDestinationImageUri;
    }

    @Nullable
    public String getDestinationName() {
        return this.mDestinationName;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public UserAdapterItemType getItemViewType() {
        return UserAdapterItemType.DESTINATION;
    }

    public boolean getJoinable() {
        return this.mJoinable;
    }

    public int getMaxGroupLaunchCapacity() {
        return this.mMaxGroupLaunchCapacity;
    }

    public DestinationAdapterItem(Presence presence, boolean z) {
        this.mDestinationName = presence.destinationDisplayName;
        this.mApplicationName = presence.applicationName;
        this.mApplicationIconURI = presence.applicationIconURI;
        this.mJoinable = z;
        this.mDestinationImageUri = presence.destinationImageUri;
        this.mMaxGroupLaunchCapacity = presence.maxGroupLaunchCapacity;
    }

    public DestinationAdapterItem(@Nullable DeeplinkTarget deeplinkTarget) {
        String str;
        String str2;
        int i;
        if (deeplinkTarget == null) {
            str = "";
        } else {
            str = deeplinkTarget.displayName;
        }
        this.mDestinationName = str;
        if (deeplinkTarget == null) {
            str2 = "";
        } else {
            str2 = deeplinkTarget.appName;
        }
        this.mApplicationName = str2;
        this.mDestinationImageUri = deeplinkTarget != null ? deeplinkTarget.iconImageUri : "";
        if (deeplinkTarget != null) {
            i = deeplinkTarget.maxGroupLaunchCapacity;
        } else {
            i = 0;
        }
        this.mMaxGroupLaunchCapacity = i;
    }
}
