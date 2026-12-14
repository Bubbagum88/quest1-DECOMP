package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import com.oculus.panelapp.socialandroidbackpanel.graphql.User;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class PartyAdapterItem implements BaseUserAdapterItem {
    public static final int MAX_PROFILES_FOR_PHOTO = 3;
    public ArrayList<User> mUsers;

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public String getID() {
        return "party_component";
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public User getUser() {
        return null;
    }

    public boolean contains(String str) {
        Iterator<User> it = this.mUsers.iterator();
        while (it.hasNext()) {
            if (it.next().alias.toLowerCase().contains(str)) {
                return true;
            }
        }
        return false;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem
    public UserAdapterItemType getItemViewType() {
        return UserAdapterItemType.PARTY;
    }

    public ArrayList<User> getUsers() {
        return this.mUsers;
    }

    public PartyAdapterItem(ArrayList<User> arrayList) {
        this.mUsers = arrayList;
    }

    public ArrayList<String> getProfilePhotos() {
        ArrayList<User> arrayList;
        ArrayList<String> A0m = AnonymousClass001.A0m();
        int i = 0;
        while (true) {
            arrayList = this.mUsers;
            if (i >= arrayList.size() || A0m.size() >= 3) {
                break;
            }
            String profilePhotoURL = arrayList.get(i).getProfilePhotoURL();
            if (!profilePhotoURL.isEmpty()) {
                A0m.add(profilePhotoURL);
            }
            i++;
        }
        int min = Math.min(arrayList.size(), 3) - A0m.size();
        for (int i2 = 0; i2 < min; i2++) {
            A0m.add(null);
        }
        return A0m;
    }
}
