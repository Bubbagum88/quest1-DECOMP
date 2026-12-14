package com.oculus.panelapp.messenger.fetchers;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.panelapp.messenger.api.CommunicatorApi;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.MessengerAPIType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerContact {
    public final String mOcId;

    @Nullable
    public final String mProfilePictureUrl;
    public final String mUserId;
    public final String mUserName;

    public boolean equals(@Nullable Object obj) {
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        MessengerContact messengerContact = (MessengerContact) obj;
        return StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mUserId, messengerContact.mUserId) && StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mOcId, messengerContact.mOcId) && StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mUserName, messengerContact.mUserName) && StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mProfilePictureUrl, messengerContact.mProfilePictureUrl);
    }

    public String getOcId() {
        return this.mOcId;
    }

    @Nullable
    public String getProfilePictureUrl() {
        return this.mProfilePictureUrl;
    }

    public String getUserId() {
        return this.mUserId;
    }

    public String getUserName() {
        return this.mUserName;
    }

    public int hashCode() {
        return this.mUserId.hashCode();
    }

    public MessengerContact(String str, String str2, String str3, String str4) {
        this.mOcId = str;
        this.mUserId = str2;
        this.mProfilePictureUrl = str3;
        this.mUserName = str4;
    }

    public String getIdForNewGroupThread(IMessengerAPI iMessengerAPI) {
        return (iMessengerAPI.getType() != MessengerAPIType.COMMUNICATOR || ((CommunicatorApi) iMessengerAPI).shouldCreateGroupCommunicatorThread()) ? this.mUserId : this.mOcId;
    }

    public String getIdForNewOneToOneThread(IMessengerAPI iMessengerAPI) {
        return (iMessengerAPI.getType() != MessengerAPIType.COMMUNICATOR || ((CommunicatorApi) iMessengerAPI).shouldCreateOneToOneCommunicatorThread(this.mUserId)) ? this.mUserId : this.mOcId;
    }

    public MessengerContact(String str, String str2, String str3) {
        this.mOcId = str;
        this.mUserId = str;
        this.mProfilePictureUrl = str2;
        this.mUserName = str3;
    }
}
